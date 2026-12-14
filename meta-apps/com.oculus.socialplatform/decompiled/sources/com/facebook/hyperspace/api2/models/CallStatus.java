package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface CallStatus {
    public static final int ENDED = 5;
    public static final int ENDING = 4;
    public static final int IDLE = 1;
    public static final int IN_CALL = 3;
    public static final int SETUP = 2;
    public static final int UNKNOWN = 0;
}
