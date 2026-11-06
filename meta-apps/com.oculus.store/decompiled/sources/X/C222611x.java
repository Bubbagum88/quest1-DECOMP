package X;

import android.util.Base64OutputStream;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.11x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C222611x {
    public static final Map<C222611x, Map<String, Object>> A02 = new HashMap();
    public final Object A00 = new Object();
    public final InterfaceC17660rC<File> A01;

    public C222611x(InterfaceC17660rC<File> interfaceC17660rC) {
        this.A01 = interfaceC17660rC;
    }

    public static final void A00(C222611x c222611x, File file, Throwable th, boolean z) {
        try {
            Object[] objArr = {file.getAbsolutePath(), c222611x.A01()};
            if (C18J.A01(C18D.A01)) {
                C18D.A03(C222611x.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Failed to read or parse SharedPreferences from: %s; Raw file: %s", objArr), th);
            }
            if (z) {
                file.delete();
            }
        } catch (Throwable th2) {
            AbstractC15620n0.A01(th2, th);
            C18D.A03("LightSharedPreferencesStorage", "Error while logging exception", th2);
        }
    }

    public final String A01() throws IOException {
        try {
            File file = this.A01.get();
            FileInputStream fileInputStream = new FileInputStream(file);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream((int) file.length());
            Base64OutputStream base64OutputStream = new Base64OutputStream(byteArrayOutputStream, 0);
            try {
                byte[] bArr = new byte[1024];
                while (true) {
                    int i = fileInputStream.read(bArr);
                    if (i == -1) {
                        base64OutputStream.close();
                        String string = byteArrayOutputStream.toString("UTF-8");
                        C12060fs.A0L(string);
                        return string;
                    }
                    base64OutputStream.write(bArr, 0, i);
                }
            } finally {
                fileInputStream.close();
                base64OutputStream.close();
            }
        } catch (IOException e) {
            String message = e.getMessage();
            if (message == null) {
                message = "description N/A";
            }
            C18D.A05("LightSharedPreferencesStorage", "Error reading raw preferences file", e);
            return AbstractC10410d4.A0O("[I/O error: ", message, "]");
        }
    }
}
