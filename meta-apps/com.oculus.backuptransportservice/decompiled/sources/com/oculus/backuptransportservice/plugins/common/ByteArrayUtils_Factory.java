package com.oculus.backuptransportservice.plugins.common;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class ByteArrayUtils_Factory implements Factory<ByteArrayUtils> {
    private static final ByteArrayUtils_Factory INSTANCE = new ByteArrayUtils_Factory();

    @Override // javax.inject.Provider
    public ByteArrayUtils get() {
        return provideInstance();
    }

    public static ByteArrayUtils provideInstance() {
        return new ByteArrayUtils();
    }

    public static ByteArrayUtils_Factory create() {
        return INSTANCE;
    }

    public static ByteArrayUtils newByteArrayUtils() {
        return new ByteArrayUtils();
    }
}
