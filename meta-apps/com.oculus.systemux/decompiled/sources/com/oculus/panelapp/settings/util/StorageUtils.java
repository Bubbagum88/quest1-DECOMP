package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.os.Environment;
import android.os.StatFs;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.pm.OculusPackageStats;
import com.oculus.os.pm.PackageManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StorageUtils {
    private static final long HEADSET_128GB = 137438953472L;
    private static final long HEADSET_256GB = 274877906944L;
    private static final long HEADSET_32GB = 34359738368L;
    private static final long HEADSET_64GB = 68719476736L;
    private static final String TAG = LoggingUtil.tag(StorageUtils.class);

    public static long getAvailableBytes() {
        long availableBytes = new StatFs(Environment.getExternalStorageDirectory().getPath()).getAvailableBytes();
        Log.d(TAG, "getAvailableBytes returning: " + availableBytes);
        return availableBytes;
    }

    public static long getTotalBytes() {
        long totalBytes = new StatFs(Environment.getExternalStorageDirectory().getPath()).getTotalBytes();
        Log.d(TAG, "getTotalBytes returning: " + totalBytes);
        return totalBytes;
    }

    public static long getSystemStorageSize() {
        long headsetSize = getHeadsetSize() - getTotalBytes();
        Log.d(TAG, "getSystemStorageSize returning: " + headsetSize);
        return headsetSize;
    }

    public static long getHeadsetSize() {
        long totalBytes = getTotalBytes();
        if (totalBytes <= HEADSET_32GB) {
            totalBytes = 34359738368L;
        } else if (totalBytes <= HEADSET_64GB) {
            totalBytes = 68719476736L;
        } else if (totalBytes <= HEADSET_128GB) {
            totalBytes = 137438953472L;
        } else if (totalBytes <= HEADSET_256GB) {
            totalBytes = 274877906944L;
        } else {
            Log.w(TAG, "Failed to match headset size heuristic, unknown size " + totalBytes);
        }
        Log.d(TAG, "getHeadsetSize returning: " + totalBytes);
        return totalBytes;
    }

    public static long getAppSizeInBytes(Context context, String str) {
        long j;
        try {
            OculusPackageStats oculusPackageStats = (OculusPackageStats) PackageManager.getInstance().getPackageSizeInfo(context, str).get();
            j = oculusPackageStats.externalObbSize + oculusPackageStats.cacheSize + oculusPackageStats.codeSize + oculusPackageStats.dataSize + oculusPackageStats.externalCacheSize + oculusPackageStats.externalCodeSize + oculusPackageStats.externalDataSize + oculusPackageStats.externalMediaSize;
        } catch (Exception e) {
            e = e;
            j = 0;
        }
        try {
            Log.d(TAG, "getAppSizeInBytes for " + str + " returning: " + j);
        } catch (Exception e2) {
            e = e2;
            Log.e(TAG, "Error getting app size", e);
            return j;
        }
        return j;
    }
}
