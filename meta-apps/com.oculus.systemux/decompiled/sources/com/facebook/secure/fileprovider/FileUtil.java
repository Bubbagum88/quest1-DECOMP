package com.facebook.secure.fileprovider;

import android.os.Environment;
import android.os.ParcelFileDescriptor;
import com.facebook.secure.fileprovider.common.FileStatHelper;
import java.io.File;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class FileUtil {
    public static boolean isFileOnSdCard(@Nullable String str) throws IOException {
        if (str == null) {
            return false;
        }
        ParcelFileDescriptor parcelFileDescriptorOpen = ParcelFileDescriptor.open(new File(str), 268435456);
        try {
            return FileStatHelper.statOpenFile(parcelFileDescriptorOpen).device == getSdCardDevice();
        } finally {
            parcelFileDescriptorOpen.close();
        }
    }

    private static long getSdCardDevice() throws IOException {
        File externalStorageDirectory = Environment.getExternalStorageDirectory();
        if (externalStorageDirectory == null) {
            return -1L;
        }
        ParcelFileDescriptor parcelFileDescriptorOpen = ParcelFileDescriptor.open(externalStorageDirectory, 268435456);
        try {
            return FileStatHelper.statOpenFile(parcelFileDescriptorOpen).device;
        } finally {
            parcelFileDescriptorOpen.close();
        }
    }
}
