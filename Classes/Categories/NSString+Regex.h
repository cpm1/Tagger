//
//  NSString+Regex.h
//  Tagger
//
//  Created by Bilal Syed Hussain on 04/08/2012.
//

#import <Foundation/Foundation.h>

@interface NSString (Regex)

// NSRegularExpression-backed replacements for the handful of RegexKitLite
// selectors this project relies on (RegexKitLite was non-ARC and used removed
// ICU symbols). Semantics match RegexKitLite for the patterns used here.
- (BOOL)isMatchedByRegex:(NSString *)pattern;
- (NSArray *)captureComponentsMatchedByRegex:(NSString *)pattern;
- (NSArray *)componentsSeparatedByRegex:(NSString *)pattern;
- (NSString *)stringByReplacingOccurrencesOfRegex:(NSString *)pattern
                                       withString:(NSString *)replacement;

- (BOOL) hasVaildData;

- (NSString *)stringByDecodingXMLEntities;

+ (NSString*) stringWithContentsOfURLCleaned:(NSURL *)url
                                       error:(NSError**)err;

+ (NSData *)cleanUTF8:(NSData *)data;

@end
