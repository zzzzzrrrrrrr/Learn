#pragma once

namespace vectors
{
	template<class T>
	class vector
	{
		public:
			typedef T* iterator;

		private:
			iterator _begin = nullptr;	
			iterator _finish = nullptr;
			iterator _end = nullptr;
	};
}

