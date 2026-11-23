
// #include <iostream>
// #include <fstream>
// // header fstream needed for working with text files

// int main(){
//     std::ifstream infile; 
//     // we declare the object that will represent the text file
//     // of type std::ifstream (infile is not a special name)

//     infile.open("exercise.txt");
//     // we associate the object called infile
//     // to the text file called input.txt

//     // now before we go any further it's important to check
//     // whether the operation opening the file really worked
//     // (if for example we misspell the name then the program
//     // doesn't work and we don't know why

//     // please note that difference between function open (above)
//     // and function is_open (below)

//     if(infile.is_open()){ 
//         // if the operation was successful
//         // we can read the content of the file
//         // this is done in a remarkably 
//         // similar way to using std::cin

//         int tmp;

//         infile >> tmp;
//         std::cout << tmp << std::endl; 
//         // this will read and then print 
//         // the first number in the file
//         // (which in the example above is 10)

//         infile >> tmp;
//         std::cout << tmp << std::endl;
//         // this will read and then print 
//         // the second number in the file
//         // (which in the example above is 4)

//         infile.close(); 
//         // we close the file when we are done

//     }
//     else{
//         std::cout << "error opening file" << std::endl;
//     }

// }
// #include <iostream>
// #include <fstream>

// int main(){
//     std::ifstream infile; 
//     infile.open("exercise.txt");

//     if(infile.is_open()){ 
//         int tmp;

//         // the condition in the loop below is an idiomatic way
//         // of reading from text files in C++ 

//         // (infile >> tmp) at the same time performs the reading attempt
//         // and returns a value that is evaluated as a boolean

//         // if the reading attempt is successful then
//         // the content is stored in tmp 
//         // and what is returned
//         // evaluates to true 
//         // (so we keep going with the loop)

//         // if the reading attempt is unsuccessful then
//         // nothing new is stored in tmp
//         // and what is returned
//         // evaluates to false
//         // (so the loop terminates)
//         double sum;
//         while(infile >> tmp){
        
//             sum=double(tmp)+sum;
//             std::cout << tmp << std::endl;
//         }

//         infile.close(); 
//         std::cout<<sum<<std::endl;
//     }
//     else{
//         std::cout << "error opening file" << std::endl;
//     }
// }
// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// #include <string>
// // cstdlib header needed for EXIT_FAILURE

// int main(){
//     std::string filename;
//     std::cout<<"please enter the name of the file that you want to open"<<std::endl;
//     std::cin>>filename;
//     std::ifstream infile; 
//     infile.open(filename);

//     if(!infile.is_open()){ // note the !: "if the file is not open"...
//         std::cout << "error opening file" << std::endl;
//         return EXIT_FAILURE;
//         // ...after we print an error message
//         // we use the return to terminate function main
//         // with code EXIT_FAILURE that represents something going wrong

//     }

//     // if the return is executed above (because the program enters the if)
//     // then the following lines are not executed

//     // the following lines are the same as in the corresponding example above

//     int tmp;

//     while(infile >> tmp){
//         std::cout << tmp << std::endl;
//     }

//     infile.close();
// }
// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// #include <vector>
// #include<string>

// int main(){
//     std::ifstream infile; 
//     infile.open("input.txt");

//     std::vector<std::string> v;

//     if(!infile.is_open()){ 
//         std::cout << "error opening file" << std::endl;
//         return EXIT_FAILURE;
//     }

//     std::string tmp;

//     while(infile >> tmp){
//         v.push_back(tmp); 
//         // instead of printing the values
//         // as in the example above
//         // first we store them in a vector
//     }

//     infile.close(); 
//     for(int i=v.size()-1;i>=0;i=i-1){
//         std::cout<<v[i]<<std::endl;


//     }

//     // TODO: print the content of v in reversed order

// }
// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// #include <vector>
// #include<string>

// int main(){
//     std::ifstream infile; 
    

//     std::vector<std::string> v;
//     std::string inputfilename;
//     std::cout<<"enter the name of input file"<<std::endl;
//     std::cin>>inputfilename;

//     infile.open(inputfilename);
//     if(!infile.is_open()){ 
//         std::cout << "error opening file" << std::endl;
//         return EXIT_FAILURE;
//     }

//     std::string tmp;

//     while(infile >> tmp){
//         v.push_back(tmp); 
//         // instead of printing the values
//         // as in the example above
//         // first we store them in a vector
//     }

//     infile.close(); 
//     std::ofstream outfile;
//     outfile.open("output.txt");
//     if(!outfile.is_open()){
//         std::cout<<"error opening file"<<std::endl;
//         return EXIT_FAILURE;

//     }
//     for(int i=v.size()-1;i>=0;i=i-1){
//         outfile<<v[i]<<std::endl;
    


//    }
//    outfile.close();
//     // TODO: print the content of v in reversed order
//     // onto a different text file

// }
// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// #include <vector>
// #include<string>


// void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
//     vout=vin2;
//     bool jd=true;
//     for(int i=0; i<vin1.size();i=i+1){
//         for(int j=0;j<vin2.size();j=j+1){
//             if (vin1[i]==vin2[j]){
//                 jd=false;
            

//             }


//         }
//         if(jd){
//             vout.push_back(vin1[i]);
//         }
//         jd=true;
//     }

// }

// void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
// for(int i=0; i<vin1.size();i=i+1){
//         for(int j=0;j<vin2.size();j=j+1){
//             if (vin1[i]==vin2[j]){
//                 vout.push_back(vin2[j]);
                
