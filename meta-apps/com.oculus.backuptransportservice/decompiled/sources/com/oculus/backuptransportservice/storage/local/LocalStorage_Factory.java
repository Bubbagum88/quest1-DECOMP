package com.oculus.backuptransportservice.storage.local;

import android.content.Context;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.filesystem.LocalFileSystem;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorage_Factory implements Factory<LocalStorage> {
    private final Provider<Context> contextProvider;
    private final Provider<LocalFileSystem> localFileSystemProvider;
    private final Provider<SettingsService> settingsServiceProvider;

    public LocalStorage_Factory(Provider<Context> provider, Provider<LocalFileSystem> provider2, Provider<SettingsService> provider3) {
        this.contextProvider = provider;
        this.localFileSystemProvider = provider2;
        this.settingsServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public LocalStorage get() {
        return provideInstance(this.contextProvider, this.localFileSystemProvider, this.settingsServiceProvider);
    }

    public static LocalStorage provideInstance(Provider<Context> provider, Provider<LocalFileSystem> provider2, Provider<SettingsService> provider3) {
        return new LocalStorage(provider.get(), provider2.get(), provider3.get());
    }

    public static LocalStorage_Factory create(Provider<Context> provider, Provider<LocalFileSystem> provider2, Provider<SettingsService> provider3) {
        return new LocalStorage_Factory(provider, provider2, provider3);
    }

    public static LocalStorage newLocalStorage(Context context, LocalFileSystem localFileSystem, SettingsService settingsService) {
        return new LocalStorage(context, localFileSystem, settingsService);
    }
}
