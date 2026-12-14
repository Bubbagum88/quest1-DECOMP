package com.oculus.backuptransportservice.settings;

import android.content.SharedPreferences;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class SettingsService_Factory implements Factory<SettingsService> {
    private final Provider<SharedPreferences> sharedPreferencesProvider;

    public SettingsService_Factory(Provider<SharedPreferences> provider) {
        this.sharedPreferencesProvider = provider;
    }

    @Override // javax.inject.Provider
    public SettingsService get() {
        return provideInstance(this.sharedPreferencesProvider);
    }

    public static SettingsService provideInstance(Provider<SharedPreferences> provider) {
        return new SettingsService(provider.get());
    }

    public static SettingsService_Factory create(Provider<SharedPreferences> provider) {
        return new SettingsService_Factory(provider);
    }

    public static SettingsService newSettingsService(SharedPreferences sharedPreferences) {
        return new SettingsService(sharedPreferences);
    }
}
