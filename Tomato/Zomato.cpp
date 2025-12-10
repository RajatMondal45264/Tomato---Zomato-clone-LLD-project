"
Functional Requirment:
     | ----> User can Search for Restaurants Based on location.
     | ----> User can add items to cart.
     | ----> User can checkout by Making Payments 
     | ----> User should be Notified once order placed Successfully.

Non-Functional Requirments:
     | ----> Each part of Design should be Scalable and modifiable.

"

"
OnlineFoodOrderdingSystem :---:
     |
     | ----> main.cpp
     | ----> TomatoApp.h
     |
     | ----> models :---:
     |         |
     |         |----> MenuItem.h
     |         |----> Restaurant.h
     |         |----> User.h
     |         |----> Cart.h
     |         |----> Order.h
     |         |----> DeleveryOrder.h
     |         |----> PickupOrder.h      
     |
     |-----> manager :----:
     |         |
     |         |----> RastaurantManager.h
     |         |----> OrderManager.h
     |         |
     |         
     |-----> Strategies :---:
     |         |
     |         |-----> PaymentStrategy.h
     |         |-----> CraditCardPaymentStrategy.h
     |         |-----> UpiPaymentStrategy.h
     |         |
     |
     |-----> Factories :---:
     |         |
     |         |-----> OrderFactory.h
     |         |-----> NowOrderFactory.h
     |         |-----> ScheduledOrderFactory.h
     |         |
     |         
     |-----> Services :---:
     |         |
     |         |-----> NotificationService.h
     |         |
     |
     |-----> utils :---:
     |         |
     |         |-----> TimeUtils.h
     |         |
     |
"