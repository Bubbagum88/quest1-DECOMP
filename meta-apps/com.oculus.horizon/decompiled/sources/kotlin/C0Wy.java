package kotlin;

import java.io.FileOutputStream;
import java.io.IOException;
import java.io.ObjectOutputStream;

/* renamed from: X.0Wy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Wy {
    public final void A00(Object obj, byte[] bArr) throws IOException {
        if (obj instanceof C08380qN) {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(C003303x.A0G(bArr));
                try {
                    ObjectOutputStream objectOutputStream = new ObjectOutputStream(fileOutputStream);
                    try {
                        objectOutputStream.writeObject(obj);
                        objectOutputStream.close();
                        fileOutputStream.close();
                    } catch (Throwable th) {
                        try {
                            objectOutputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (Throwable th2) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused2) {
                    }
                    throw th2;
                }
            } catch (IOException unused3) {
            }
        }
    }
}
