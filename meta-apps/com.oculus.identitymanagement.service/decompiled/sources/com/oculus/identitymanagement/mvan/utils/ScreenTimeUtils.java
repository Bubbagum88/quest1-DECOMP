package com.oculus.identitymanagement.mvan.utils;

import com.oculus.graphql.oculus.calls.TimezoneIDEnum;

/* loaded from: classes.dex */
public final class ScreenTimeUtils {
    @TimezoneIDEnum
    public static final String getTimezoneIDEnumFromID(String str) {
        try {
            String upperCase = str.replace("/", "_").replace("-", "_").toUpperCase();
            TimezoneIDEnum.class.getField(upperCase);
            return upperCase;
        } catch (Exception unused) {
            return "AMERICA_LOS_ANGELES";
        }
    }
}
