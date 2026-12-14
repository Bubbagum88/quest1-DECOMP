package com.oculus.backuptransportservice.storage.local.filesystem;

import dagger.internal.Factory;

/* loaded from: classes.dex */
public final class PathsWrapper_Factory implements Factory<PathsWrapper> {
    private static final PathsWrapper_Factory INSTANCE = new PathsWrapper_Factory();

    @Override // javax.inject.Provider
    public PathsWrapper get() {
        return provideInstance();
    }

    public static PathsWrapper provideInstance() {
        return new PathsWrapper();
    }

    public static PathsWrapper_Factory create() {
        return INSTANCE;
    }

    public static PathsWrapper newPathsWrapper() {
        return new PathsWrapper();
    }
}
