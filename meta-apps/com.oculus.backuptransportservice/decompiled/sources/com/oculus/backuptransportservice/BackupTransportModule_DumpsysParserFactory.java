package com.oculus.backuptransportservice;

import android.app.backup.IBackupManager;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpHelper;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysParser;
import dagger.internal.Factory;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportModule_DumpsysParserFactory implements Factory<DumpsysParser> {
    private final Provider<IBackupManager> backupManagerProvider;
    private final Provider<DumpHelper> dumpHelperProvider;
    private final BackupTransportModule module;

    public BackupTransportModule_DumpsysParserFactory(BackupTransportModule backupTransportModule, Provider<IBackupManager> provider, Provider<DumpHelper> provider2) {
        this.module = backupTransportModule;
        this.backupManagerProvider = provider;
        this.dumpHelperProvider = provider2;
    }

    @Override // javax.inject.Provider
    public DumpsysParser get() {
        return provideInstance(this.module, this.backupManagerProvider, this.dumpHelperProvider);
    }

    public static DumpsysParser provideInstance(BackupTransportModule backupTransportModule, Provider<IBackupManager> provider, Provider<DumpHelper> provider2) {
        return proxyDumpsysParser(backupTransportModule, provider.get(), provider2.get());
    }

    public static BackupTransportModule_DumpsysParserFactory create(BackupTransportModule backupTransportModule, Provider<IBackupManager> provider, Provider<DumpHelper> provider2) {
        return new BackupTransportModule_DumpsysParserFactory(backupTransportModule, provider, provider2);
    }

    public static DumpsysParser proxyDumpsysParser(BackupTransportModule backupTransportModule, IBackupManager iBackupManager, DumpHelper dumpHelper) {
        DumpsysParser dumpsysParser = backupTransportModule.dumpsysParser(iBackupManager, dumpHelper);
        Preconditions.checkNotNull(dumpsysParser, "Cannot return null from a non-@Nullable @Provides method");
        return dumpsysParser;
    }
}
