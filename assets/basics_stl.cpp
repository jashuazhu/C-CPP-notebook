#include <bits/stdc++.h>
using namespace std;
const int N=9;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
}//always helpful it I?O need time


//for ordered_set
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
template <class T>
using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
//for ordered set	 

void PrintV(vector<int> a){
	for (int i=0;i<a.size();i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}


bool compare(const int& a, const int& b) //pass by reference (no copy) is a good habit, use const for safety)
{
    return ((a%3==0)&&(b%3==0));
}

bool cmp(const pair<int, pair<int, int>> &a,
         const pair<int, pair<int, int>> &b) {
	return a.second.second > b.second.second;
}

//tuple<int,int,int>
bool compare2(const pair<int,int>& a,const pair<int,int>& b)
{
	return a.first*a.second<b.first*b.second;
}

bool Divisible35(const std::pair<int, int>& p) {
    return p.first % 3 == 1 && p.second % 5 == 1;
}

void showqueue(queue<int> q){
	while(!q.empty())
	{
		cout<<q.front()<<" ";//'\t'<<
		q.pop();
	}
	cout << endl;
}

void showPqueue(priority_queue<int,vector<int>,greater<int>> q){
	while(!q.empty())
	{
		cout<<q.top()<<" ";//'\t'<<
		q.pop();
	}
	cout << endl;
}

void showstack(stack<int> s) //pass by copy, so no modifing on original stack
{ 
    while (!s.empty()) 
    { 
        cout <<s.top()<<" "; 
        s.pop(); 
    } 
    cout << '\n'; 
} 

int learn_array(){
	int dp[N][2*N],dp2[N];
	//only use memset for int.. type, not structure as pair, tuple
	memset(dp,-1,sizeof dp);//valid sizeof(dp)
	memset(dp,-1,sizeof(dp));
	memset(dp,-1,sizeof(int[N][2*N]));
	memset(dp,-1,sizeof(int)*N*2*N);
	cout<<sizeof(dp)<<endl;
	
	//sizeof returns bytes!
	//sort(dp,dp+sizeof(dp)); //wrong,unable to sort as sizeof is wrong 
	
	//the following sort is valud
	sort(dp[1],dp[1]+2*N);
	sort(dp2,dp2+N);
	
	
	//pair<int,int> dp2[N][2*N];
	//tuple<int,int,int> dp3[N];

	//not recommended/correct
	//memset(dp2,-1,sizeof dp2);//valid sizeof(dp)
	//memset(dp2,-1,sizeof(dp2));
	// Proper way to initialize pairs to (-1, -1)
	//for (int i = 0; i < N; ++i) {
    //	for (int j = 0; j < 2*N; ++j) {
    //    	dp2[i][j] = make_pair(-1, -1);
    //	}
	//}
	//incorrect
	//sort(dp2,dp2+sizeof(dp),compare2);//sizeof(dp) is in bytes, not N, dp here is a pointer to a 2D array!, not a pair<type>
	//correct
	//sort(&dp2[0][0], &dp2[0][0] + N * 2 * N, compare2);
}


int learn_vector(){
	//key to remember
	// sort, reverse, a.clear(),cusomterized sort,iota 
	vector<int> a(N,0);
	iota(a.begin(),a.end(),0);//4 is start point
	PrintV(a);
	vector<int> aa(a.begin(),a.begin()+5);
	PrintV(aa);
	vector<int>::iterator itr2;
	itr2=find(a.begin(),a.end(),5);
	//auto itr=a.find(a.begin,a.end(),5);
	if (itr2!=a.end()){
		a.erase(itr2,a.end());
	}
	PrintV(a);
	vector<int> a1={1,3,6,34,6,33,34,6,4},a2;
	vector<vector<int>> b(N, vector<int>(N,0)); //how to initialize
	a1.push_back(5); //no push_front
	a1.pop_back(); //no push_front
	
	vector<int>::iterator itr;
	for (itr=a1.begin();itr!=a1.end();itr++){
		cout<<*itr<<" "; 
		//cout<<itr->first<<endl;
	}
	cout<<endl;
	sort(a1.begin(),a1.end());//from small to large, O(nlogn)
	reverse(a1.begin(),a1.end());
	auto last=unique(a1.begin(),a1.end(),compare);//unique is stl call to move all duplicate to end, need to erase further from the end
	a1.erase(last,a1.end()); //erase from last to end , finish to remove the duplicate
	//thus all number mod 3 are equal and remove
	//sort(a1.begin(),a1.end(),greater<int>()); //from large to small
	for (auto data:a1){
		cout<<data<<" ";
	} 
	cout<<endl;

	vector<pair<int,int>> b1(10,{0,0});
	b1[3]={4,6};
	sort(b1.begin(),b1.end(),compare2);
	vector<pair<int, pair<int,int>>> b2(10,{0,{0,0}});
	sort(b2.begin(), b2.end(), greater<pair<int, pair<int, int>>>());
	for (auto data:b1){
		cout<<data.first<<" "<<data.second<<endl;
	}
	b1.erase(remove_if(b1.begin(),b1.end(),Divisible35),b1.end());
	//cout<<remove_if(b1.begin(),b1.end(),Divisible35)<<endl;
	cout<<"new list"<<endl;
	for (auto data:b1){
		cout<<data.first<<" "<<data.second<<endl;
	}
	//very important build-in std
	fill(b1.begin(),b1.end(),make_pair(0,0));
	auto itr3=max_element(b1.begin(),b1.end());
	cout<<itr3->first<<" "<<itr3->second<<endl;
	cout<<distance(b1.begin(),itr3)<<endl;
	
	cout<<"2D init"<<endl;
	vector<vector<int>> M2D(6,vector<int>(3,0));
	cout<<M2D[5][2]+1<<endl;
	//rotate
	//void rotate(ForwardIt first, ForwardIt to_first, ForwardIt last);
	//first:current first
	//to_first:new first
	//last: current last
	//rotate a1 to the min to last
	rotate(a1.begin(),min(a1.begin(),a1.end())+1,a1.end());
	rotate(a1.begin(),next(min(a1.begin(),a1.end())),a1.end());			
}

int learn_queue(){
	//queue<pair<int,int>> q1; //error a1={1,3,9,3,3},queue cannot be directly initialized 
	//list<int> myList = {1, 2, 3, 4, 5}; // Initializer list for a std::list
    //queue<int, std::list<int>> myQueue(deque<int>(myList.begin(), myList.end()));
	queue<int> q;
	for (int i=0;i<N;i++){
		q.push(i);
	}

	for (auto itr=q.front();itr!=q.back();itr++){
		cout<<itr<<" "; //q.front returns the value! this code does not print the largest one
	}
	cout<<endl;
	q.pop();
	cout<<q.front()<<endl;
	showqueue(q);
	cout<<"queue`s size is "<<q.size()<<endl;
	cout<<"***priority queue***"<<endl;
	priority_queue<pair<int,int>> pq; //largest on top
	pq.push({1, 4});
    pq.push({2, 3});
    pq.push({3, 2});
    pq.push({4, 1});
    cout << "The priority queue is now: \n";
    while (!pq.empty()) {
        auto top = pq.top();
    	std::cout << "(" << top.first << ", " << top.second << ") with product " << top.first * top.second << '\n';
    	std::cout << "(" << pq.top().first << ", " << pq.top().second << ") with product " << top.first * top.second << '\n'; //also valid
        pq.pop();        
    } //priority queue is empty
    
    priority_queue<int,vector<int>,greater<int>> pq2; //customized smallest on top
	for (int i=0;i<N;i++){
		pq2.push(i);
	}
	showPqueue(pq2);

}

int learn_stack(){
	stack<int> s1;//queue cannot be directly initialized
	for (int i=0;i<N;i++){
		s1.push(i);
	}
	showstack(s1);
	cout<<"stack`s size is "<<s1.size()<<endl;
}



void learn_tuple(){
	tuple<int,int,int> t1=make_tuple(2,3,6);//tie {2,3,6}
	cout<<"learn tuple"<<'\n';
	cout<<get<0>(t1)<<" "<<get<1>(t1)<<" "<<get<2>(t1)<<endl;
	tuple<int, double, string> t2 = make_tuple(1, 4.5, "example");
	cout<<get<0>(t2)<<" "<<get<1>(t2)<<" "<<get<2>(t2)<<endl;
	
	vector<tuple<int,int,int>> tuples;
    // Random number generation setup
    std::random_device rd; // Obtain a random number from hardware
    std::mt19937 gen(rd()); // Seed the generator
    std::uniform_int_distribution<> distr(1, 100); // Define the range	
	for (int i = 0; i < 5; ++i) {
        int a = distr(gen); // Generate a random number
        int b = distr(gen); // Generate a second random number
        int c = distr(gen); // Generate a third random number
        tuples.push_back(make_tuple(a, b, c));
    }	
    sort(tuples.begin(),tuples.end(),greater<tuple<int,int,int>>());
    for (const auto& tuple : tuples) {
        std::cout << "(" << std::get<0>(tuple) << ", " << std::get<1>(tuple) << ", " << std::get<2>(tuple) << ")" << std::endl;
    }
}

void learn_basics(){
	int x=305;
	cout<<"x="<<x<<endl;
	cout<<"x`s power = "<<pow(x,2)<<endl;
	//cout<<"x\2="<<x\2<<endl;
	cout<<"divider x/2="<<x/2<<endl; //divider
	cout<<"mod x%2="<<x%2<<endl; //mod
}

void learn_string(){
	string N="19216812";
	cout<<N.size()<<endl;
	cout<<N.substr(1,1)<<endl;
	cout<<N[2]<<" "<<N[3]<<endl;
	int num=stoi(N); //possible throw exception
	cout<<num<<endl;
	string N2="19216812"; //interesting able to convert 19216812e
	try {
		cout<<stoi(N2)<<endl;		
	} catch (const invalid_argument& e){
		cerr<<"Invalid argument: Cannot convert \"" << N << "\" to an integer." << endl;
	} catch (const out_of_range& e){
		cerr << "Out of range: \"" << N << "\" is too large for an integer." << endl;
	}
	
	string a="adasdfhfag"; 
	//cin>>a;
	
	map<char,int> t;//count how many different characters
	int n=0;
	for (auto c:a) if(!t[c]) t[c]=++n;
	for (auto i:t) cout<<i.first<<" "<<i.second<<endl;
	cout<<t.size()<<endl;	
	//we don`t need to initialize a map, if c key is not created before, stl will create t[c]=0 once t[c] is visited. 
}

void learn_deque(){// (double-ended queue)
	deque<int> a(N,0);
	for (auto data:a){
		cout<<data<<" ";
	}
	cout<<endl;
	a.push_back(1);
	a.push_front(5);
	for (auto data:a){
		cout<<data<<" ";
	}
	cout<<endl;
	sort(a.begin(),a.end(),greater<int>());
	a.pop_front();
	for (auto data:a){
		cout<<data<<" ";
	}
	cout<<endl;
}

int learn_lambda(){
	int a=5,b=7;
	cout<<"large one is "<< ((a<b)? b:a) << endl;
	tuple<int,int,int> t1=make_tuple(4,2,3),t2=make_tuple(3,5,3);
	auto cmp=[](const tuple<int,int,int>& t1,const tuple<int,int,int>& t2){
		return (get<1>(t1)<(get<1>(t1)));
	};
	cout<<"t1 < t2 ="<<(cmp(t1,t2)?"true":"false")<<endl;
	int threshold=10;
	int b2=3;
	auto cmp2=[threshold,b2](const tuple<int,int,int>& t1){
		int c=1;
		return (b2*get<2>(t1)+threshold+c); 
	};
	cout<<cmp2(t1)<<endl;
}

void learn_bitops(){
	bitset<10> a,b(string("0010011010")),b2(1<<5);
	a[1]=1;
	a[6]=1;
	cout<<"( a  )="<<a<<endl;		  // 0001000010
	cout<<"( b  )="<<b<<endl;		  // 0010011010
	cout<<"(a&b )=" << (a&b) << "\n"; // 0000000010
	cout<<"(a|b )=" << (a|b) << "\n"; // 0011011010
	cout<<"(a^b )=" << (a^b) << "\n"; // 0011011000
	cout<<"(  ~b)=" << ((~b)) << "\n";// 1101100101
	cout<<"(a&~b)=" << (a&(~b)) << "\n"; // remove common element in both (a,b) from a, useful for DP
		//if popcount(b)=1, also can use if(a&(1<<x) choose a^(1<<x), same result
	
	cout<<"( b2 )="<<b2<<endl;
	cout<<"(a&~b2)=" << (a&(~b2)) << "\n";
	cout<<"(a^b2)=" << (a^(b2)) << "\n";//only works if ((a&b2)=true)
	cout<<endl;
	int x = 5328; // 00000000000000000001010011010000
	bitset<32> c(x);
	cout << x << endl;
	cout << c << endl;
	cout << __builtin_clz(x) << "\n"; // number of zero at the begining
	cout << __builtin_ctz(x) << "\n"; // number of zero at the ending
	cout << __builtin_popcount(x) << "\n"; // total numbers of ones
	cout << __builtin_parity(x) << "\n"; // odd number of ones
	
	for (int i = 31; i >= 0; i--) {
		if (x&(1<<i)) cout << i << "=1"<<endl;
		else cout << i << "=0"<<endl;
	} //process to select each member
} 

int learn_number(){
	//using INT32/64_MIN/MAX as internal max
	cout<<"learn internal MAX"<<endl;
	cout<<INT32_MIN<<endl;
    cout<<INT32_MAX<<endl;
    cout<<(INT32_MAX-5)%5<<endl;
	
	const int DEFAULT = std::numeric_limits<int>().max();//use const for safety
	cout<<"int:max:"<<DEFAULT<<endl;
	const int DEFAULT2 = std::numeric_limits<int>().min();
	cout<<"int:min:"<<DEFAULT2<<endl;
	const unsigned long long DEFAULT3 = std::numeric_limits<unsigned long long>().min();
	cout<<"unsigned long long:min:"<<DEFAULT3<<endl;
	/* numeric_limits supports the following
	Integer Types:
		bool
		char
		signed char
		unsigned char
		wchar_t (wide character type)
		char16_t (Unicode character type, since C++11)
		char32_t (Unicode character type, since C++11)
		short
		unsigned short
		int
		unsigned int
		long
		unsigned long
		long long (since C++11)
		unsigned long long (since C++11)
	Floating-Point Types:
		float
		double
		long double
	Fixed-Width Integer Types (since C++11, defined in <cstdint>):
		int8_t, uint8_t
		int16_t, uint16_t
		int32_t, uint32_t
		int64_t, uint64_t
	 */
	long long a=INT32_MIN;
	cout << a <<endl; //it keeps the minum value
	long long b=INT64_MAX;
	cout << b <<endl; //INT64 MAX
	
	vector<int> N(5);
	iota(N.begin(),N.end(),1);
	//generate random number beween min and max
	random_device rd;// Obtain a random number from hardware
    mt19937 gen(rd());// Seed the generator
    //uniform_int_distribution<> distrib(INT32_MIN, INT32_MAX);
	uniform_int_distribution<> distrib(0, 100000);//10000 is possible to be generated
    for (int i = 0; i < 100; ++i) {
        int32_t number = distrib(gen);
        cout << number << endl;
    }
}

void learn_ordered_set(){
	//implemented by binary search tree, no duplicates
	//insert, low_bound(),high_bound() O(logn) quick
	Tree<int> o_set;
	o_set.insert(5); 
    o_set.insert(1); 
    o_set.insert(2);
    o_set.insert(9);
    for (auto i:o_set){
		cout<<i<<" ";
	}
	cout<<endl;	
    //unique function find_by_order, fiding the second smallest element
    cout << *(o_set.find_by_order(1)) << endl; 	 //2
    //unique function order_of_key    // Finding the number of elements strictly less than k=4 
	cout << o_set.order_of_key(4)  << endl; 
	//others pretty much same as set
	for (auto i:o_set){
		cout<<i<<endl;
	}
	
	o_set.erase(o_set.find(5));
	for (auto i:o_set){
		cout<<i<<" ";
	}
	cout<<endl;
			   
}

void learn_set(){
	set<int> o_set;
	o_set.insert(5); 
    o_set.insert(1); 
    o_set.insert(2);
	o_set.insert(9);
	for (auto i:o_set){
		cout<<i<<" ";
	}
	cout<<endl;
	cout<<"low bound of 4 is ";
	cout<<*(o_set.lower_bound(4))<<endl;//not 2!
	cout<<"high bound of 4 is ";
	cout<<*(o_set.upper_bound(4))<<endl;
	cout<<"low bound of 5 is ";
	cout<<*(o_set.lower_bound(5))<<endl;
	cout<<"high bound of 5 is ";
	cout<<*(o_set.upper_bound(5))<<endl;
	//cout<<o_set.upper_bound(5)-o_set.begin()<<endl; //error! set is bi-directional, so - is not meaningful;
	cout<<distance(o_set.begin(),o_set.upper_bound(5))<<endl;
	
	o_set.erase(o_set.find(5),o_set.end());
	for (auto i:o_set){
		cout<<i<<" ";
	}
	cout<<endl;
	
}

void learn_typecast(){
	long long i=5,j=6,k=7;
	//cout<<static_cast<float>(i / j)<<endl;
	//cout<<static_cast<float>(i) / j<<endl;
	//cout<<static_cast<float>(j) / k<<endl;
	i=234232323;j=i+1;k=j+1;
	cout<<i<<endl;
	cout<<j<<endl;
	cout<<k<<endl;
	cout<<(static_cast<double>(i) / 80 )<<endl;
	cout<<(static_cast<double>(j) / 80)<<endl;
	cout<<((static_cast<double>(i) / 80) >= (static_cast<double>(j) / 80))<<endl;
	cout<<i*j<<endl;
	cout<<j*k<<endl;
	cout<<(i*j<j*k)<<endl;
}

void learn_multiset(){
	multiset<int> a;
	cout<<a.max_size()<<endl;//214748364
}

void learn_map(){
	map<string, int> amap={
		{"alice",5},
		{"alex",10},
		{"eric",10}
	};
	for (auto i:amap){
		cout<<i.first<<":"<<i.second<<endl;
	}
	//works c++17 later
	//for (const auto& [name,age]:amap){
	//	cout<<name<<":"<<age<<endl;
	//}
	amap.insert({"adam",8});
	cout<<amap["adam"]<<endl;
	cout<<amap.size()<<endl;
	amap.insert({"adam",10});//ignored, no redudunt key
	amap["anna"]=5;
	for (auto i:amap){
		cout<<i.first<<":"<<i.second<<endl;
	}
	cout<<amap.count("adam")<<endl;	
	amap.erase("adam");
	//c++20 has contrins
	//if (amap.contains("adam")) cout<<"I find adam"<<endl;
	//else cout<<"I lost adam"<<endl;
	map<string,int>::iterator itr=amap.find("adam");
	if (itr!=amap.end()) cout<<"I find adam"<<endl;
	else cout<<"I lost adam"<<endl;
	cout<<amap.count("adam")<<endl;
	//the keys are automatically sorted in ascending order based on the comparison function provided. By default, small to large for int, and less<key> for characters
	//so insert,find,[], low bound, high bound O(logN)
	auto upper_it = amap.upper_bound("am");//O(logN)
	//auto upper_it=upper_bound(amap.begin(),amap.end(),"am");//O(N)
	while (upper_it!=amap.end()) {
		cout<<upper_it->first<<":"<<upper_it->second<<endl;
		upper_it++;
	}
}
    
int main(){
	
	int option=10;
	switch (option) {
		case 1:
			learn_vector();//learn initialize, quote, iterator, push_back, pop)back, 2D, sort, customized sort
			break;
		case 2:
			learn_queue();
			break;
		case 3:
			learn_stack();
			break;
		case 4:
			learn_set();
			break;
		case 5:
			learn_tuple();
			break;
		case 6:
			learn_basics();
			break;
		case 7:
			learn_string();
			break;
		case 8:
			learn_deque();
			break;
		case 9:
			learn_lambda();
			break;
		case 10:
			learn_bitops();
			break;
		case 11:{
			learn_ordered_set();
			break;
		}
		case 12:{
			learn_set();
			break;
		} 
		case 13:{
			learn_multiset();
			break;
		}
		case 14:{
			learn_typecast();
			break;
		}
		default:
			learn_number();
			break;
	}

	//queue
	
}


