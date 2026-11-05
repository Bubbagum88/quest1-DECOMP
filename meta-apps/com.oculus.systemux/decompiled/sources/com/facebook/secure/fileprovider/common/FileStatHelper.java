package com.facebook.secure.fileprovider.common;

import android.annotation.SuppressLint;
import android.os.ParcelFileDescriptor;
import com.facebook.soloader.SoLoader;
import java.io.IOException;

@SuppressLint({"MissingSoLoaderLibrary"})
/* loaded from: classes.dex */
public class FileStatHelper extends FileStatHelperBase {
    private static native StatInfo statOpenFile(int i) throws IOException;

    static {
        SoLoader.loadLibrary("filestathelper");
    }

    public static StatInfo statOpenFile(ParcelFileDescriptor parcelFileDescriptor) throws IOException {
        return statOpenFile(getFDFromPFD(parcelFileDescriptor));
    }
}
