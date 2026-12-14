package com.facebook.mobileconfig.specifier;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigParamTypeUtil {
    public static String toString(int val) {
        if (val == 0) {
            return "NULL";
        }
        if (val == 1) {
            return "BOOLEAN";
        }
        if (val == 2) {
            return "LONG";
        }
        if (val == 3) {
            return "STRING";
        }
        if (val == 4) {
            return "DOUBLE";
        }
        throw new IllegalArgumentException(String.format("%d is not a MobileConfigParamType", Integer.valueOf(val)));
    }
}
