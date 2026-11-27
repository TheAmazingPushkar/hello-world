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

# Prog 2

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



















