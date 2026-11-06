package com.facebook.react.bridge;

/* loaded from: classes.dex */
public interface NativeModule {
    @Deprecated
    boolean canOverrideExistingModule();

    String getName();

    void initialize();

    void invalidate();
}
