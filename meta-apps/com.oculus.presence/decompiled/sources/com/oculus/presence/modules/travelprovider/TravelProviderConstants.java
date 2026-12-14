package com.oculus.presence.modules.travelprovider;

/* loaded from: classes2.dex */
public class TravelProviderConstants {
    public static final String CHECK_GATES_AND_LAUNCH_BAD_APP = "Something went wildly wrong and checkGatesAndLaunch was called from an inappropriate context or a malformed app";
    public static final String CONTEXT_MISSING = "Missing context. Deeplink target ID: %s";
    public static final String DEEPLINK_BROADCAST_FAILED = "Failed to launch deeplink broadcast for deeplink target ID: %s";
    public static final String DEEPLINK_INTENT_FAILED = "Failed to create deeplink intent to broadcast for deeplink target ID: %s";
    public static final String DEEPLINK_NO_PACKAGE_NAME = "The deeplink target (%s) does not have a valid package name";
    public static final String DEEPLINK_NO_PARSE_PARAMS = "The deeplink target (%s) could not parse parameters";
    public static final String DEEP_LINK_TARGET_ID_MISSING = "Deeplink target with ID (%s) does not exist";
    public static final String FAILED_ID_CHECKS = "Failed to appropriately clear checks for ID ( %s ): %s";
    public static final String FAILED_TO_FETCH_DEEPLINK = "Failed to fetch deeplink target info for ID %s: %s";
    public static final String GATING_MANGAGER_NOT_READY = "Travel not ready. Gating manager not prepared for app ID: %s";
    public static final String NO_APP = "The deeplink target (%s) does not have a valid app to deeplink to";
    public static final String PACKAGE_NAME_INVALID = "The deeplink target (%s) does not have a valid package name";
    public static final String TRAVEL_NOT_READY_TARGET_ID = "Travel not ready. Deeplink target ID: %s";
}
