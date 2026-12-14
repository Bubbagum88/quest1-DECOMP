package com.oculus.deviceconfigclient;

import com.oculus.deviceconfigclient.p;

/* loaded from: classes.dex */
final /* synthetic */ class q {

    /* renamed from: a, reason: collision with root package name */
    static final /* synthetic */ int[] f118a = new int[p.a.values().length];

    static {
        try {
            f118a[p.a.FromService.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            f118a[p.a.FromServicePrefetch.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            f118a[p.a.FromCache.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            f118a[p.a.NotSet.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
    }
}
