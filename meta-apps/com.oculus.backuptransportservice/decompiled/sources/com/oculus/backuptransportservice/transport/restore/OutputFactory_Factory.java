package com.oculus.backuptransportservice.transport.restore;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class OutputFactory_Factory implements Factory<OutputFactory> {
    private static final OutputFactory_Factory INSTANCE = new OutputFactory_Factory();

    @Override // javax.inject.Provider
    public OutputFactory get() {
        return provideInstance();
    }

    public static OutputFactory provideInstance() {
        return new OutputFactory();
    }

    public static OutputFactory_Factory create() {
        return INSTANCE;
    }

    public static OutputFactory newOutputFactory() {
        return new OutputFactory();
    }
}
