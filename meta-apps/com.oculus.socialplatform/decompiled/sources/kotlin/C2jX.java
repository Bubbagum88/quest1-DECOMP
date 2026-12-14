package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2jX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2jX {
    public final C0OC A00;

    public final void A00(InputStream inputStream, OutputStream outputStream) throws IOException {
        C0OC c0oc = this.A00;
        byte[] bArr = c0oc.get(16384);
        while (true) {
            try {
                int read = inputStream.read(bArr, 0, 16384);
                if (read == -1) {
                    return;
                } else {
                    outputStream.write(bArr, 0, read);
                }
            } finally {
                c0oc.A7n(bArr);
            }
        }
    }

    public C2jX(C0OC c0oc) {
        this.A00 = c0oc;
    }
}
