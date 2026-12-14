package com.oculus.backuptransportservice.storage.local.filesystem;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class FilesWrapper_Factory implements Factory<FilesWrapper> {
    private static final FilesWrapper_Factory INSTANCE = new FilesWrapper_Factory();

    @Override // javax.inject.Provider
    public FilesWrapper get() {
        return provideInstance();
    }

    public static FilesWrapper provideInstance() {
        return new FilesWrapper();
    }

    public static FilesWrapper_Factory create() {
        return INSTANCE;
    }

    public static FilesWrapper newFilesWrapper() {
        return new FilesWrapper();
    }
}
