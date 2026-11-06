package com.facebook.gk.coldstartbootstrap;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.SynchronizedCollection;
import com.facebook.infer.annotation.ThreadSafe;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@ThreadSafe
/* loaded from: classes.dex */
public final class GkBootstrap {

    @SynchronizedCollection
    private static final Map<String, Integer> sKnownValues = Collections.synchronizedMap(new HashMap());
    private static volatile int sCrashDetectionMaxCrashes = -1;
    private static volatile int sCurrentCrashCount = -1;

    private GkBootstrap() {
    }

    public static void updateGKValueInt(@Nullable Context context, String str, int i) {
        writeGKValueInt(context, str, i, getCurrentCrashCount(context));
    }

    public static int getGkValueInt(Context context, String str, int i) {
        return getGkValueIntWorker(context, str, i, isCrashDetectionOn());
    }

    public static int getGkValueIntNoCrashTracking(@Nullable Context context, String str, int i) {
        return getGkValueIntWorker(context, str, i, false);
    }

    private static int getGkValueIntWorker(@Nullable Context context, String str, int i, boolean z) {
        if (context == null) {
            return i;
        }
        Integer num = sKnownValues.get(str);
        if (num != null) {
            return num.intValue();
        }
        try {
            i = getGkValueIntCore(context, str, z, i);
        } catch (IOException unused) {
        }
        sKnownValues.put(str, Integer.valueOf(i));
        return i;
    }

    @Deprecated
    public static boolean checkIfGkEnabled(Context context, String str) {
        return checkIfGkEnabled(context, str, false);
    }

    public static boolean checkIfGkEnabled(Context context, String str, boolean z) {
        return getGkValueInt(context, str, z ? 1 : 0) == 1;
    }

    private static int getGkValueIntCore(Context context, String str, boolean z, int i) throws IOException {
        boolean zIsNewLocation = isNewLocation(context, str);
        File file = zIsNewLocation ? getFile(context, str) : null;
        if (file == null && !getLegacyFile(context, str).exists()) {
            return i;
        }
        try {
            DataInputStream dataInputStream = new DataInputStream(zIsNewLocation ? new FileInputStream(file) : context.openFileInput(str));
            try {
                int i2 = dataInputStream.readInt();
                if (z && file != null && file.length() >= 8) {
                    checkCrashCount(context, file, dataInputStream.readInt());
                }
                if (!zIsNewLocation) {
                    updateGKValueInt(context, str, i2);
                }
                dataInputStream.close();
                if (!zIsNewLocation) {
                    try {
                        context.deleteFile(str);
                    } catch (SecurityException unused) {
                    }
                }
                return i2;
            } catch (Throwable th) {
                try {
                    dataInputStream.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            if (!zIsNewLocation) {
                try {
                    context.deleteFile(str);
                } catch (SecurityException unused3) {
                }
            }
            throw th2;
        }
    }

    private static void writeGKValueInt(@Nullable Context context, String str, int i, int i2) {
        if (context == null) {
            return;
        }
        try {
            File dir = getDir(context);
            if (!dir.exists()) {
                if (!dir.mkdir()) {
                    return;
                }
            }
            File file = getFile(context, str);
            if (i2 != -1) {
                i2 = adjustCrashCount(file, i2);
            }
            try {
                DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(file));
                try {
                    dataOutputStream.writeInt(i);
                    if (i2 != -1) {
                        dataOutputStream.writeInt(i2);
                    }
                    dataOutputStream.close();
                } catch (Throwable th) {
                    try {
                        dataOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException | SecurityException e) {
                BLog.w("GkBootstrap", e, "Unable to persist GK value to %s", file);
            }
        } catch (SecurityException e2) {
            BLog.e("GkBootstrap", e2, "Unable to create %s directory", "GkBootstrap");
        }
    }

    private static int adjustCrashCount(File file, int i) {
        try {
            if (file.length() >= 8) {
                DataInputStream dataInputStream = new DataInputStream(new FileInputStream(file));
                try {
                    dataInputStream.skipBytes(4);
                    if (dataInputStream.readInt() > i) {
                        dataInputStream.close();
                        return -1;
                    }
                    dataInputStream.close();
                } catch (Throwable th) {
                    try {
                        dataInputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        } catch (IOException | SecurityException e) {
            BLog.w("GkBootstrap", e, "Unable to read crash value of %s", file);
        }
        return i;
    }

    private static void checkCrashCount(Context context, File file, int i) throws IOException {
        if (i < 0) {
            return;
        }
        int currentCrashCount = getCurrentCrashCount(context);
        int i2 = sCrashDetectionMaxCrashes;
        if (i + i2 >= currentCrashCount) {
            return;
        }
        BLog.w("GkBootstrap", "Detected crash loop valueCrashCount=%d currentCrashCount=%d maxCrashes=%d with %s", Integer.valueOf(i), Integer.valueOf(currentCrashCount), Integer.valueOf(i2), file);
        throw new IOException("Crash Count");
    }

    private static int getCurrentCrashCount(@Nullable Context context) {
        if (!isCrashDetectionOn()) {
            return -1;
        }
        int i = sCurrentCrashCount;
        if (i > -1) {
            return i;
        }
        synchronized (GkBootstrap.class) {
            int i2 = sCurrentCrashCount;
            if (i2 > -1) {
                return i2;
            }
            int gkValueIntNoCrashTracking = getGkValueIntNoCrashTracking(context, "GKBOOTSTRAP_CRASH_COUNTER", 0);
            sCurrentCrashCount = gkValueIntNoCrashTracking;
            writeGKValueInt(context, "GKBOOTSTRAP_CRASH_COUNTER", gkValueIntNoCrashTracking + 1, -1);
            return gkValueIntNoCrashTracking;
        }
    }

    private static boolean isCrashDetectionOn() {
        return sCrashDetectionMaxCrashes > -1;
    }

    private static File getFile(Context context, String str) {
        return new File(getDir(context), str);
    }

    private static File getLegacyFile(Context context, String str) {
        return new File(context.getFilesDir(), str);
    }

    private static File getDir(Context context) {
        return new File(context.getFilesDir(), "GkBootstrap");
    }

    private static boolean isNewLocation(Context context, String str) {
        return getFile(context, str).exists();
    }
}
