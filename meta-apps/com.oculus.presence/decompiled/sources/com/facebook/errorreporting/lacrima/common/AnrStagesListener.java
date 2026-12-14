package com.facebook.errorreporting.lacrima.common;

/* loaded from: classes.dex */
public interface AnrStagesListener {
    void onProcessErrorAnr();

    void onProcessErrorAnrCleared();

    void onSigquit();

    void onSigquitTraces();
}
