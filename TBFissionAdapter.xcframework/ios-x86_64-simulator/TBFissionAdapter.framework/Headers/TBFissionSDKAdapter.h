//
//  TBFissionSDKAdapter.h
//  TBFissionAdapter
//
//  Created by 吴启晗 on 2025/9/12.
//

#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

NS_ASSUME_NONNULL_BEGIN

@interface TBFissionSDKAdapter : NSObject<AWMCustomConfigAdapter>

+ (void)setLogEnabled:(BOOL)logEnabled;

@end

NS_ASSUME_NONNULL_END
