package com.facebook.secure.fileprovider.common;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.ParcelFileDescriptor;
import com.facebook.annotations.DoNotOptimize;
import java.io.IOException;
import java.lang.reflect.Field;

/* loaded from: classes.dex */
class FileStatHelperBase {
    FileStatHelperBase() {
    }

    public static int getFDFromPFD(ParcelFileDescriptor parcelFileDescriptor) throws NoSuchFieldException, IOException {
        if (Build.VERSION.SDK_INT >= 12) {
            return getFDFromPFDWithAPIAbove12(parcelFileDescriptor);
        }
        try {
            Field field = parcelFileDescriptor.getClass().getField("descriptor");
            field.setAccessible(true);
            return field.getInt(parcelFileDescriptor);
        } catch (IllegalAccessException e) {
            throw new IOException(e);
        } catch (IllegalArgumentException e2) {
            throw new IOException(e2);
        } catch (NoSuchFieldException e3) {
            throw new IOException(e3);
        }
    }

    @TargetApi(12)
    @DoNotOptimize
    private static int getFDFromPFDWithAPIAbove12(ParcelFileDescriptor parcelFileDescriptor) {
        return parcelFileDescriptor.getFd();
    }
}
