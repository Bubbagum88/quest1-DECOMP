package com.facebook.quicklog.utils;

/* loaded from: classes.dex */
public interface ProcessProxy {
    long getElapsedCpuTime();

    Thread getMainThread();

    int getThreadPriority(int i);

    int myTid();
}
