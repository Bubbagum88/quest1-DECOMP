package kotlin;

import android.util.Base64OutputStream;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.NullsafeStrict;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Map;
import javax.annotation.concurrent.ThreadSafe;

@NullsafeStrict
@ThreadSafe
/* renamed from: X.1UM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UM {
    public static final Map<C1UM, Map<String, Object>> A02 = AnonymousClass000.A0e();
    public final Object A00 = C04790l0.A0i();
    public final InterfaceC03370bJ<File> A01;

    public final String A00() throws IOException {
        try {
            File file = this.A01.get();
            FileInputStream fileInputStream = new FileInputStream(file);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream((int) file.length());
            Base64OutputStream base64OutputStream = new Base64OutputStream(byteArrayOutputStream, 0);
            try {
                byte[] bArr = new byte[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
                while (true) {
                    int i = fileInputStream.read(bArr);
                    if (i == -1) {
                        base64OutputStream.close();
                        return byteArrayOutputStream.toString(LogCatCollector.UTF_8_ENCODING);
                    }
                    base64OutputStream.write(bArr, 0, i);
                }
            } finally {
                fileInputStream.close();
                base64OutputStream.close();
            }
        } catch (IOException e) {
            return AnonymousClass008.A0C("[I/O error: ", e.getMessage() != null ? e.getMessage() : "description N/A", "]");
        }
    }

    public C1UM(InterfaceC03370bJ<File> interfaceC03370bJ) {
        this.A01 = interfaceC03370bJ;
    }
}
