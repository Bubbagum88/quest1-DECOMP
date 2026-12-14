package com.facebook.acra.util;

import android.os.Build;
import android.os.Environment;
import android.os.StatFs;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class r {
    public static long a(long j) {
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT >= 18) {
                return (statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) / j;
            }
            return (statFs.getAvailableBlocks() * statFs.getBlockSize()) / j;
        } catch (Exception unused) {
            return -1L;
        }
    }

    public static long b(long j) {
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT >= 18) {
                return (statFs.getBlockCountLong() * statFs.getBlockSizeLong()) / j;
            }
            return (statFs.getBlockCount() * statFs.getBlockSize()) / j;
        } catch (Exception unused) {
            return -1L;
        }
    }

    public static long c(long j) {
        return (b(1L) - a(1L)) / 1024;
    }
}
