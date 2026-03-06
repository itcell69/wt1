#1
from numpy import*
from pandas import*
from matplotlib.pyplot import*
from seaborn as sns
df=read_csv("Iris.csv")
sns.boxplot(x=df["Species"],y=df["SepalLengthCm"],palette="Blues")
show()


#2
import pandas as pd
import matplotlib.pyplot as plt
df=pd.read_csv("SOCR-HeightWeight.csv");
df.head(10);
df.tail(5);
df.sample(10);
print(df);

