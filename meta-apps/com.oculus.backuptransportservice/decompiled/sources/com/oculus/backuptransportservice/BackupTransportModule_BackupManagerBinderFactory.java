package com.oculus.backuptransportservice;

import android.os.IBinder;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_BackupManagerBinderFactory implements Factory<IBinder> {
    private final BackupTransportModule module;

    public BackupTransportModule_BackupManagerBinderFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public IBinder get() {
        return provideInstance(this.module);
    }

    public static IBinder provideInstance(BackupTransportModule backupTransportModule) {
        return proxyBackupManagerBinder(backupTransportModule);
    }

    public static BackupTransportModule_BackupManagerBinderFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_BackupManagerBinderFactory(backupTransportModule);
    }

    public static IBinder proxyBackupManagerBinder(BackupTransportModule backupTransportModule) {
        IBinder backupManagerBinder = backupTransportModule.backupManagerBinder();
        Preconditions.checkNotNull(backupManagerBinder, "Cannot return null from a non-@Nullable @Provides method");
        return backupManagerBinder;
    }
}
