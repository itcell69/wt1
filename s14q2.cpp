#2
from pandas import*
from numpy import*
df=read_csv("advertising.csv")
print("Statistical details of data frame")
print(df.describe())
