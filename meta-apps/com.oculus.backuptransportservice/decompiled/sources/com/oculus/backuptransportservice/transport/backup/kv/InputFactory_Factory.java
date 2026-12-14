package com.oculus.backuptransportservice.transport.backup.kv;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class InputFactory_Factory implements Factory<InputFactory> {
    private static final InputFactory_Factory INSTANCE = new InputFactory_Factory();

    @Override // javax.inject.Provider
    public InputFactory get() {
        return provideInstance();
    }

    public static InputFactory provideInstance() {
        return new InputFactory();
    }

    public static InputFactory_Factory create() {
        return INSTANCE;
    }

    public static InputFactory newInputFactory() {
        return new InputFactory();
    }
}
