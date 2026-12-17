# prog 7 -20 (debugging api responses)
-launch postman and create a new collection
-open postman console
-create a new GET request "https://jsonplaceholder.typicode.com/posts/1
- then go to scripts -> before request 

 console.log("Sending request at:", new Date().toISOString());

-then go to after requests ->

console.log("Response Status:",pm.response.code);
console.log("Response Body:", pm.response.text());

-then add to verify->

pm.test("Status Code is 200",function(){
    pm.response.to.have.status(200);
});

-save, send, observe output in console
-modify url change  1 to 99999, click send observe 404
-add the following test script ->

pm.test("No 404 Error", function(){
    pm.response.to.not.have.status(404);
})

-execute request again and observe it fail, cause response status code is 404
-add performance warning script ->

if(pm.response.responseTime > 300){
    console.warn("Slow Response Detected!");
}

-restore to original url 99999 to 1
-send, observe all test cases, save


#prog 8 -12 (API chaining and data handling)
-Enter postman, new collection
-new POST request - "https://jsonplaceholder.typicode.com/posts"
-Body -> raw -> json ->

{
    "title":"Chain Test",
    "body":"Testing",
    "userId":1
}

-go to scripts ->after increment ->

pm.environment.set("createdPostId", pm.response.json().id); //create an environment 

-save,send, verify 201, variable created
-create GET - https://jsonplaceholder.typicode.com/posts/{{createdPostId}} 
-scripts -> after ->

pm.test("Post ID matches",function() {
pm.expect(pm.response.json().id)
.to.equal(Number(pm.environment.get("createdPostId")));
});

-save, place both requests in same collection in order -POST, GET
-open collection runner -3 dots , run


#prog -9 - 12  skip, rate limits tell for another
-open postman
-new POST - https://reqres.in/api/login
-body -> raw -> json

{
"email": "eve.holt@reqres.in", 
"password":"cityslicka"
}

-scripts -> after
pm.test("Authentication Sucessful",function() { //verifies successful authentication
pm.response.to.have.status(200);
});

pm.test("Token Received",function() { //to verify response contains auth token
pm.expect(pm.response.json()).to.have.property("token");
});

-store auth token in env variable ->
pm.environment.set("authToken",pm.response.json().token);

-save, send, verify for 200,with auth token



# prog 10 - 14 (debugging api responses)
-launch postman
-new GET - https://jsonplaceholder.typicode.com/posts/1
-open postman console
-scripts -> before ->

console.log("Request URL:", pm.request.url.toString());

-> after

pm.test("Status Code is 200",function() {
pm.response.to.have.status(200);
});

pm.test("Content-Type is JSON", function() { // to verify Content-type
pm.expect(pm.response.headers.get("Content-Type"))
.to.include("application/json");
});

pm.test("Response Time under 1000 ms",function() { //to verify response time <1000
pm.expect(pm.response.responseTime).to.be.below(1000);
});

pm.test("Response contains all required fields", function() { //to validate json response
pm.expect(pm.response.json()).to.have.all.keys("userId","id","title","body");

});

-add following to display debugging info in console
->
console.log("Status Code:",pm.response.code);
console.log("Response Time:", pm.responseTime + "ms");

-save, send, verify 
-modify url - https://jsonplaceholder.typicode.com/posts/invalid
-send again, observe 404, failed test cases
-add script to verify no network error ->

pm.test("No Network Error", function() {
pm.response.to.not.be.error;
});

-change url back to 1,execute again, verify

# prog 11 - 15 (debugging api responses)
-launch postman
-new POST https://reqres.in/api/login
-body -> raw -> json
{
"email":"eve.holt@reqres.in",
"password":"wrongpass"
}
-scripts -> after ->
pm.test("Login Successful",function() {
pm.response.to.have.status(200);
});
pm.environment.set("authToken",pm.response.json().token);

-save,send, verify auth token generated












 






