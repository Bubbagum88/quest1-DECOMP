package com.oculus.deviceconfigclient.debug.cache.impl;

/* loaded from: classes2.dex */
public class ValueEntry {
    public static final String TAG = "ValueEntry";
    public final String mSource;
    public final long mTimeInMillis = System.currentTimeMillis();
    public final Object mValue;

    public ValueEntry(Object obj, String str) {
        this.mValue = obj;
        this.mSource = str;
    }
}
