package com.oculus.backuptransportservice;

import android.os.IBinder;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_JobSchedulerBinderFactory implements Factory<IBinder> {
    private final BackupTransportModule module;

    public BackupTransportModule_JobSchedulerBinderFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public IBinder get() {
        return provideInstance(this.module);
    }

    public static IBinder provideInstance(BackupTransportModule backupTransportModule) {
        return proxyJobSchedulerBinder(backupTransportModule);
    }

    public static BackupTransportModule_JobSchedulerBinderFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_JobSchedulerBinderFactory(backupTransportModule);
    }

    public static IBinder proxyJobSchedulerBinder(BackupTransportModule backupTransportModule) {
        IBinder jobSchedulerBinder = backupTransportModule.jobSchedulerBinder();
        Preconditions.checkNotNull(jobSchedulerBinder, "Cannot return null from a non-@Nullable @Provides method");
        return jobSchedulerBinder;
    }
}
