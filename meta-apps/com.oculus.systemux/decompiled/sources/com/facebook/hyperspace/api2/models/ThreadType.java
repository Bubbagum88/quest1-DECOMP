package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface ThreadType {
    public static final int ThreadTypeAdvancedCryptoGroup = 4;
    public static final int ThreadTypeAdvancedCryptoOneToOne = 3;
    public static final int ThreadTypeGroup = 2;
    public static final int ThreadTypeInstagram = 5;
    public static final int ThreadTypeOneToOne = 1;
    public static final int ThreadTypeUnknown = 0;
}
