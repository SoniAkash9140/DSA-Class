Ascending - sort(arr, arr + n); → sorts array in ascending order.

Descending -sort(arr, arr + n, greater<int>()); → sorts array in descending order

Array Length - int len=size(myArr);

Access and Update Element -  int first=arr[i];
                             num[i]=val;

count element- int freq=cout(arr,arr+len,element);

location of element- int index=find(arr , arr+len,element)-arr;

Array Equality- bool ans=equal(arr1 , arr+len, arr2);

Reverse array- reverse(num , nums+len);

Looping through array- If you want each element on a new line:
for (int i = 0; i < size_arr; i++) {
    cout << nums[i] << endl;
}

                       Alternative with range-based for loop (C++11+):
for (int x : nums) {
    cout << x << " ";
}