package com.facebook.soloader;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class SoSource {
    @Nullable
    protected File getSoFileByName(String str) throws IOException {
        return null;
    }

    public abstract int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException;

    protected void prepare(int i) throws IOException {
    }

    public String toString() {
        return getClass().getName();
    }
}
