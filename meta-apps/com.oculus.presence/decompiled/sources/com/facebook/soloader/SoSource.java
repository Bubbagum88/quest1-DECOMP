package com.facebook.soloader;

import X.AnonymousClass000;
import android.os.StrictMode;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.util.Collection;

/* loaded from: classes.dex */
public abstract class SoSource {
    public static final int LOAD_FLAG_ALLOW_IMPLICIT_PROVISION = 1;
    public static final int LOAD_FLAG_ALLOW_SOURCE_CHANGE = 2;
    public static final int LOAD_FLAG_MIN_CUSTOM_FLAG = 4;
    public static final int LOAD_RESULT_CORRUPTED_LIB_FILE = 3;
    public static final int LOAD_RESULT_IMPLICITLY_PROVIDED = 2;
    public static final int LOAD_RESULT_LOADED = 1;
    public static final int LOAD_RESULT_NOT_FOUND = 0;
    public static final int PREPARE_FLAG_ALLOW_ASYNC_INIT = 1;
    public static final int PREPARE_FLAG_DISABLE_FS_SYNC_JOB = 4;
    public static final int PREPARE_FLAG_FORCE_REFRESH = 2;

    public void addToLdLibraryPath(Collection collection) {
    }

    public String[] getLibraryDependencies(String str) {
        return null;
    }

    public String getLibraryPath(String str) {
        return null;
    }

    public File getSoFileByName(String str) {
        return null;
    }

    public abstract int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy);

    public void prepare(int i) {
    }

    public abstract File unpackLibrary(String str);

    public String[] getSoSourceAbis() {
        return SysUtil.MarshmallowSysdeps.getSupportedAbis();
    }

    public String toString() {
        return AnonymousClass000.A0i(this);
    }
}
