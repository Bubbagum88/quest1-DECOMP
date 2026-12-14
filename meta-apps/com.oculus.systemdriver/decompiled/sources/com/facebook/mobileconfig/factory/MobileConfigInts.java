package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigInts {
    public static int fromLong(long longValue, int defaultValue) {
        int intValue = (int) longValue;
        return ((long) intValue) == longValue ? intValue : defaultValue;
    }
}
