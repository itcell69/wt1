#1
import pandas as pd 
import numpy as np 
import matplotlib.pyplot as plt
from seaborn as sns
df=pd.read_csv("Iris.csv")
sns.boxplot(x=df["Species"],y=df["SepalLengthCm"],palette="Blues")
show()


#2
import pandas as pd 
import numpy as np 
df=pd.read_csv("SOCR-HeightWeight.csv")
print("Statistical details of data frame")
print(df.describe())

