package com.oculus.backuptransportservice.transport;

import android.content.Context;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.os.VrFocusManager;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class AppBackupEligibilityFilter_Factory implements Factory<AppBackupEligibilityFilter> {
    private final Provider<Context> contextProvider;
    private final Provider<DeviceBackupEligibilityFilter> deviceBackupEligibilityFilterProvider;
    private final Provider<OculusStorageServerProxy> storageServerProxyProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;
    private final Provider<UserBackupEligibilityFilter> userBackupEligibilityFilterProvider;
    private final Provider<VrFocusManager> vrFocusManagerProvider;

    public AppBackupEligibilityFilter_Factory(Provider<Context> provider, Provider<OculusStorageServerProxy> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<VrFocusManager> provider6) {
        this.contextProvider = provider;
        this.storageServerProxyProvider = provider2;
        this.userBackupEligibilityFilterProvider = provider3;
        this.deviceBackupEligibilityFilterProvider = provider4;
        this.telemetryServiceProvider = provider5;
        this.vrFocusManagerProvider = provider6;
    }

    @Override // javax.inject.Provider
    public AppBackupEligibilityFilter get() {
        return provideInstance(this.contextProvider, this.storageServerProxyProvider, this.userBackupEligibilityFilterProvider, this.deviceBackupEligibilityFilterProvider, this.telemetryServiceProvider, this.vrFocusManagerProvider);
    }

    public static AppBackupEligibilityFilter provideInstance(Provider<Context> provider, Provider<OculusStorageServerProxy> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<VrFocusManager> provider6) {
        return new AppBackupEligibilityFilter(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get(), provider6.get());
    }

    public static AppBackupEligibilityFilter_Factory create(Provider<Context> provider, Provider<OculusStorageServerProxy> provider2, Provider<UserBackupEligibilityFilter> provider3, Provider<DeviceBackupEligibilityFilter> provider4, Provider<TelemetryService> provider5, Provider<VrFocusManager> provider6) {
        return new AppBackupEligibilityFilter_Factory(provider, provider2, provider3, provider4, provider5, provider6);
    }

    public static AppBackupEligibilityFilter newAppBackupEligibilityFilter(Context context, OculusStorageServerProxy oculusStorageServerProxy, UserBackupEligibilityFilter userBackupEligibilityFilter, DeviceBackupEligibilityFilter deviceBackupEligibilityFilter, TelemetryService telemetryService, VrFocusManager vrFocusManager) {
        return new AppBackupEligibilityFilter(context, oculusStorageServerProxy, userBackupEligibilityFilter, deviceBackupEligibilityFilter, telemetryService, vrFocusManager);
    }
}
