package com.facebook.errorreporting.lacrima.common;

/* loaded from: classes.dex */
public class LacrimaDebug {
    public static long getFreeMemMb() {
        return (Runtime.getRuntime().maxMemory() - (Runtime.getRuntime().totalMemory() - Runtime.getRuntime().freeMemory())) / 1024;
    }
}
