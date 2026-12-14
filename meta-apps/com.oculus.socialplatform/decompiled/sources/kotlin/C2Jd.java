package kotlin;

import android.util.Base64OutputStream;
import com.facebook.infer.annotation.NullsafeStrict;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Map;
import javax.annotation.concurrent.ThreadSafe;
import javax.inject.Provider;

@NullsafeStrict
@ThreadSafe
/* renamed from: X.2Jd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Jd {
    public static final Map<C2Jd, Map<String, Object>> A02 = AnonymousClass001.A0p();
    public final Object A00 = C1Gd.A0e();
    public final Provider<File> A01;

    public final String A00() {
        try {
            File file = this.A01.get();
            FileInputStream fileInputStream = new FileInputStream(file);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream((int) file.length());
            Base64OutputStream base64OutputStream = new Base64OutputStream(byteArrayOutputStream, 0);
            try {
                byte[] bArr = new byte[1024];
                while (true) {
                    int read = fileInputStream.read(bArr);
                    if (read == -1) {
                        base64OutputStream.close();
                        return byteArrayOutputStream.toString("UTF-8");
                    }
                    base64OutputStream.write(bArr, 0, read);
                }
            } finally {
                fileInputStream.close();
                base64OutputStream.close();
            }
        } catch (IOException e) {
            return C03K.A0C("[I/O error: ", e.getMessage() != null ? e.getMessage() : "description N/A", "]");
        }
    }

    public C2Jd(Provider<File> provider) {
        this.A01 = provider;
    }
}
