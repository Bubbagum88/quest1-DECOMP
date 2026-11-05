package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface CallEndedReason {
    public static final int CAMERA_PERMISSION_DENIED = 11;
    public static final int E2EE_MISMATCH = 15;
    public static final int HANGUP_CALL = 2;
    public static final int IGNORE_CALL = 1;
    public static final int INCOMING_TIMEOUT = 5;
    public static final int INVALID_CALL_PERMISSION = 8;
    public static final int IN_ANOTHER_CALL = 3;
    public static final int MAX_PARTICIPANTS_REACHED = 13;
    public static final int MICROPHONE_PERMISSION_DENIED = 10;
    public static final int NETWORK_FAILURE = 7;
    public static final int NO_ANSWER = 4;
    public static final int OTHER_ERROR = 17;
    public static final int OTHER_INSTANCE_HANDLED = 6;
    public static final int RING_MUTED = 12;
    public static final int UNKNOWN = 0;
    public static final int UNSPECIFIED_APP_TERMINATION = 14;
    public static final int UNSUPPORTED_CAPABILITIES = 16;
    public static final int UNSUPPORTED_VERSION = 9;
}
