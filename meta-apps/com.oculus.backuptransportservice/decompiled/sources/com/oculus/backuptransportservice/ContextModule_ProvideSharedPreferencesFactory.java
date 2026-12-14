package com.oculus.backuptransportservice;

import android.content.SharedPreferences;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class ContextModule_ProvideSharedPreferencesFactory implements Factory<SharedPreferences> {
    private final ContextModule module;

    public ContextModule_ProvideSharedPreferencesFactory(ContextModule contextModule) {
        this.module = contextModule;
    }

    @Override // javax.inject.Provider
    public SharedPreferences get() {
        return provideInstance(this.module);
    }

    public static SharedPreferences provideInstance(ContextModule contextModule) {
        return proxyProvideSharedPreferences(contextModule);
    }

    public static ContextModule_ProvideSharedPreferencesFactory create(ContextModule contextModule) {
        return new ContextModule_ProvideSharedPreferencesFactory(contextModule);
    }

    public static SharedPreferences proxyProvideSharedPreferences(ContextModule contextModule) {
        SharedPreferences provideSharedPreferences = contextModule.provideSharedPreferences();
        Preconditions.checkNotNull(provideSharedPreferences, "Cannot return null from a non-@Nullable @Provides method");
        return provideSharedPreferences;
    }
}
