#include <iostream>
#include <vector>
using namespace std;

//arr is 10 20 30 40
//now the turn to calculate the possiblity of values
bool isPossible(vector<int>&arr, int n, int m, int mid){
	
	int studentCount = 1;	//first time to allocate to student 1;
	int pageSum = 0;	//default value of sum of all pages
	
	for(int i = 0; i < n; i++){
		if(pageSum + arr[i] <= mid){ //if pagesum(0) + arr[i] next element <= mid like if 0 + 10 <= 60 the add next element
			pageSum = pageSum + arr[i];		//mid is 60 then 10+20+30 = 60 <= 60, next 40<=60 likewise
		}
		else{
			studentCount++;		// in the case of pagesum + arr[i] > mid then increase student no means second student
			// If we need more students than available
            // OR a single book itself has more pages than mid
			if(studentCount > m || arr[i] > mid){		// edge case if m = 2 and studentcount = 3 and arr[i] which is 40 and mid is 30 then false
				return false;
			}
			pageSum = arr[i]; // last add pagesum value to next element of array
		}
	}
	return true;
}


int bookAllocation(vector<int>&arr, int n, int m){	//arr, books, student
	int start = 0;
	//to allocate any value to end first calculate sum of all
	
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum = sum + arr[i];		//to calculate all elements of array
	}
	
	int end = sum;		// and sum of all element will be end
	int ans = -1;
	
	while(start <=		 end){
		int mid = start + (end - start) / 2;
		
		if (isPossible(arr, n, m, mid)){  // i'm checking here that this mid valu is a possible solution or not
			ans = mid;		// store the possible soulution to compare the minimum
			end = mid - 1;	 // Try to find a smaller answer
		}
		else{
			start = mid + 1;	// mid is too small, increase it
		}
	}
	return ans;
}
int main(){
	int books;
	cout << "Enter the no of books : ";
	cin >> books;
	
	vector<int> arr(books);
	cout << "Enter the pages no of each books : ";
	
	for(int i = 0; i < books; i++){
		cin >> arr[i];
	}
	
	int student;
	cout << "Enter no student : ";
	cin >> student;
	
	int minAssignPages =  bookAllocation(arr, books, student);
	cout << "Maximum no of pages assign to a student is minimum and the value is : " << minAssignPages << endl; 
}
