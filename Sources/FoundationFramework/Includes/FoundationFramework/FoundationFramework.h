/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationFramework.h
 *  foundation-framework
 *
 *  Created by Fang Ling on 2026/10/31.
 *
 *  This source file is part of the FoundationFramework open source project
 *
 *  Copyright (c) 2025-2027 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef FOUNDATION_FRAMEWORK_H
#define FOUNDATION_FRAMEWORK_H

#import <FoundationFramework/AppSupport/ErrorsAndExceptions/UserRelevantErrors/FoundationError.h>
#import <FoundationFramework/AppSupport/Resources/BundleResources/FoundationBundle.h>
#import <FoundationFramework/AppSupport/TaskManagement/Operations/FoundationOperationQueue.h>
#import <FoundationFramework/AppSupport/TaskManagement/Scheduling/FoundationTimer.h>

#import <FoundationFramework/FilesAndDataPersistence/ArchivesAndSerialization/JSON/FoundationJSONSerialization.h>
#import <FoundationFramework/FilesAndDataPersistence/FileSystem/FileSystemOperations/FoundationFileAttributeKey.h>
#import <FoundationFramework/FilesAndDataPersistence/FileSystem/FileSystemOperations/FoundationFileManager.h>
#import <FoundationFramework/FilesAndDataPersistence/FileSystem/ManagedFileAccess/FoundationFileHandle.h>

#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationArray.h>
#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationDictionary.h>
#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationDictionary+Addition.h>
#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationMutableArray.h>
#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationMutableDictionary.h>
#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationMutableSet.h>
#import <FoundationFramework/Fundamentals/Collections/Indexes/FoundationIndexPath.h>
#import <FoundationFramework/Fundamentals/Collections/Indexes/FoundationMutableIndexSet.h>
#import <FoundationFramework/Fundamentals/Collections/Iteration/FoundationFastEnumeration.h>
#import <FoundationFramework/Fundamentals/Collections/PurgeableCollections/FoundationCache.h>
#import <FoundationFramework/Fundamentals/Collections/SpecialSemanticValues/FoundationNotFound.h>
#import <FoundationFramework/Fundamentals/Collections/SpecialSemanticValues/FoundationNull.h>
#import <FoundationFramework/Fundamentals/DataFormatting/DataSizes/FoundationByteCountFormatter.h>
#import <FoundationFramework/Fundamentals/DataFormatting/DataSizes/FoundationByteCountFormatterCountStyle.h>
#import <FoundationFramework/Fundamentals/DatesAndTimes/DateFormatting/FoundationDateFormatter.h>
#import <FoundationFramework/Fundamentals/DatesAndTimes/DateFormatting/FoundationDateFormatterStyle.h>
#import <FoundationFramework/Fundamentals/DatesAndTimes/DateRepresentations/FoundationDate.h>
#import <FoundationFramework/Fundamentals/DatesAndTimes/DateRepresentations/FoundationTimeInterval.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/BinaryData/FoundationData.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/BinaryData/FoundationMutableData.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/Numbers/FoundationNumber.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/Numbers/FoundationNumber+Addition.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/Ranges/FoundationRange.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/UniqueIdentifiers/FoundationUUID.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/URLs/FoundationURL.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/URLs/FoundationURLComponents.h>
#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/URLs/FoundationURLQueryItem.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Characters/FoundationCharacterSet.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Localization/FoundationLocale.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Localization/FoundationLocaleKey.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Localization/FoundationLocalizedStringFromTableInBundle.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Strings/FoundationString.h>
#import <FoundationFramework/Fundamentals/StringsAndText/Strings/FoundationStringEncoding.h>
#import <FoundationFramework/Fundamentals/StringsAndText/StringsWithMetadata/FoundationAttributedString.h>
#import <FoundationFramework/Fundamentals/StringsAndText/StringsWithMetadata/FoundationMutableAttributedString.h>

#import <FoundationFramework/LowLevelUtilities/ProcessesAndThreads/FoundationThread.h>
#import <FoundationFramework/LowLevelUtilities/ObjectRuntime/MemoryManagement/CoreFoundationARCIntegration/FoundationCoreFoundationBridgingRelease.h>

#import <FoundationFramework/Networking/URLLoadingSystem/Essentials/FoundationURLSession.h>
#import <FoundationFramework/Networking/URLLoadingSystem/Essentials/FoundationURLSessionConfiguration.h>
#import <FoundationFramework/Networking/URLLoadingSystem/Essentials/FoundationURLSessionDataTask.h>
#import <FoundationFramework/Networking/URLLoadingSystem/Essentials/FoundationURLSessionUploadTask.h>
#import <FoundationFramework/Networking/URLLoadingSystem/RequestsAndResponses/FoundationHTTPURLResponse.h>
#import <FoundationFramework/Networking/URLLoadingSystem/RequestsAndResponses/FoundationMutableURLRequest.h>
#import <FoundationFramework/Networking/URLLoadingSystem/RequestsAndResponses/FoundationURLRequest.h>
#import <FoundationFramework/Networking/URLLoadingSystem/RequestsAndResponses/FoundationURLRequestCachePolicy.h>
#import <FoundationFramework/Networking/URLLoadingSystem/RequestsAndResponses/FoundationURLResponse.h>

#import <FoundationFramework/FoundationAvailability.h>

#endif
