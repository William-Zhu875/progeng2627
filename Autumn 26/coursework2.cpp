#include<iostream>
#include<string>
#include<cstdlib>
#include<fstream>
#include<vector>
#include<cmath>
std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}
std::string get_column(const std::vector<std::string>&grid, int coln){
    std::string col;
    for(int i=0;i<grid.size();i++){
        col.push_back(grid[i][coln]);
    }
    return col;
}
bool check(const std::string&line, const std::string&word, int&index){
    if(word.size()>line.size()){
        return false;
    }
    for(int i=0;i<=line.size()-word.size();i++){
        int k=i;
        int j=0;
        

        while((k<i+word.size())&&(j<word.size())){

            
            if(line[k]==word[j]){
                j=j+1;
                k=k+1;
            }
            else{
                j=word.size()+1;
            }

        }
        if(j==word.size()){
            index=i;
            return true;
        }
    }
    return false;
}
std::vector<std::string> notfound(
    const std::vector<std::string>& rowfound,
    const std::vector<std::string>& colfound,
    const std::vector<std::string>& words
){
    std::vector<std::string> notfound;
    std::vector<int> iduf;
    for(int i=0; i<words.size();i++){
        int j=0;
        int k=0;
        for(; j<rowfound.size();j++){
            if(words[i]==rowfound[j]){
                j=rowfound.size()+1;
            }
        }
        for(; k<colfound.size();k++){
            if(words[i]==colfound[k]){
                k=colfound.size()+1;
            }
        }
        if((j==rowfound.size())&&(k==colfound.size())){
            iduf.push_back(i);
        }

        
        }
        for(int l=0; l<iduf.size();l++){
            notfound.push_back(words[iduf[l]]);
        }
        return notfound;
    }
std::vector<std::string> make_blank_grid(int rown, int coln){
    std::vector<std::string> blank;
    std::string line;
    
    for(int j=0; j<coln; j++){
            line.push_back('#');


    }
    for(int i=0; i<rown; i++){
        blank.push_back(line);


    }
    return blank;



}
void rowword(std::vector<std::string>& solution, const std::string&word,
int row, int start_column){
    for(int i=0; i<word.size();i++){
        solution[row][start_column+i]=word[i];
    }
}
void colword(std::vector<std::string>&solution, const std::string&word,
int start_row, int col){
    for(int i=0; i<word.size();i++){
        solution[start_row+i][col]=word[i];
    }
}


void find_words(
    
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution=make_blank_grid(grid.size(),grid[0].size());
    std::vector<int> row_word_ri;
    std::vector<int> row_word_ci;
    std::vector<int> col_word_ri;
    std::vector<int> col_word_ci;
    std::vector<std::string> rowfound;
    std::vector<std::string> columnfound;
    for(int i=0;i<grid.size();i++){
        for(int j=0; j<words.size();j++){
            int column;
            if(check(grid[i],words[j],column)){
                row_word_ri.push_back(i);
                row_word_ci.push_back(column);
                rowfound.push_back(words[j]);
                rowword(solution,words[j],i,column);
                
            }
        }
    }
    for(int k=0; k<grid[0].size();k++){
        for(int l=0; l<words.size();l++){
            int row;
            if(check(get_column(grid,k),words[l],row)){
                col_word_ri.push_back(row);
                col_word_ci.push_back(k);
                columnfound.push_back(words[l]);
                colword(solution,words[l],row,k);
            }

    }
    not_found=notfound(rowfound,columnfound,words);
}
}

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}