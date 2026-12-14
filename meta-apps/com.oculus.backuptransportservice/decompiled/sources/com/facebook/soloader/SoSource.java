package com.facebook.soloader;

import android.os.StrictMode;
import java.io.IOException;

/* loaded from: classes.dex */
public abstract class SoSource {
    public abstract int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException;

    public abstract String toString();
}
