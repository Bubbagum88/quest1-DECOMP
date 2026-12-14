package com.facebook.soloader;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.util.Log;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public abstract class NativeLibrary {
    public static final String TAG = "com.facebook.soloader.NativeLibrary";
    public List mLibraryNames;
    public final Object mLock = AnonymousClass002.A0j();
    public Boolean mLoadLibraries = true;
    public boolean mLibrariesLoaded = false;
    public volatile UnsatisfiedLinkError mLinkError = null;

    public void initialNativeCheck() {
    }

    public boolean loadLibraries() {
        boolean z;
        synchronized (this.mLock) {
            if (this.mLoadLibraries.booleanValue()) {
                try {
                    List list = this.mLibraryNames;
                    if (list != null) {
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            SoLoader.loadLibrary(AnonymousClass001.A0y(it));
                        }
                    }
                    this.mLibrariesLoaded = true;
                    z = true;
                    this.mLibraryNames = null;
                } catch (UnsatisfiedLinkError e) {
                    Log.e(TAG, "Failed to load native lib (initial check): ", e);
                    this.mLinkError = e;
                    this.mLibrariesLoaded = false;
                    z = false;
                    this.mLoadLibraries = false;
                    return z;
                } catch (Throwable th) {
                    Log.e(TAG, "Failed to load native lib (other error): ", th);
                    this.mLinkError = new UnsatisfiedLinkError("Failed loading libraries");
                    this.mLinkError.initCause(th);
                    this.mLibrariesLoaded = false;
                    z = false;
                    this.mLoadLibraries = false;
                    return z;
                }
                this.mLoadLibraries = false;
            } else {
                z = this.mLibrariesLoaded;
            }
        }
        return z;
    }

    public NativeLibrary(List list) {
        this.mLibraryNames = list;
    }

    public void ensureLoaded() {
        if (!loadLibraries()) {
            throw this.mLinkError;
        }
    }

    public UnsatisfiedLinkError getError() {
        return this.mLinkError;
    }
}
