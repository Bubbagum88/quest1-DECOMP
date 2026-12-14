package com.oculus.backuptransportservice;

import android.content.Context;
import android.os.IBinder;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpHelper;
import dagger.internal.Factory;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportModule_DumpHelperFactory implements Factory<DumpHelper> {
    private final Provider<IBinder> backupManagerBinderProvider;
    private final Provider<Context> contextProvider;
    private final Provider<IBinder> jobSchedulerBinderProvider;
    private final BackupTransportModule module;

    public BackupTransportModule_DumpHelperFactory(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<IBinder> provider2, Provider<IBinder> provider3) {
        this.module = backupTransportModule;
        this.contextProvider = provider;
        this.backupManagerBinderProvider = provider2;
        this.jobSchedulerBinderProvider = provider3;
    }

    @Override // javax.inject.Provider
    public DumpHelper get() {
        return provideInstance(this.module, this.contextProvider, this.backupManagerBinderProvider, this.jobSchedulerBinderProvider);
    }

    public static DumpHelper provideInstance(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<IBinder> provider2, Provider<IBinder> provider3) {
        return proxyDumpHelper(backupTransportModule, provider.get(), provider2.get(), provider3.get());
    }

    public static BackupTransportModule_DumpHelperFactory create(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<IBinder> provider2, Provider<IBinder> provider3) {
        return new BackupTransportModule_DumpHelperFactory(backupTransportModule, provider, provider2, provider3);
    }

    public static DumpHelper proxyDumpHelper(BackupTransportModule backupTransportModule, Context context, IBinder iBinder, IBinder iBinder2) {
        DumpHelper dumpHelper = backupTransportModule.dumpHelper(context, iBinder, iBinder2);
        Preconditions.checkNotNull(dumpHelper, "Cannot return null from a non-@Nullable @Provides method");
        return dumpHelper;
    }
}
