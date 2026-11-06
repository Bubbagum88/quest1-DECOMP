package com.facebook.react.bridge;

import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public abstract class ModuleHolder {
    public static final AtomicInteger A00 = new AtomicInteger(1);

    public abstract NativeModule getModule();

    public abstract String getName();
}
