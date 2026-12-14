package com.oculus.backuptransportservice.crypto;

import android.content.Context;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class PinManager_Factory implements Factory<PinManager> {
    private final Provider<Context> contextProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public PinManager_Factory(Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        this.contextProvider = provider;
        this.telemetryServiceProvider = provider2;
        this.settingsServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public PinManager get() {
        return provideInstance(this.contextProvider, this.telemetryServiceProvider, this.settingsServiceProvider);
    }

    public static PinManager provideInstance(Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        return new PinManager(provider.get(), provider2.get(), provider3.get());
    }

    public static PinManager_Factory create(Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        return new PinManager_Factory(provider, provider2, provider3);
    }

    public static PinManager newPinManager(Context context, TelemetryService telemetryService, SettingsService settingsService) {
        return new PinManager(context, telemetryService, settingsService);
    }
}
