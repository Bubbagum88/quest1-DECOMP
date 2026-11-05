package com.oculus.deviceconfigclient.debug.cache.impl;

import kotlin.C0Q1;

/* loaded from: classes2.dex */
public class ValueEntry<V> {
    public static final String TAG = "ValueEntry";
    public final String mSource;
    public final long mTimeInMillis;
    public final V mValue;

    /* JADX WARN: Incorrect types in method signature: (TV;Ljava/lang/String;LX/0Q1;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public ValueEntry(C0Q1 c0q1, Object obj, String str) {
        this.mValue = obj;
        this.mSource = str;
        this.mTimeInMillis = c0q1.now();
    }
}
