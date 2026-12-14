package X;

import android.util.Base64OutputStream;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Map;
import javax.inject.Provider;

/* renamed from: X.0Kb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00220Kb {
    public static final Map A02 = AnonymousClass001.A11();
    public final Object A00 = AnonymousClass002.A0j();
    public final Provider A01;

    public final String A00() {
        try {
            File file = (File) this.A01.get();
            FileInputStream A0K = AnonymousClass003.A0K(file);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream((int) file.length());
            Base64OutputStream base64OutputStream = new Base64OutputStream(byteArrayOutputStream, 0);
            try {
                byte[] bArr = new byte[1024];
                while (true) {
                    int read = A0K.read(bArr);
                    if (read == -1) {
                        base64OutputStream.close();
                        return byteArrayOutputStream.toString("UTF-8");
                    }
                    base64OutputStream.write(bArr, 0, read);
                }
            } finally {
                A0K.close();
                base64OutputStream.close();
            }
        } catch (IOException e) {
            return C00170Hu.A0B("[I/O error: ", e.getMessage() != null ? e.getMessage() : "description N/A", "]");
        }
    }

    public C00220Kb(Provider provider) {
        this.A01 = provider;
    }
}
