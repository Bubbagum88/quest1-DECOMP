package com.facebook.sosource.compactso;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.Build;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.FileLocker;
import com.facebook.soloader.SysUtil;
import com.facebook.sosource.compression.CompressionAlgorithm;
import com.facebook.storage.cask.startup.StartupCask;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.Constructor;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompactSoSourceUtil {
    public static final String COMPACT_SO_SOURCE_DISABLE_FILE_NAME = "disable_compaction454884045";

    @Nullable
    public static Class<?> sExperimentClass = null;

    @Nullable
    public static Boolean sHasExperimentClass = null;

    @Nullable
    public static Constructor sCompactSoConstructor = null;

    @Nullable
    public static Boolean sHasCompactSo = null;
    public static final Set<String> SUPPORTED_ABIS = new HashSet(Arrays.asList("armeabi", "armeabi-v7a", "arm64-v8a"));

    @Nullable
    public static Constructor getCompactSoConstructor() {
        if (sHasCompactSo == null) {
            synchronized (CompactSoSourceUtil.class) {
                if (sHasCompactSo == null) {
                    String str = null;
                    try {
                        try {
                            sCompactSoConstructor = Class.forName("com.facebook.sosource.compactso.CompactSoSource").getConstructor(Context.class, CompressionAlgorithm.class, CompactSoSourceConfig.class);
                            sHasCompactSo = true;
                        } catch (NoSuchMethodException e) {
                            str = e.toString();
                            sHasCompactSo = false;
                        }
                    } catch (ClassNotFoundException e2) {
                        str = e2.toString();
                        sHasCompactSo = false;
                    } catch (SecurityException e3) {
                        str = e3.toString();
                        sHasCompactSo = false;
                    }
                    if (str != null) {
                        BLog.e("CompactSoSource", "Failed to find CompactSoSource constructor: %s", str);
                    }
                }
            }
        }
        return sCompactSoConstructor;
    }

    @Nullable
    public static Class<?> getCompactSoExperiment() {
        if (sHasExperimentClass == null) {
            synchronized (CompactSoSourceUtil.class) {
                if (sHasExperimentClass == null) {
                    try {
                        sExperimentClass = Class.forName("com.facebook.sosource.compactso.CompactSoSourceExperimentConfig");
                        sHasExperimentClass = true;
                    } catch (ClassNotFoundException unused) {
                        sHasExperimentClass = false;
                    }
                }
            }
        }
        return sExperimentClass;
    }

    @TargetApi(4)
    public static File getCompactSoSourceDir(Context context) {
        File withoutInit = StartupCask.getWithoutInit(context, 1224234478);
        if (withoutInit.exists() && !withoutInit.isDirectory()) {
            withoutInit.delete();
        }
        if (!withoutInit.exists()) {
            withoutInit.mkdir();
        }
        if (withoutInit.isDirectory()) {
            return withoutInit;
        }
        throw new RuntimeException("could not create compactSoSource directory");
    }

    public static boolean hasCompressedFiles(File file, File file2) throws IOException {
        FileLocker fileLocker;
        SysUtil.mkdirOrThrow(file);
        try {
            fileLocker = SysUtil.getOrCreateLockOnDir(file, new File(file, "dso_lock"), true);
            try {
                boolean z = false;
                if (file.exists()) {
                    long length = (file2.getCanonicalFile().getPath().length() + 1) * 2;
                    if (file.length() != length + ((4 - (length % 4)) % 4) + 20) {
                        z = true;
                    }
                }
                if (fileLocker != null) {
                    fileLocker.close();
                }
                return z;
            } catch (Throwable th) {
                th = th;
                if (fileLocker != null) {
                    fileLocker.close();
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            fileLocker = null;
        }
    }

    @TargetApi(4)
    public static boolean isDisabledForCrashMitigation(Context context) {
        boolean z = false;
        try {
            FileLocker lock = FileLocker.lock(new File(getCompactSoSourceDir(context), "lock"));
            try {
                File compactSoSourceDir = getCompactSoSourceDir(context);
                String str = COMPACT_SO_SOURCE_DISABLE_FILE_NAME;
                z = new File(compactSoSourceDir, str).exists();
                File[] listFiles = getCompactSoSourceDir(context).listFiles();
                if (listFiles != null) {
                    for (File file : listFiles) {
                        String name = file.getName();
                        if (!"lock".equals(name) && !str.equals(name)) {
                            file.delete();
                        }
                    }
                }
                if (lock != null) {
                    lock.close();
                    return z;
                }
            } catch (Throwable th) {
                if (lock != null) {
                    try {
                        lock.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException unused2) {
        }
        return z;
    }

    public static boolean isInstanceRunning(File file) throws IOException {
        SysUtil.mkdirOrThrow(file);
        FileLocker orCreateLockOnDir = SysUtil.getOrCreateLockOnDir(file, new File(file, "dso_instance_lock"), false);
        boolean z = orCreateLockOnDir == null;
        if (orCreateLockOnDir != null) {
            orCreateLockOnDir.close();
        }
        return z;
    }

    public static boolean isSupported() {
        String property;
        String property2;
        int i = Build.VERSION.SDK_INT;
        if (i >= 21 && i != 24 && i != 25) {
            String[] supportedAbis = SysUtil.getSupportedAbis();
            if (supportedAbis.length == 0 || !SUPPORTED_ABIS.contains(supportedAbis[0]) || (property = System.getProperty("os.name")) == null || !property.equals("Linux") || (property2 = System.getProperty("os.version")) == null) {
                return false;
            }
            String[] split = property2.split("\\.");
            try {
                int length = split.length;
                int parseInt = length > 0 ? Integer.parseInt(split[0]) : 0;
                int parseInt2 = length > 1 ? Integer.parseInt(split[1]) : 0;
                if (parseInt >= 3) {
                    return parseInt != 3 || parseInt2 >= 17;
                }
            } catch (NumberFormatException unused) {
            }
        }
        return false;
    }
}
