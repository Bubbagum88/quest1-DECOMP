package com.facebook.acra.anr.c;

import com.facebook.acra.anr.c.b;

/* loaded from: classes.dex */
final /* synthetic */ class c {
    static final /* synthetic */ int[] a = new int[b.e.values().length];

    static {
        try {
            a[b.e.MONITOR_STARTED.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            a[b.e.ERROR_DETECTED.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            a[b.e.ERROR_CLEARED.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            a[b.e.MAX_NUMBER_AFTER_ERROR.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            a[b.e.MAX_NUMBER_BEFORE_ERROR.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
        try {
            a[b.e.STOP_REQUESTED.ordinal()] = 6;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            a[b.e.ERROR_QUERYING_ACTIVITY_MANAGER.ordinal()] = 7;
        } catch (NoSuchFieldError unused7) {
        }
    }
}
