package com.facebook.acra.util;

import android.os.Build;
import android.os.Environment;
import android.os.StatFs;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StatFsUtil {
    public static long getAvailableInternalStorageSpace(long j) {
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT < 18) {
                return (statFs.getAvailableBlocks() * statFs.getBlockSize()) / j;
            }
            return (statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) / j;
        } catch (Exception unused) {
            return -1L;
        }
    }

    public static long getTotalInternalStorageSpace(long j) {
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT < 18) {
                return (statFs.getBlockCount() * statFs.getBlockSize()) / j;
            }
            return (statFs.getBlockCountLong() * statFs.getBlockSizeLong()) / j;
        } catch (Exception unused) {
            return -1L;
        }
    }

    public static long getUsedInternalStorageSpace(long j) {
        return (getTotalInternalStorageSpace(1L) - getAvailableInternalStorageSpace(1L)) / 1024;
    }
}
