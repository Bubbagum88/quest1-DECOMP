package com.oculus.backuptransportservice.transport.restore;

import com.oculus.backuptransportservice.plugins.restore.RestorePlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.AppBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.restore.full.FullRestoreCoordinator;
import com.oculus.backuptransportservice.transport.restore.kv.KvRestoreCoordinator;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class RestoreCoordinator_Factory implements Factory<RestoreCoordinator> {
    private final Provider<AppBackupEligibilityFilter> appBackupEligibilityFilterProvider;
    private final Provider<FullRestoreCoordinator> fullRestoreCoordinatorProvider;
    private final Provider<KvRestoreCoordinator> kvRestoreCoordinatorProvider;
    private final Provider<RestorePlugin> restorePluginProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public RestoreCoordinator_Factory(Provider<RestorePlugin> provider, Provider<SettingsService> provider2, Provider<FullRestoreCoordinator> provider3, Provider<KvRestoreCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        this.restorePluginProvider = provider;
        this.settingsServiceProvider = provider2;
        this.fullRestoreCoordinatorProvider = provider3;
        this.kvRestoreCoordinatorProvider = provider4;
        this.appBackupEligibilityFilterProvider = provider5;
        this.telemetryServiceProvider = provider6;
    }

    @Override // javax.inject.Provider
    public RestoreCoordinator get() {
        return provideInstance(this.restorePluginProvider, this.settingsServiceProvider, this.fullRestoreCoordinatorProvider, this.kvRestoreCoordinatorProvider, this.appBackupEligibilityFilterProvider, this.telemetryServiceProvider);
    }

    public static RestoreCoordinator provideInstance(Provider<RestorePlugin> provider, Provider<SettingsService> provider2, Provider<FullRestoreCoordinator> provider3, Provider<KvRestoreCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        return new RestoreCoordinator(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get(), provider6.get());
    }

    public static RestoreCoordinator_Factory create(Provider<RestorePlugin> provider, Provider<SettingsService> provider2, Provider<FullRestoreCoordinator> provider3, Provider<KvRestoreCoordinator> provider4, Provider<AppBackupEligibilityFilter> provider5, Provider<TelemetryService> provider6) {
        return new RestoreCoordinator_Factory(provider, provider2, provider3, provider4, provider5, provider6);
    }

    public static RestoreCoordinator newRestoreCoordinator(RestorePlugin restorePlugin, SettingsService settingsService, FullRestoreCoordinator fullRestoreCoordinator, KvRestoreCoordinator kvRestoreCoordinator, AppBackupEligibilityFilter appBackupEligibilityFilter, TelemetryService telemetryService) {
        return new RestoreCoordinator(restorePlugin, settingsService, fullRestoreCoordinator, kvRestoreCoordinator, appBackupEligibilityFilter, telemetryService);
    }
}
