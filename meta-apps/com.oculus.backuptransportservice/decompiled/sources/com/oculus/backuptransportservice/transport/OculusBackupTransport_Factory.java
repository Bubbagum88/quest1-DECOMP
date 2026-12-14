package com.oculus.backuptransportservice.transport;

import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.backup.BackupCoordinator;
import com.oculus.backuptransportservice.transport.restore.RestoreCoordinator;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusBackupTransport_Factory implements Factory<OculusBackupTransport> {
    private final Provider<AppBackupEligibilityFilter> appBackupEligibilityFilterProvider;
    private final Provider<BackupCoordinator> backupCoordinatorProvider;
    private final Provider<BackupStateHandler> backupStateHandlerProvider;
    private final Provider<BackupTransportInitializer> backupTransportInitializerProvider;
    private final Provider<RestoreCoordinator> restoreCoordinatorProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public OculusBackupTransport_Factory(Provider<AppBackupEligibilityFilter> provider, Provider<BackupStateHandler> provider2, Provider<BackupTransportInitializer> provider3, Provider<BackupCoordinator> provider4, Provider<RestoreCoordinator> provider5, Provider<TelemetryService> provider6) {
        this.appBackupEligibilityFilterProvider = provider;
        this.backupStateHandlerProvider = provider2;
        this.backupTransportInitializerProvider = provider3;
        this.backupCoordinatorProvider = provider4;
        this.restoreCoordinatorProvider = provider5;
        this.telemetryServiceProvider = provider6;
    }

    @Override // javax.inject.Provider
    public OculusBackupTransport get() {
        return provideInstance(this.appBackupEligibilityFilterProvider, this.backupStateHandlerProvider, this.backupTransportInitializerProvider, this.backupCoordinatorProvider, this.restoreCoordinatorProvider, this.telemetryServiceProvider);
    }

    public static OculusBackupTransport provideInstance(Provider<AppBackupEligibilityFilter> provider, Provider<BackupStateHandler> provider2, Provider<BackupTransportInitializer> provider3, Provider<BackupCoordinator> provider4, Provider<RestoreCoordinator> provider5, Provider<TelemetryService> provider6) {
        return new OculusBackupTransport(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get(), provider6.get());
    }

    public static OculusBackupTransport_Factory create(Provider<AppBackupEligibilityFilter> provider, Provider<BackupStateHandler> provider2, Provider<BackupTransportInitializer> provider3, Provider<BackupCoordinator> provider4, Provider<RestoreCoordinator> provider5, Provider<TelemetryService> provider6) {
        return new OculusBackupTransport_Factory(provider, provider2, provider3, provider4, provider5, provider6);
    }

    public static OculusBackupTransport newOculusBackupTransport(AppBackupEligibilityFilter appBackupEligibilityFilter, BackupStateHandler backupStateHandler, BackupTransportInitializer backupTransportInitializer, BackupCoordinator backupCoordinator, RestoreCoordinator restoreCoordinator, TelemetryService telemetryService) {
        return new OculusBackupTransport(appBackupEligibilityFilter, backupStateHandler, backupTransportInitializer, backupCoordinator, restoreCoordinator, telemetryService);
    }
}
