package com.oculus.backuptransportservice;

import android.content.Context;
import android.os.UserManager;
import dagger.internal.Factory;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportModule_UserManagerFactory implements Factory<UserManager> {
    private final Provider<Context> contextProvider;
    private final BackupTransportModule module;

    public BackupTransportModule_UserManagerFactory(BackupTransportModule backupTransportModule, Provider<Context> provider) {
        this.module = backupTransportModule;
        this.contextProvider = provider;
    }

    @Override // javax.inject.Provider
    public UserManager get() {
        return provideInstance(this.module, this.contextProvider);
    }

    public static UserManager provideInstance(BackupTransportModule backupTransportModule, Provider<Context> provider) {
        return proxyUserManager(backupTransportModule, provider.get());
    }

    public static BackupTransportModule_UserManagerFactory create(BackupTransportModule backupTransportModule, Provider<Context> provider) {
        return new BackupTransportModule_UserManagerFactory(backupTransportModule, provider);
    }

    public static UserManager proxyUserManager(BackupTransportModule backupTransportModule, Context context) {
        UserManager userManager = backupTransportModule.userManager(context);
        Preconditions.checkNotNull(userManager, "Cannot return null from a non-@Nullable @Provides method");
        return userManager;
    }
}
