package com.facebook.e.a;

import android.content.Context;
import com.facebook.c.a.b;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class a {
    private static final Map a = Collections.synchronizedMap(new HashMap());
    private static volatile int b = -1;
    private static volatile int c = -1;

    private a() {
    }

    private static int a(Context context) {
        if (!a()) {
            return -1;
        }
        int i = c;
        if (i >= 0) {
            return i;
        }
        synchronized (a.class) {
            int i2 = c;
            if (i2 >= 0) {
                return i2;
            }
            int a2 = a(context, "GKBOOTSTRAP_CRASH_COUNTER", 0, false);
            c = a2;
            a(context, "GKBOOTSTRAP_CRASH_COUNTER", a2 + 1, -1);
            return a2;
        }
    }

    public static int a(Context context, String str, int i) {
        return a(context, str, i, a());
    }

    private static int a(Context context, String str, int i, boolean z) {
        if (context == null) {
            return i;
        }
        Integer num = (Integer) a.get(str);
        if (num != null) {
            return num.intValue();
        }
        try {
            i = a(context, str, z, i);
        } catch (IOException unused) {
        }
        a.put(str, Integer.valueOf(i));
        return i;
    }

    private static int a(Context context, String str, boolean z, int i) {
        int readInt;
        boolean exists = b(context, str).exists();
        File b2 = exists ? b(context, str) : null;
        if (b2 == null && !new File(context.getFilesDir(), str).exists()) {
            return i;
        }
        try {
            DataInputStream dataInputStream = new DataInputStream(exists ? new FileInputStream(b2) : context.openFileInput(str));
            try {
                int readInt2 = dataInputStream.readInt();
                if (z && b2 != null && b2.length() >= 8 && (readInt = dataInputStream.readInt()) >= 0) {
                    int a2 = a(context);
                    int i2 = b;
                    if (readInt + i2 < a2) {
                        b.a("GkBootstrap", "Detected crash loop valueCrashCount=%d currentCrashCount=%d maxCrashes=%d with %s", Integer.valueOf(readInt), Integer.valueOf(a2), Integer.valueOf(i2), b2);
                        throw new IOException("Crash Count");
                    }
                }
                if (!exists) {
                    a(context, str, readInt2, a(context));
                }
                dataInputStream.close();
                if (!exists) {
                    try {
                        context.deleteFile(str);
                    } catch (SecurityException unused) {
                    }
                }
                return readInt2;
            } catch (Throwable th) {
                try {
                    dataInputStream.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            if (!exists) {
                try {
                    context.deleteFile(str);
                } catch (SecurityException unused3) {
                }
            }
            throw th2;
        }
    }

    /* JADX WARN: Finally extract failed */
    private static int a(File file, int i) {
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
            b.a("GkBootstrap", e, "Unable to read crash value of %s", file);
        }
        return i;
    }

    private static void a(Context context, String str, int i, int i2) {
        if (context == null) {
            return;
        }
        try {
            File b2 = b(context);
            if (!b2.exists()) {
                if (!b2.mkdir()) {
                    return;
                }
            }
            File b3 = b(context, str);
            if (i2 != -1) {
                i2 = a(b3, i2);
            }
            try {
                DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(b3));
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
                b.a("GkBootstrap", e, "Unable to persist GK value to %s", b3);
            }
        } catch (SecurityException e2) {
            b.b("GkBootstrap", e2, "Unable to create %s directory", "GkBootstrap");
        }
    }

    private static boolean a() {
        return b >= 0;
    }

    @Deprecated
    public static boolean a(Context context, String str) {
        return a(context, str, false);
    }

    public static boolean a(Context context, String str, boolean z) {
        return a(context, str, 0) == 1;
    }

    private static File b(Context context) {
        return new File(context.getFilesDir(), "GkBootstrap");
    }

    private static File b(Context context, String str) {
        return new File(b(context), str);
    }
}
