package com.oculus.backuptransportservice.transport;

import android.app.backup.IBackupManager;
import android.content.Context;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysTelemetryReporter;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupStateHandler_Factory implements Factory<BackupStateHandler> {
    private final Provider<IBackupManager> backupManagerProvider;
    private final Provider<Context> contextProvider;
    private final Provider<DeviceBackupEligibilityFilter> deviceBackupEligibilityFilterProvider;
    private final Provider<DumpsysTelemetryReporter> dumpsysTelemetryReporterProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;
    private final Provider<UserBackupEligibilityFilter> userBackupEligibilityFilterProvider;

    public BackupStateHandler_Factory(Provider<Context> provider, Provider<IBackupManager> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<DumpsysTelemetryReporter> provider6) {
        this.contextProvider = provider;
        this.backupManagerProvider = provider2;
        this.userBackupEligibilityFilterProvider = provider3;
        this.deviceBackupEligibilityFilterProvider = provider4;
        this.telemetryServiceProvider = provider5;
        this.dumpsysTelemetryReporterProvider = provider6;
    }

    @Override // javax.inject.Provider
    public BackupStateHandler get() {
        return provideInstance(this.contextProvider, this.backupManagerProvider, this.userBackupEligibilityFilterProvider, this.deviceBackupEligibilityFilterProvider, this.telemetryServiceProvider, this.dumpsysTelemetryReporterProvider);
    }

    public static BackupStateHandler provideInstance(Provider<Context> provider, Provider<IBackupManager> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<DumpsysTelemetryReporter> provider6) {
        return new BackupStateHandler(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get(), provider6.get());
    }

    public static BackupStateHandler_Factory create(Provider<Context> provider, Provider<IBackupManager> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<DumpsysTelemetryReporter> provider6) {
        return new BackupStateHandler_Factory(provider, provider2, provider3, provider4, provider5, provider6);
    }

    public static BackupStateHandler newBackupStateHandler(Context context, IBackupManager iBackupManager, UserBackupEligibilityFilter userBackupEligibilityFilter, DeviceBackupEligibilityFilter deviceBackupEligibilityFilter, TelemetryService telemetryService, DumpsysTelemetryReporter dumpsysTelemetryReporter) {
        return new BackupStateHandler(context, iBackupManager, userBackupEligibilityFilter, deviceBackupEligibilityFilter, telemetryService, dumpsysTelemetryReporter);
    }
}
