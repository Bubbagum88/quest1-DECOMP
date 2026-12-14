package com.oculus.backuptransportservice;

import android.app.backup.IBackupManager;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_IBackupManagerFactory implements Factory<IBackupManager> {
    private final BackupTransportModule module;

    public BackupTransportModule_IBackupManagerFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public IBackupManager get() {
        return provideInstance(this.module);
    }

    public static IBackupManager provideInstance(BackupTransportModule backupTransportModule) {
        return proxyIBackupManager(backupTransportModule);
    }

    public static BackupTransportModule_IBackupManagerFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_IBackupManagerFactory(backupTransportModule);
    }

    public static IBackupManager proxyIBackupManager(BackupTransportModule backupTransportModule) {
        IBackupManager iBackupManager = backupTransportModule.iBackupManager();
        Preconditions.checkNotNull(iBackupManager, "Cannot return null from a non-@Nullable @Provides method");
        return iBackupManager;
    }
}
