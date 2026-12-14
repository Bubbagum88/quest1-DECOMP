package com.oculus.backuptransportservice;

import com.google.gson.Gson;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class BackupTransportModule_GsonFactory implements Factory<Gson> {
    private final BackupTransportModule module;

    public BackupTransportModule_GsonFactory(BackupTransportModule backupTransportModule) {
        this.module = backupTransportModule;
    }

    @Override // javax.inject.Provider
    public Gson get() {
        return provideInstance(this.module);
    }

    public static Gson provideInstance(BackupTransportModule backupTransportModule) {
        return proxyGson(backupTransportModule);
    }

    public static BackupTransportModule_GsonFactory create(BackupTransportModule backupTransportModule) {
        return new BackupTransportModule_GsonFactory(backupTransportModule);
    }

    public static Gson proxyGson(BackupTransportModule backupTransportModule) {
        Gson gson = backupTransportModule.gson();
        Preconditions.checkNotNull(gson, "Cannot return null from a non-@Nullable @Provides method");
        return gson;
    }
}
