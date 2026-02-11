namespace Lab2Library
{
    public class MyString
    {
        private string value;

        public MyString()
        {
            value = "";
        }

        public MyString(string _value)
        {
            value = _value; 
        }

        public MyString(MyString other)
        {
            value = other.value;
        }

        public void SetValue(string _value)
        {
            value = _value;
        }

        public string GetValue()
        {
            return value;
        }

        public int Length()
        {
            int count = 0;
            foreach (char symbol in value)
            {
                count++;
            }
            return count;
        }

        public void RemoveFives()
        {
            string newValue = "";
            foreach(char symbol in value)
            {
                if(symbol != '5')
                {
                    newValue += symbol;
                }
            }
            value = newValue; 
        }
    }
}