//             }

//         }
// }
// }

// int main(){
//     std::ifstream infile;
//     std::vector<std::string>vin1;
//     std::vector<std::string>vin2;
//     std::vector<std::string>vout1;
//     std::vector<std::string>vout2;

//     infile.open("warehouse1.txt");
    
//     if(!infile.is_open()){ 
//             std::cout << "error opening file" << std::endl;
//             return EXIT_FAILURE;
//         }
//     std::string tmp;
//     while(infile>>tmp){
//         vin1.push_back(tmp);
//     }
//     infile.close();
//     infile.open("warehouse2.txt");
//     if(!infile.is_open()){ 
//             std::cout << "error opening file" << std::endl;
//             return EXIT_FAILURE;
//         }
//     std::string tmp2;
//     while(infile>>tmp2){
//         vin2.push_back(tmp2);
//     }
//     infile.close();
//     union_vector(vin1,vin2,vout1);
//     intersection_vector(vin1,vin2,vout2);
    
 
//  std::ofstream outfile;
//  outfile.open("output2.txt");
// if(!outfile.is_open()){
//          std::cout<<"error opening file"<<std::endl;
//          return EXIT_FAILURE;

//     }
//     for(int i=0;i<vout1.size();i=i+1){
//          outfile<<vout1[i]<<std::endl;
    
    


//    }
   
//    outfile.close();
// std::ofstream  outfile2;
// outfile2.open("output3.txt");
// for(int i=0; i<vout2.size();i=i+1){
//          out    file2<<vout2[i]<<std::endl;
//    }
//    outfile2.close();
// }

// #include<iostream>
// #include<fstream>
// #include<vector>
// #include<string>
// int main(){
// std::ifstream infile;
// infile.open("words.txt");
// if(!infile.is_open()){
//     std::cout<<"error opening file"<<std::endl;
//     return EXIT_FAILURE;

// }
// std::string words;
// std::vector<std::string>(v1);
// while(infile>>words){
//     v1.push_back(words);
//     }
// infile.close();
// int nthe=0, nI=0, in=0;
// for(int i=0;i<v1.size();i=i+1){
//     if(v1[i]=="the"){
//         nthe=nthe+1;
//     }
//     else if(v1[i]=="I"){
//         nI=nI+1;

//     }
//     else if(v1[i]=="in"){
//         in=in+1;
//     }
// }
// std::cout<<nthe<<std::endl;
// std::cout<<nI<<std::endl;
// std::cout<<in<<std::endl;
//  }

// #include <iostream> 
// #include <fstream>
// #include <cstdlib>
// #include <string>
// #include <vector>
// int main(){
//     std::ifstream infile;
//     infile.open("advertisement.txt");
//     if(!infile.is_open()){
//         std::cout<<"error opening file"<<std::endl;
//         return EXIT_FAILURE;
//     }
//     std::string words;
//     std::vector<std::string>(v1);
//     std::vector<std::string>(v2);
//     while(infile>>words){
//         v1.push_back(words);
//     }
//     infile.close();

//     for(int i=0;i<v1.size();i=i+1){
//         if(v1[i]=="exclusive"){
//             v2.push_back("expensive");
//         }
//         else if(v1[i]=="cosy"){
//             v2.push_back("small");
//         }
//         else if(v1[i]=="bedsit"){
//             v2.push_back("room");
//         }
//         else if(v1[i]=="quiet"){
//             v2.push_back("remote");
//         }
//         else{
//             v2.push_back(v1[i]);

//         }
//     }
// for(int i=0;i<v2.size();i=i+1){
//     std::cout<<v2[i]<<std::endl;

// }
// }
// this will not work

// #include <iostream>
// #include <string>

// int count_occurrences(std::string s, char letter){
//     int out = 0;
//     for(int i = 0; i < s.size(); i++){
//         // s[i] is a char and can't be compared with std::string
//         if(s[i] == letter){
//             out++;
//         }
//     }
//     return out;
// }

// int main(){

//     std::string s = "hello";
//     char letter = 'l';
//     std::cout << "there are " << count_occurrences(s, letter) << " of " << letter << " in " << s << std::endl;

// // }
#include <iostream>
#include <string>
#include <vector>

// for std::pair
#include <utility>

std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}

bool is_palindrome(std::string s){
    
    std::string s1;
    std::string s2;
    for(int i=0; i<s.size(); i++){
        if(s[i]!=' '){
        s1.push_back(s[i]);
        }
    }
    for(int j=s.size()-1;j>=0;j=j-1){
        if(s[j]!=' '){
        s2.push_back(s[j]);
        }
    }
    return(s1==s2);
         //complete this function
}

int main(){

    std::vector<std::pair<std::string, bool>> test_cases = 
    {
        {"a man a plan a canal panama", true}, 
        {"a man plan a canal panama", false},
        {"a toyota", true},
        {"never odd or even", true},
        {"never even or odd", false}
    };

    for(int i = 0; i < test_cases.size(); i++){
        // each variable of type std::pair has two fields called first and second

        bool test = is_palindrome(test_cases[i].first);

        if(test == test_cases[i].second){
            std::cout << "passed" << std::endl;
        }
        else{
            std::cout << "FAILED" << std::endl;
            std::cout << test_cases[i].first << std::endl;
            std::cout << "expected: " << test_cases[i].second << std::endl;
            std::cout << "got: " << test << std::endl;
        }
    }
}