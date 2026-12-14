package X;

import java.io.InputStream;
import java.io.OutputStream;

/* renamed from: X.119, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass119 {
    public final C0GH A00;

    public final void A00(InputStream inputStream, OutputStream outputStream) {
        C0GH c0gh = this.A00;
        byte[] bArr = (byte[]) c0gh.get(16384);
        while (true) {
            try {
                int read = inputStream.read(bArr, 0, 16384);
                if (read == -1) {
                    return;
                } else {
                    outputStream.write(bArr, 0, read);
                }
            } finally {
                c0gh.A6x(bArr);
            }
        }
    }

    public AnonymousClass119(C0GH c0gh) {
        this.A00 = c0gh;
    }
}
