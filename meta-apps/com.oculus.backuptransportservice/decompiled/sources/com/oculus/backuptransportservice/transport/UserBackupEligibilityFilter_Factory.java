package com.oculus.backuptransportservice.transport;

import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class UserBackupEligibilityFilter_Factory implements Factory<UserBackupEligibilityFilter> {
    private final Provider<GateKeeperBackupStateService> gateKeeperBackupStateServiceProvider;

    public UserBackupEligibilityFilter_Factory(Provider<GateKeeperBackupStateService> provider) {
        this.gateKeeperBackupStateServiceProvider = provider;
    }

    @Override // javax.inject.Provider
    public UserBackupEligibilityFilter get() {
        return provideInstance(this.gateKeeperBackupStateServiceProvider);
    }

    public static UserBackupEligibilityFilter provideInstance(Provider<GateKeeperBackupStateService> provider) {
        return new UserBackupEligibilityFilter(provider.get());
    }

    public static UserBackupEligibilityFilter_Factory create(Provider<GateKeeperBackupStateService> provider) {
        return new UserBackupEligibilityFilter_Factory(provider);
    }

    public static UserBackupEligibilityFilter newUserBackupEligibilityFilter(GateKeeperBackupStateService gateKeeperBackupStateService) {
        return new UserBackupEligibilityFilter(gateKeeperBackupStateService);
    }
}
