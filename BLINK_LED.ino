 #if  CONFIG_FREERTOS_UNICORE   
//#if#else are preprocessor commands,A macro is a name that the compiler replaces with other text before compiling.Eg.#if
                                       //and CONFIG_FREERTOS_UNICORE is a seeting defined only if chip as single core
static const int cpunumber =0;
#else
static const int cpunumber =1;
#endif

static const int ledvar= 2;
// static const int ledvar1=4;

void blinkled(void * parameter){
 while(1){ digitalWrite(ledvar,HIGH);
  vTaskDelay(pdMS_TO_TICKS(500));                                    //  vTaskDelay and  xTaskCreatePinnedToCore are called sheduler APIs
  digitalWrite(ledvar,LOW);                                           // vTaskDelay is non blocking it tells the sheduler 
                                                                        //to pause this thraed and run other thread untill mentiond milli seconds
  vTaskDelay(pdMS_TO_TICKS(500));
}
}
void challengeblinkled(void*parameter1){
  digitalWrite(ledvar1,HIGH);
  vTaskDelay(pdMS_TO_TICKS(300));
  digitalWrite(ledvar1,LOW);
    vTaskDelay(pdMS_TO_TICKS(300));
}

void setup() {
  // put your setup code here, to run once:
  pinMode(ledvar,OUTPUT);  
    // pinMode(ledvar1,OUTPUT); 
  while(1){                                                            //using xTaskCreatePinnedToCore i am creating a thread(task)
  xTaskCreatePinnedToCore(blinkled,"thread1",1024,NULL,1,NULL,cpunumber) ;                      //1024 is stack size
                                                                               //NULL is refereing to no address -->u can pass arguement for function
                                                                                //  xTaskCreatePinnedToCore not present in vanilla rtos
  xTaskCreatePinnedToCore(challengeblinkled,"thread2",1024,NULL,1,NULL,cpunumber);
}
}
void loop() {
  // put your main code here, to run repeatedly:

}
