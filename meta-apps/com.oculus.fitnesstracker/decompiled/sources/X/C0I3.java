package X;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0I3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I3 {
    public static final Map A00 = Collections.synchronizedMap(AnonymousClass000.A0j());

    public static int A00(Context context, String str) {
        boolean exists;
        FileInputStream openFileInput;
        DataInputStream dataInputStream;
        int i = 0;
        Map map = A00;
        Number number = (Number) map.get(str);
        if (number != null) {
            return number.intValue();
        }
        try {
            exists = AnonymousClass001.A0E(AnonymousClass001.A0E(context.getFilesDir(), "GkBootstrap"), str).exists();
            try {
            } catch (Throwable th) {
                if (!exists) {
                    try {
                        context.deleteFile(str);
                    } catch (SecurityException unused) {
                    }
                }
                throw th;
            }
        } catch (IOException unused2) {
        }
        try {
            if (!exists) {
                if (AnonymousClass001.A0E(context.getFilesDir(), str).exists()) {
                    openFileInput = context.openFileInput(str);
                }
                map.put(str, Integer.valueOf(i));
                return i;
            }
            openFileInput = new FileInputStream(AnonymousClass001.A0E(AnonymousClass001.A0E(context.getFilesDir(), "GkBootstrap"), str));
            int readInt = dataInputStream.readInt();
            if (!exists) {
                try {
                    File A0E = AnonymousClass001.A0E(context.getFilesDir(), "GkBootstrap");
                    if (!A0E.exists()) {
                        if (!A0E.mkdir()) {
                        }
                    }
                    File A0E2 = AnonymousClass001.A0E(AnonymousClass001.A0E(context.getFilesDir(), "GkBootstrap"), str);
                    try {
                        DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(A0E2));
                        try {
                            dataOutputStream.writeInt(readInt);
                            dataOutputStream.close();
                        } catch (Throwable th2) {
                            try {
                                dataOutputStream.close();
                            } catch (Throwable unused3) {
                            }
                            throw th2;
                        }
                    } catch (IOException | SecurityException e) {
                        Object[] objArr = {A0E2};
                        if (C0H2.A01.A4j(5)) {
                            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Unable to persist GK value to %s", objArr);
                            if (C0H2.A01.A4j(5)) {
                                C0H2.A01.A8Y("GkBootstrap", formatStrLocaleSafe, e);
                            }
                        }
                    }
                } catch (SecurityException e2) {
                    C0H2.A07("GkBootstrap", "Unable to create %s directory", e2, "GkBootstrap");
                }
            }
            if (!exists) {
                try {
                    context.deleteFile(str);
                } catch (SecurityException unused4) {
                }
            }
            i = readInt;
            map.put(str, Integer.valueOf(i));
            return i;
        } finally {
            try {
                dataInputStream.close();
            } catch (Throwable unused5) {
            }
        }
        dataInputStream = new DataInputStream(openFileInput);
    }

    @Deprecated
    public static void A01(Context context, String str) {
        boolean exists = AnonymousClass001.A0E(AnonymousClass001.A0E(context.getFilesDir(), "GkBootstrap"), str).exists();
        File filesDir = context.getFilesDir();
        if (exists) {
            filesDir = AnonymousClass001.A0E(filesDir, "GkBootstrap");
        }
        File A0E = AnonymousClass001.A0E(filesDir, str);
        if (A0E.delete()) {
            return;
        }
        if (!A0E.exists()) {
            return;
        }
        C0H2.A09("GkBootstrap", "Unable to clean up GK file %s", str);
    }
}
