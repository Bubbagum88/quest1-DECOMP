package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.SynchronizedCollection;
import com.facebook.infer.annotation.ThreadSafe;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Collections;
import java.util.Map;

@ThreadSafe
/* renamed from: X.2Lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08702Lc {

    @SynchronizedCollection
    public static final Map<String, Integer> A00 = Collections.synchronizedMap(AnonymousClass001.A0p());

    public static int A00(Context context, String str, int i) {
        boolean exists;
        FileInputStream openFileInput;
        DataInputStream dataInputStream;
        if (context == null) {
            return i;
        }
        Map<String, Integer> map = A00;
        Integer num = map.get(str);
        if (num != null) {
            return num.intValue();
        }
        try {
            exists = AnonymousClass002.A01(AnonymousClass002.A01(context.getFilesDir(), "GkBootstrap"), str).exists();
        } catch (IOException unused) {
        }
        try {
            try {
                if (!exists) {
                    if (AnonymousClass002.A01(context.getFilesDir(), str).exists()) {
                        openFileInput = context.openFileInput(str);
                    }
                    C1Gd.A1O(str, map, i);
                    return i;
                }
                openFileInput = new FileInputStream(AnonymousClass002.A01(AnonymousClass002.A01(context.getFilesDir(), "GkBootstrap"), str));
                int readInt = dataInputStream.readInt();
                if (!exists) {
                    try {
                        File A01 = AnonymousClass002.A01(context.getFilesDir(), "GkBootstrap");
                        if (!A01.exists()) {
                            if (!A01.mkdir()) {
                            }
                        }
                        File A012 = AnonymousClass002.A01(AnonymousClass002.A01(context.getFilesDir(), "GkBootstrap"), str);
                        try {
                            DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(A012));
                            try {
                                dataOutputStream.writeInt(readInt);
                                dataOutputStream.close();
                            } catch (Throwable th) {
                                try {
                                    dataOutputStream.close();
                                } catch (Throwable unused2) {
                                }
                                throw th;
                            }
                        } catch (IOException | SecurityException e) {
                            C0P1.A0E("GkBootstrap", e, "Unable to persist GK value to %s", A012);
                        }
                    } catch (SecurityException e2) {
                        C0P1.A0D("GkBootstrap", e2, "Unable to create %s directory", "GkBootstrap");
                    }
                }
                if (!exists) {
                    try {
                        context.deleteFile(str);
                    } catch (SecurityException unused3) {
                    }
                }
                i = readInt;
                C1Gd.A1O(str, map, i);
                return i;
            } finally {
                try {
                    dataInputStream.close();
                } catch (Throwable unused4) {
                }
            }
            dataInputStream = new DataInputStream(openFileInput);
        } catch (Throwable th2) {
            if (!exists) {
                try {
                    context.deleteFile(str);
                } catch (SecurityException unused5) {
                }
            }
            throw th2;
        }
    }
}
