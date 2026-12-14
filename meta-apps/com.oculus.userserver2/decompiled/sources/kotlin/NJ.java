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
/* loaded from: classes.dex */
public final class NJ {

    @SynchronizedCollection
    public static final Map<String, Integer> A00 = Collections.synchronizedMap(AnonymousClass00.A0Q());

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
            exists = new File(new File(context.getFilesDir(), "GkBootstrap"), str).exists();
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
                if (new File(context.getFilesDir(), str).exists()) {
                    openFileInput = context.openFileInput(str);
                }
                map.put(str, Integer.valueOf(i));
                return i;
            }
            openFileInput = new FileInputStream(new File(new File(context.getFilesDir(), "GkBootstrap"), str));
            int readInt = dataInputStream.readInt();
            if (!exists) {
                try {
                    File file = new File(context.getFilesDir(), "GkBootstrap");
                    if (!file.exists()) {
                        if (!file.mkdir()) {
                        }
                    }
                    File file2 = new File(new File(context.getFilesDir(), "GkBootstrap"), str);
                    try {
                        DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(file2));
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
                        Mc.A07("GkBootstrap", "Unable to persist GK value to %s", e, file2);
                    }
                } catch (SecurityException e2) {
                    Mc.A06("GkBootstrap", "Unable to create %s directory", e2, "GkBootstrap");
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
}
