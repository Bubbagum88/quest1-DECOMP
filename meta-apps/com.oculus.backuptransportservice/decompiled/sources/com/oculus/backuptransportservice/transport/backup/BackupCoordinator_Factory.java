package com.oculus.backuptransportservice.transport.backup;

import com.oculus.backuptransportservice.plugins.backup.BackupPlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.AppBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupCoordinator;
import com.oculus.backuptransportservice.transport.backup.kv.KvBackupCoordinator;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupCoordinator_Factory implements Factory<BackupCoordinator> {
    private final Provider<AppBackupEligibilityFilter> appBackupEligibilityFilterProvider;
    private final Provider<BackupPlugin> backupPluginProvider;
    private final Provider<FullBackupCoordinator> fullBackupCoordinatorProvider;
    private final Provider<KvBackupCoordinator> kvBackupCoordinatorProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public BackupCoordinator_Factory(Provider<SettingsService> provider, Provider<BackupPlugin> provider2, Provider<KvBackupCoordinator> provider3, Provider<FullBackupCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        this.settingsServiceProvider = provider;
        this.backupPluginProvider = provider2;
        this.kvBackupCoordinatorProvider = provider3;
        this.fullBackupCoordinatorProvider = provider4;
        this.appBackupEligibilityFilterProvider = provider5;
        this.telemetryServiceProvider = provider6;
    }

    @Override // javax.inject.Provider
    public BackupCoordinator get() {
        return provideInstance(this.settingsServiceProvider, this.backupPluginProvider, this.kvBackupCoordinatorProvider, this.fullBackupCoordinatorProvider, this.appBackupEligibilityFilterProvider, this.telemetryServiceProvider);
    }

    public static BackupCoordinator provideInstance(Provider<SettingsService> provider, Provider<BackupPlugin> provider2, Provider<KvBackupCoordinator> provider3, Provider<FullBackupCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        return new BackupCoordinator(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get(), provider6.get());
    }

    public static BackupCoordinator_Factory create(Provider<SettingsService> provider, Provider<BackupPlugin> provider2, Provider<KvBackupCoordinator> provider3, Provider<FullBackupCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        return new BackupCoordinator_Factory(provider, provider2, provider3, provider4, provider5, provider6);
    }

    public static BackupCoordinator newBackupCoordinator(SettingsService settingsService, BackupPlugin backupPlugin, KvBackupCoordinator kvBackupCoordinator, FullBackupCoordinator fullBackupCoordinator, AppBackupEligibilityFilter appBackupEligibilityFilter, TelemetryService telemetryService) {
        return new BackupCoordinator(settingsService, backupPlugin, kvBackupCoordinator, fullBackupCoordinator, appBackupEligibilityFilter, telemetryService);
    }
}
