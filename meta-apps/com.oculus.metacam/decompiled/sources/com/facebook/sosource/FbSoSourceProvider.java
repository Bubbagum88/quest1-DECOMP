package com.facebook.sosource;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.sosource.compactso.CompactSoSourceUtil;
import com.facebook.sosource.compression.CompressionAlgorithm;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbSoSourceProvider {
    public static boolean sEnableCompaction;
    public static boolean sInitialized;

    public static boolean mustUseCompactSoSource(Context context, @Nullable CompressionAlgorithm compressionAlgorithm) {
        if (compressionAlgorithm == null) {
            return false;
        }
        try {
            File soStoreFullPath = CompressedAssetSoSource.getSoStoreFullPath(context);
            File file = new File(context.getApplicationInfo().sourceDir);
            if (CompactSoSourceUtil.isInstanceRunning(soStoreFullPath)) {
                return CompactSoSourceUtil.hasCompressedFiles(soStoreFullPath, file);
            }
            return false;
        } catch (IOException unused) {
            return false;
        }
    }

    public static boolean shouldUseCompactSoSource(Context context, @Nullable CompressionAlgorithm compressionAlgorithm) {
        if (!sEnableCompaction || !CompactSoSourceUtil.isSupported()) {
            return false;
        }
        if (CompactSoSourceUtil.isDisabledForCrashMitigation(context)) {
            return mustUseCompactSoSource(context, compressionAlgorithm);
        }
        boolean z = false;
        try {
            Class<?> compactSoExperiment = CompactSoSourceUtil.getCompactSoExperiment();
            if (compactSoExperiment != null) {
                z = ((Boolean) compactSoExperiment.getMethod("shouldEnableCompactSoSource", Context.class).invoke(null, context)).booleanValue();
            }
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
        }
        if (z) {
            return true;
        }
        return mustUseCompactSoSource(context, compressionAlgorithm);
    }
}
