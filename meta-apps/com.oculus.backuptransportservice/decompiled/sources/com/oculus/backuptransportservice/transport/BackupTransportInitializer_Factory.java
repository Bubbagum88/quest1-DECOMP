package com.oculus.backuptransportservice.transport;

import android.app.backup.IBackupManager;
import android.content.Context;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportInitializer_Factory implements Factory<BackupTransportInitializer> {
    private final Provider<IBackupManager> backupManagerProvider;
    private final Provider<Context> contextProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public BackupTransportInitializer_Factory(Provider<IBackupManager> provider, Provider<SettingsService> provider2, Provider<Context> provider3, Provider<TelemetryService> provider4) {
        this.backupManagerProvider = provider;
        this.settingsServiceProvider = provider2;
        this.contextProvider = provider3;
        this.telemetryServiceProvider = provider4;
    }

    @Override // javax.inject.Provider
    public BackupTransportInitializer get() {
        return provideInstance(this.backupManagerProvider, this.settingsServiceProvider, this.contextProvider, this.telemetryServiceProvider);
    }

    public static BackupTransportInitializer provideInstance(Provider<IBackupManager> provider, Provider<SettingsService> provider2, Provider<Context> provider3, Provider<TelemetryService> provider4) {
        return new BackupTransportInitializer(provider.get(), provider2.get(), provider3.get(), provider4.get());
    }

    public static BackupTransportInitializer_Factory create(Provider<IBackupManager> provider, Provider<SettingsService> provider2, Provider<Context> provider3, Provider<TelemetryService> provider4) {
        return new BackupTransportInitializer_Factory(provider, provider2, provider3, provider4);
    }

    public static BackupTransportInitializer newBackupTransportInitializer(IBackupManager iBackupManager, SettingsService settingsService, Context context, TelemetryService telemetryService) {
        return new BackupTransportInitializer(iBackupManager, settingsService, context, telemetryService);
    }
}
