#include <iostream>

// argc is the number of command line arguments
// argv is an array of C-style strings
// we'll see what this means more in detail later on

// int main(int argc, char* argv[]){

//     for(int i = 0; i < argc; i++){
//         std::cout << argv[i] << std::endl;
//     }

// }
// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// int main(int arg, char* argv[]){
//     std::ifstream infile;
//     infile.open(argv[1]);
//     if(!infile.is_open()){
//         std::cout<<"error opening file"<<std::endl;
//         return EXIT_FAILURE;

//     }
//     char tmp;
//     while(infile>>tmp){
//         std::cout<<tmp;
//     }
//     infile.close();




// }
// #include<iostream>
// #include<vector>
// #include<string>
// #include<fstream>
// #include<sstream>
// #include<iomanip>
// std::vector<double>line_to_vector(std::string s){
//     std::stringstream ss;
//     std::string tmp;
//     std::vector<double> output;
//     ss<<s;
//     while(ss>>tmp){
//         output.push_back(std::stod(tmp));
    
//     }
//     return output;
// }
// std::vector<std::vector<double>>read_matrix_from_file(std::string input_file){
//     std::ifstream infile;
//     infile.open(input_file);
//     if(!infile.is_open()){
//         std::cout<<"error opening the file"<<input_file<<std::endl;
//         std::exit(EXIT_FAILURE);
//     }
//     std::string line;
//     std::vector<std::vector<double>>out;
//     while(std::getline(infile,line)){
//         out.push_back(line_to_vector(line));
//     }
//     return out;

// }
// std::vector<std::vector<double>>sum_of_two_matrixes(
//  const std::vector<std::vector<double>>& m1,
//  const std::vector<std::vector<double>>& m2 
// )
// {
//   std::vector<std::vector<double>>output;
//   for(int i=0;i<m1.size();i++){
//     std::vector<double> row;
//     for(int j=0;j<m1[i].size();j++){
       
//         row.push_back(m1[i][j]+m2[i][j]);

//     }
//     output.push_back(row);
//   }
//   return output;
// }
// std::string matrix_to_string(std::vector<std::vector<double>>m){
//     std::stringstream out;
//     out<<std::fixed<<std::setprecision(2);
//     for(int i=0; i<m.size(); i++ ){
//         for(int j=0;j<m[i].size();j++){
//             out<<(m[i][j])<<"\t";

//         }
//         out<<"\n";
//     }
//     return out.str();
//     }
// int main(int c, char*a[]){
//     std::vector<std::vector<double>>m1=read_matrix_from_file(a[1]);
//     std::vector<std::vector<double>>m2=read_matrix_from_file(a[2]);
//     std::vector<std::vector<double>>m3=sum_of_two_matrixes(m1,m2);
//     std::cout<<matrix_to_string(m1)<<std::endl;
//     std::cout<<"+"<<std::endl<<std::endl;
//     std::cout<<matrix_to_string(m2)<<std::endl;
//     std::cout<<"="<<std::endl<<std::endl;
//     std::cout<<matrix_to_string(m3)<<std::endl;



// }

#include<iostream>
#include<vector>
#include<string>
#include<fstream>
#include<sstream>
#include<iomanip>
std::vector<double>line_to_vector(std::string input){
    std::stringstream ssi;
    std::vector<double> output;
    ssi<<input;
    std::string tmp;
    while(ssi>>tmp){
        output.push_back(std::stod(tmp));

    }
    return output;
}
std::vector<std::vector<double>> file_to_vector(std::string name){
    std::ifstream infile;
    infile.open(name);
    if(!infile.is_open()){
        std::cout<<"could not open the file"<<std::endl;
        std::exit(EXIT_FAILURE);
    }
    std::string line;
    std::vector<std::vector<double>> out;
    while(std::getline(infile, line)){
        out.push_back(line_to_vector(line));

    }
    return out;

}
std::vector<double> matrix_column(std::vector<std::vector<double>> input, double j){
    std::vector<double> column;
    for(int i=0; i<input.size();i++){
        column.push_back(input[i][j]);
    }
    return column;
}
double vector_scalar_product(std::vector<double> row, std::vector<double> column){
    double sum=0;
    for(int i=0; i<row.size();i++){
        sum=sum+row[i]*column[i];
    }
    return sum;
}
std::vector<std::vector<double>> matrix_product(
    const std::vector<std::vector<double>>& m1,
    const std::vector<std::vector<double>>& m2
){
    std::vector<std::vector<double>> product;
    
    for(int i=0; i<m1.size();i++){
        std::vector<double> row;
        for(int j=0; j<m1[1].size(); j++){
            row.push_back(vector_scalar_product(m1[i],matrix_column(m2, j)));

        }
        product.push_back(row);
    }
    return product;


}

std::string matrix_to_string(std::vector<std::vector<double>> input){
    std::stringstream out;
    out<<std::fixed<<std::setprecision(2);
    for(int i=0; i<input.size();i++){
        for(int j=0; j<input[i].size();j++){
            out<<(input[i][j])<<"\t";
        }
        out<<"\n";
        }
        return out.str();
    }



int main(int c, char*a[]){
    std::vector<std::vector<double>>m1=file_to_vector(a[1]);
    std::vector<std::vector<double>>m2=file_to_vector(a[2]);
    std::vector<std::vector<double>>m3=matrix_product(m1, m2);
    std::cout<<matrix_to_string(m1)<<std::endl;
    std::cout<<"*"<<std::endl<<std::endl;
    std::cout<<matrix_to_string(m2)<<std::endl;
    std::cout<<"="<<std::endl<<std::endl;
    std::cout<<matrix_to_string(m3)<<std::endl;
}
