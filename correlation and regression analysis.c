#include <stdio.h>
#include <math.h>

int main()
{
    int n,i, choice;
    
     float x[100], y[100];
     
    float sumX = 0, sumY = 0, sumXY = 0, sumX2=0, sumY2 = 0;
   float a, b,  r;
    
    float x_pred,  y_pred;

    printf("====================================\n");
    
     printf(" CORRELATION and  REGRESSION CALCULATOR \n");
    
    printf("=======================================\n");

     printf("enter number of observations: ");
     
    scanf("%d", &n);

    printf("\nenter X and Y values:\n");

    for(i = 0; i < n; i++)
    {
        printf("Observation %d (X , Y): ", i + 1);
        scanf("%f %f", &x[i], &y[i]);

        sumX =  sumX + x[i];
      sumY = sumY + y[i];
        
        sumXY += x[i] * y[i];
        sumX2 += x[i] * x[i];
        
      sumY2 += y[i] * y[i];
    }

    float numerator = n * sumXY - sumX * sumY;
    
     float denominator = sqrt(
        (n * sumX2 - sumX * sumX) *
        (n * sumY2 - sumY * sumY) );

    r = numerator / denominator;

    b = numerator / (n * sumX2 - sumX * sumX);
    
    a = (sumY - b * sumX) / n;

    do
    {
        printf("\n======== MENU ==========\n");
        
      printf("1. Show  correlation Coefficient\n");
       
     printf(" 2. Show  Correlation interpretation\n");
        printf("3. show  Regression Equation\n");
        
       printf(" 4. Predict y from x\n");
        
            printf("5.  Exit\n");
        
        printf("========================\n");

        printf("Enter your choice: ");
        
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nCorrelation Coefficient (r) = %.4f\n", r);
                break;

     case 2:
              printf("\nCorrelation Coefficient (r) = %.4f\n", r);

               if(fabs(r) >= 0.80)
           {
                    printf("Interpretation: Strong Correlation\n");
           }
                else if(fabs(r) >= 0.50)
                {
             printf("Interpretation: Moderate Correlation\n");
                }
                else{
                    printf("Interpretation: Weak Correlation\n");
                }

               if(r > 0)
                   { printf("Direction: Positive Correlation\n");
                   }
                else if(r < 0)
                  {  printf("Direction: Negative Correlation\n");
                  }
                  
              else{
                    printf("Direction: No Correlation\n");
              }

                break;

        case 3:
                printf("\nRegression Equation:\n");
                
                printf("Y = %.4f + %.4fX\n", a, b);
                
                break;

            case 4:
                printf("\nEnter  X value for prediction : ");
                scanf("%f", &x_pred);

                y_pred = a + b * x_pred;

                printf(" Predicted Y = %.4f\n", y_pred);
                
            break;

          case 5:
                printf("\nThank you\n");
                
                break;

            default:
                printf("\ninvalid choice!\n");
       }

   } 
   while(choice != 5);

    return 0;
    
}