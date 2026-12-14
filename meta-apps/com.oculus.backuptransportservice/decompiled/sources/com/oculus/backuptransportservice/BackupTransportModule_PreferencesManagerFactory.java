package com.oculus.backuptransportservice;

import com.oculus.os.PreferencesManager;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_PreferencesManagerFactory implements Factory<PreferencesManager> {
    private final BackupTransportModule module;

    public BackupTransportModule_PreferencesManagerFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public PreferencesManager get() {
        return provideInstance(this.module);
    }

    public static PreferencesManager provideInstance(BackupTransportModule backupTransportModule) {
        return proxyPreferencesManager(backupTransportModule);
    }

    public static BackupTransportModule_PreferencesManagerFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_PreferencesManagerFactory(backupTransportModule);
    }

    public static PreferencesManager proxyPreferencesManager(BackupTransportModule backupTransportModule) {
        PreferencesManager preferencesManager = backupTransportModule.preferencesManager();
        Preconditions.checkNotNull(preferencesManager, "Cannot return null from a non-@Nullable @Provides method");
        return preferencesManager;
    }
}
