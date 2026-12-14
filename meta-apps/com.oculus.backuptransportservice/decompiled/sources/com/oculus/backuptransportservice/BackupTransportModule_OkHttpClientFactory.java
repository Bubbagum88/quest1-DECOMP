package com.oculus.backuptransportservice;

import dagger.internal.Factory;
import dagger.internal.Preconditions;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class BackupTransportModule_OkHttpClientFactory implements Factory<OkHttpClient> {
    private final BackupTransportModule module;

    public BackupTransportModule_OkHttpClientFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public OkHttpClient get() {
        return provideInstance(this.module);
    }

    public static OkHttpClient provideInstance(BackupTransportModule backupTransportModule) {
        return proxyOkHttpClient(backupTransportModule);
    }

    public static BackupTransportModule_OkHttpClientFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_OkHttpClientFactory(backupTransportModule);
    }

    public static OkHttpClient proxyOkHttpClient(BackupTransportModule backupTransportModule) {
        OkHttpClient okHttpClient = backupTransportModule.okHttpClient();
        Preconditions.checkNotNull(okHttpClient, "Cannot return null from a non-@Nullable @Provides method");
        return okHttpClient;
    }
}
