package com.oculus.backuptransportservice;

import android.os.UserManager;
import com.google.gson.Gson;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysParser;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysTelemetryReporter;
import dagger.internal.Factory;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportModule_DumpsysTelemetryReporterFactory implements Factory<DumpsysTelemetryReporter> {
    private final Provider<DumpsysParser> dumpsysParserProvider;
    private final Provider<Gson> gsonProvider;
    private final BackupTransportModule module;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;
    private final Provider<UserManager> userManagerProvider;

    public BackupTransportModule_DumpsysTelemetryReporterFactory(BackupTransportModule backupTransportModule, Provider<TelemetryService> provider, Provider<DumpsysParser> provider2, Provider<SettingsService> provider3, Provider<Gson> provider4, Provider<UserManager> provider5) {
        this.module = backupTransportModule;
        this.telemetryServiceProvider = provider;
        this.dumpsysParserProvider = provider2;
        this.settingsServiceProvider = provider3;
        this.gsonProvider = provider4;
        this.userManagerProvider = provider5;
    }

    @Override // javax.inject.Provider
    public DumpsysTelemetryReporter get() {
        return provideInstance(this.module, this.telemetryServiceProvider, this.dumpsysParserProvider, this.settingsServiceProvider, this.gsonProvider, this.userManagerProvider);
    }

    public static DumpsysTelemetryReporter provideInstance(BackupTransportModule backupTransportModule, Provider<TelemetryService> provider, Provider<DumpsysParser> provider2, Provider<SettingsService> provider3, Provider<Gson> provider4, Provider<UserManager> provider5) {
        return proxyDumpsysTelemetryReporter(backupTransportModule, provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get());
    }

    public static BackupTransportModule_DumpsysTelemetryReporterFactory create(BackupTransportModule backupTransportModule, Provider<TelemetryService> provider, Provider<DumpsysParser> provider2, Provider<SettingsService> provider3, Provider<Gson> provider4, Provider<UserManager> provider5) {
        return new BackupTransportModule_DumpsysTelemetryReporterFactory(backupTransportModule, provider, provider2, provider3, provider4, provider5);
    }

    public static DumpsysTelemetryReporter proxyDumpsysTelemetryReporter(BackupTransportModule backupTransportModule, TelemetryService telemetryService, DumpsysParser dumpsysParser, SettingsService settingsService, Gson gson, UserManager userManager) {
        DumpsysTelemetryReporter dumpsysTelemetryReporter = backupTransportModule.dumpsysTelemetryReporter(telemetryService, dumpsysParser, settingsService, gson, userManager);
        Preconditions.checkNotNull(dumpsysTelemetryReporter, "Cannot return null from a non-@Nullable @Provides method");
        return dumpsysTelemetryReporter;
    }
}
