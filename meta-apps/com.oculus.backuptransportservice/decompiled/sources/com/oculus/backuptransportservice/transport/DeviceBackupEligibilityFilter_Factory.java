package com.oculus.backuptransportservice.transport;

import com.oculus.os.PreferencesManager;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class DeviceBackupEligibilityFilter_Factory implements Factory<DeviceBackupEligibilityFilter> {
    private final Provider<PreferencesManager> preferencesManagerProvider;

    public DeviceBackupEligibilityFilter_Factory(Provider<PreferencesManager> provider) {
        this.preferencesManagerProvider = provider;
    }

    @Override // javax.inject.Provider
    public DeviceBackupEligibilityFilter get() {
        return provideInstance(this.preferencesManagerProvider);
    }

    public static DeviceBackupEligibilityFilter provideInstance(Provider<PreferencesManager> provider) {
        return new DeviceBackupEligibilityFilter(provider.get());
    }

    public static DeviceBackupEligibilityFilter_Factory create(Provider<PreferencesManager> provider) {
        return new DeviceBackupEligibilityFilter_Factory(provider);
    }

    public static DeviceBackupEligibilityFilter newDeviceBackupEligibilityFilter(PreferencesManager preferencesManager) {
        return new DeviceBackupEligibilityFilter(preferencesManager);
    }
}
