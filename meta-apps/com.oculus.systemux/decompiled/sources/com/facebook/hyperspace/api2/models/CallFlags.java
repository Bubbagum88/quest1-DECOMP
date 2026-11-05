package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface CallFlags {
    public static final int CAN_ADD_PARTICIPANTS = 16;
    public static final int IS_INCOMING_CALL = 1;
    public static final int IS_JOINABLE = 4;
    public static final int IS_RINGING = 2;
    public static final int MAX_PARTICIPANTS_REACHED = 8;
}
