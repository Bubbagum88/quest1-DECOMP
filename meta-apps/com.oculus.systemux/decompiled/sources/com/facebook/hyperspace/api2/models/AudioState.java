package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface AudioState {
    public static final int MIC_RECORDING_INACTIVE = 2;
    public static final int MUTED = 0;
    public static final int UNMUTED = 1;
}
