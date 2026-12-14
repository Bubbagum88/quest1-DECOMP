package com.facebook.mobileconfig;

import X.C0Q5;
import com.facebook.jni.HybridData;
import java.util.Map;

/* loaded from: classes.dex */
public class MobileConfigCrashReportUtils {
    public final HybridData mHybridData = initHybrid();

    public static native HybridData initHybrid();

    public native void addCanaryData(String str, String str2);

    public native void clear();

    public native long count();

    public native Map getAllCanaryData();

    public native Map getAllLastFetchTimestamps();

    public native void setUpdateListener(MobileConfigCanaryChangeListener mobileConfigCanaryChangeListener);

    static {
        C0Q5.A02("mobileconfig-jni");
    }
}
