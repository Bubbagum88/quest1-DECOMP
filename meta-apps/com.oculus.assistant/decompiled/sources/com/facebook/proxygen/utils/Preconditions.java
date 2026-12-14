package com.facebook.proxygen.utils;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public final class Preconditions {
    public static Object checkNotNull(Object obj, Object obj2) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0B(String.valueOf(obj2));
    }

    public static void checkState(boolean z, Object obj) {
        if (!z) {
            throw AnonymousClass000.A0A(String.valueOf(obj));
        }
    }

    public static void checkState(boolean z) {
        if (z) {
        } else {
            throw new IllegalStateException();
        }
    }

    public static Object checkNotNull(Object obj) {
        return obj;
    }
}
