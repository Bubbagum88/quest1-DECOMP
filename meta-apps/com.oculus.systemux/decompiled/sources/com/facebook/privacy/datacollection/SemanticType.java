package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SemanticType {
    LOCATION,
    EXIF_LOCATION,
    FUZZY_LOCATION,
    WIFI_INFO,
    CELL_INFO,
    BLUETOOTH_INFO,
    LOCATION_ADDRESS,
    LOCATION_COUNTRY,
    LOCATION_CITY,
    LOCATION_GPS,
    LOCATION_REGION,
    LOCATION_PRECISE,
    LOCATION_STATE,
    LOCATION_ZIP_CODE,
    IP_ADDRESS,
    ACCOUNT_ID,
    MESSAGE_ID,
    MESSAGE_CONTENT,
    MESSAGE_USER_NAME,
    MESSAGE_USER_ID,
    MESSAGE_TIMESTAMP,
    MESSAGE_REACTION,
    THREAD_ID,
    THREAD_NAME,
    PHONE_NUMBER,
    EMAIL,
    UGC,
    UGC_AUDIO,
    UGC_VIDEO,
    UGC_IMAGE,
    CALL_ID,
    CALL_USER_ID,
    CALL_USER_NAME,
    CALL_TIMESTAMP,
    OTHER,
    USE_CANONICAL_SEMANTIC;

    public static boolean shouldRequirePrivacyDecisionOnUsage(SemanticType semanticType) {
        switch (semanticType) {
            case LOCATION:
            case EXIF_LOCATION:
            case FUZZY_LOCATION:
            case WIFI_INFO:
            case CELL_INFO:
            case BLUETOOTH_INFO:
            case LOCATION_ADDRESS:
            case LOCATION_COUNTRY:
            case LOCATION_CITY:
            case LOCATION_GPS:
            case LOCATION_REGION:
            case LOCATION_PRECISE:
            case LOCATION_STATE:
            case LOCATION_ZIP_CODE:
            case IP_ADDRESS:
                return true;
            case ACCOUNT_ID:
            case MESSAGE_ID:
            case MESSAGE_CONTENT:
            case MESSAGE_USER_ID:
            case MESSAGE_USER_NAME:
            case MESSAGE_TIMESTAMP:
            case MESSAGE_REACTION:
            case THREAD_ID:
            case THREAD_NAME:
            case CALL_ID:
            case CALL_USER_ID:
            case CALL_USER_NAME:
            case CALL_TIMESTAMP:
            case PHONE_NUMBER:
            case EMAIL:
            case UGC:
            case UGC_AUDIO:
            case UGC_VIDEO:
            case UGC_IMAGE:
            case OTHER:
            case USE_CANONICAL_SEMANTIC:
                return false;
            default:
                throw new IllegalStateException("Specify whether privacy decision is required for callsites of: " + semanticType);
        }
    }
}
