package com.facebook.soloader;

import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public abstract class NativeLibrary {
    public static final String TAG = "com.facebook.soloader.NativeLibrary";

    @Nullable
    public List<String> mLibraryNames;
    public final Object mLock = AnonymousClass001.A00();
    public Boolean mLoadLibraries = true;
    public boolean mLibrariesLoaded = false;

    @Nullable
    public volatile UnsatisfiedLinkError mLinkError = null;

    public NativeLibrary(List<String> list) {
        this.mLibraryNames = list;
    }
}
