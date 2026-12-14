package com.oculus.shellenv;

import com.oculus.shellenv.DeviceConfigUtility;

/* loaded from: classes.dex */
final /* synthetic */ class a {

    /* renamed from: a, reason: collision with root package name */
    static final /* synthetic */ int[] f181a = new int[DeviceConfigUtility.a.values().length];

    static {
        try {
            f181a[DeviceConfigUtility.a.BOOLEAN.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            f181a[DeviceConfigUtility.a.STRING.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            f181a[DeviceConfigUtility.a.LONG.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            f181a[DeviceConfigUtility.a.DOUBLE.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
    }
}
