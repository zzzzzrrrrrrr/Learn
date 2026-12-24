class Solution {
public:
	vector<vector<int>> generate(int num)
	{
		vector<vector<int>> vv(num);
		// write code here
		for (size_t i = 0; i < num; i++)
		{
			vv[i].resize(i + 1, 1);
		}

		for (int i = 2; i < vv.size(); i++)
		{
			for (int j = 1; j < vv[i].size() - 1; j++)
			{
				vv[i][j] = vv[i - 1][j] + vv[i - 1][j - 1];
			}
		}
		return vv;
	}
};