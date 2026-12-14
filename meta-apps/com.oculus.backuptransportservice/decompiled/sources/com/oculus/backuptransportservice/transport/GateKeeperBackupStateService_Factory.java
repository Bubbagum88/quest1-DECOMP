package com.oculus.backuptransportservice.transport;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class GateKeeperBackupStateService_Factory implements Factory<GateKeeperBackupStateService> {
    private static final GateKeeperBackupStateService_Factory INSTANCE = new GateKeeperBackupStateService_Factory();

    @Override // javax.inject.Provider
    public GateKeeperBackupStateService get() {
        return provideInstance();
    }

    public static GateKeeperBackupStateService provideInstance() {
        return new GateKeeperBackupStateService();
    }

    public static GateKeeperBackupStateService_Factory create() {
        return INSTANCE;
    }

    public static GateKeeperBackupStateService newGateKeeperBackupStateService() {
        return new GateKeeperBackupStateService();
    }
}
