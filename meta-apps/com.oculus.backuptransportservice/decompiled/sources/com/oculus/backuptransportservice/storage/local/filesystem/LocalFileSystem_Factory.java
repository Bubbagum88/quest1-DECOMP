package com.oculus.backuptransportservice.storage.local.filesystem;

import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalFileSystem_Factory implements Factory<LocalFileSystem> {
    private final Provider<FilesWrapper> filesWrapperProvider;
    private final Provider<PathsWrapper> pathsWrapperProvider;

    public LocalFileSystem_Factory(Provider<FilesWrapper> provider, Provider<PathsWrapper> provider2) {
        this.filesWrapperProvider = provider;
        this.pathsWrapperProvider = provider2;
    }

    @Override // javax.inject.Provider
    public LocalFileSystem get() {
        return provideInstance(this.filesWrapperProvider, this.pathsWrapperProvider);
    }

    public static LocalFileSystem provideInstance(Provider<FilesWrapper> provider, Provider<PathsWrapper> provider2) {
        return new LocalFileSystem(provider.get(), provider2.get());
    }

    public static LocalFileSystem_Factory create(Provider<FilesWrapper> provider, Provider<PathsWrapper> provider2) {
        return new LocalFileSystem_Factory(provider, provider2);
    }

    public static LocalFileSystem newLocalFileSystem(FilesWrapper filesWrapper, PathsWrapper pathsWrapper) {
        return new LocalFileSystem(filesWrapper, pathsWrapper);
    }
}
