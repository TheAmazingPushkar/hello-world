# Prog 1 get,post,put,delete
step A
-> get request 
url- https://jsonplaceholder.typicode.com/posts/1
step B
-> post rquest 
url - https://jsonplaceholder.typicode.com/posts
body-> raw -> json
{
    "tittle":"Test",
    "body": "Hello World",
    "userId" : 1
}
step C
-> put request
url - https://jsonplaceholder.typicode.com/posts/1
body -> raw -> json
{
    "id" : 1,
    "title" : "Updated title",
    "body" : "Updated Content",
    "userId" : 1 
}
step D
-> delete request
url - https://jsonplaceholder.typicode.com/posts/1

# Prog 2 explore postman
launch postman, observe main components
click new then collection, create new collection "postman lab programs"
-> get request "Get Users"
url - https://jsonplaceholder.typicode.com/users
save, send
create a folder "GET Requests" inside colectn, and move Get Users request into this folder
create another folder "Create Post" within same collection
-> post request "Create Post" //inside Create Post
url - https://jsonplaceholder.typicode.com/posts
body -> raw -> json
save, send, obsereve status code 201(created)
{
    "title": "Postman Lab",
    "body" : "API testing using Postman",
    "userId": 1
}
documents is left bottom, add a brief description
next in program folder/collctn folder hit rub, to run collection, then verify
3 dots in collection, click export, export in json

# Prog 3 api testing
launch postman,open postman, create collection
-> get request
url - https://jsonplaceholder.typicode.com/posts/1
go to scripts
->script to verify status code
pm.test("Status code is 200", function (){
    pm.response.to.have.status(200);
});
-> script to verify response time is less than 500 milliseconds
pm.test("Response time is less than 500ms", function(){
    pm.expect(pm.response.responseTime).to.be.below(500);
});
-> script to verify response contains userid field
pm.test("Response contains userId", function(){
    var jsonData = pm.response.json();
    pm.expect(jsonData).to.have.property("userId");
});
save, send. observe, click test results and verify all test cases have passed sucessfully
modify first script by changing status code from 200 to 404
save. send, it will fail, restore to 200 execute again
verify all test cases

# Prog 4 api validation
launch postman, new collection
-> get request 
url - https://jsonplaceholder.typicode.com/posts/1
click tests tab
-> script to validate http status code
pm.test("Status code is 200", function () {
    pm.response.to.have.status(200);
});
-> script to verify response contains tittle field
    var jsonData = pm.response.json();
    pm.expect(jsonData.title).to.be.a("string");
});
-> script to verify Conetent_Type header
pm.test("Content-type is application/json", function(){
    pm.expect(pm.response.headers.get("Content-Type")).to.include("application/json");
});
-> script to verify response time less than 1000 milliseconds
pm.test("Response time is les than 1000ms",function(){
    pm.expect(pm.response.responseTime).to.be.below(1000);
});
-> script to validate json response contains the required fields

pm.test("Response contains all requires keys",function(){
    var jsonData = pm.response.json();
    pm.expect(jsonData).to.have.all.keys("userId", "id", "title", "body");
});
save, send
observe, then open test results
now modify , such as 200 to 404
observe failed test case, restore

# Prog 5 dynamic title
open postman,create collection
-> post request "Automation of API testing"
url - https://jsonplaceholder.typicode.com/posts
scripts -> pre-request/before request
-> script to generate a random title brfore sending the rquest
pm.globals.set("randomTitle", "Post_" + Math.random().toString(36).substring(2,7));
click body tab -> raw -> json
{
    "title": "{{randomTitle}}",
    "body" : "API testing using Postman",
    "userId": 1
}
now go to scripts -> after request
-> script to verify status code
pm.test("Status code is 201",function(){
    pm.response.to.have.status(201);
});
-> script to verify , tittle returned in the response matches the one generated
pm.test("tittle matches", function(){
    var jsonData = pm.response.json();
    pm.expect(jsonData.title).to.eql(pm.globals.get("randomTitle"));
});
save, send, observe, verify, in test result, headers, body
repeat multiple times to observe name generated
use 3 dots in folder to run, verify.

# prog 6 variables and environment
launch postman, create a collection
click envrnmnet on left side, create a new one "Lab Environment"
create a variable - baseUrl - with value "https://jsonplaceholder.typicode.com"
selct Lab Environment from env dropdown on top right corner
-> get request "Working with variables and environment"
url - {{baseUrl}}/posts/{{postId}}
scripts -> before request
pm.variables.set("postId", 2);
save, send, observe postman auto replaces {{baseUrl}} and {{postId}}
verify that postid is resolved properly
tests tab, after, 
pm.globals.set("lastStatusCode",pm.response.code);
open globals section in bottom right, verify that the variable laststatuscode is created with value 200
modify postId 2 to 5
send,observe


























