package com.oculus.backuptransportservice.plugins.common;

import android.content.Context;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class ZipUtils_Factory implements Factory<ZipUtils> {
    private final Provider<Context> contextProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public ZipUtils_Factory(Provider<Context> provider, Provider<SettingsService> provider2, Provider<TelemetryService> provider3) {
        this.contextProvider = provider;
        this.settingsServiceProvider = provider2;
        this.telemetryServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public ZipUtils get() {
        return provideInstance(this.contextProvider, this.settingsServiceProvider, this.telemetryServiceProvider);
    }

    public static ZipUtils provideInstance(Provider<Context> provider, Provider<SettingsService> provider2, Provider<TelemetryService> provider3) {
        return new ZipUtils(provider.get(), provider2.get(), provider3.get());
    }

    public static ZipUtils_Factory create(Provider<Context> provider, Provider<SettingsService> provider2, Provider<TelemetryService> provider3) {
        return new ZipUtils_Factory(provider, provider2, provider3);
    }

    public static ZipUtils newZipUtils(Context context, SettingsService settingsService, TelemetryService telemetryService) {
        return new ZipUtils(context, settingsService, telemetryService);
    }
}
