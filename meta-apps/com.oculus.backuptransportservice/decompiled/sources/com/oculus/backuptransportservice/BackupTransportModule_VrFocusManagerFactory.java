package com.oculus.backuptransportservice;

import com.oculus.os.VrFocusManager;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_VrFocusManagerFactory implements Factory<VrFocusManager> {
    private final BackupTransportModule module;

    public BackupTransportModule_VrFocusManagerFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public VrFocusManager get() {
        return provideInstance(this.module);
    }

    public static VrFocusManager provideInstance(BackupTransportModule backupTransportModule) {
        return proxyVrFocusManager(backupTransportModule);
    }

    public static BackupTransportModule_VrFocusManagerFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_VrFocusManagerFactory(backupTransportModule);
    }

    public static VrFocusManager proxyVrFocusManager(BackupTransportModule backupTransportModule) {
        VrFocusManager vrFocusManager = backupTransportModule.vrFocusManager();
        Preconditions.checkNotNull(vrFocusManager, "Cannot return null from a non-@Nullable @Provides method");
        return vrFocusManager;
    }
}
