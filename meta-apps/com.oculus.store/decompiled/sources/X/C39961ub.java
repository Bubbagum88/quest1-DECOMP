package X;

import java.io.InputStream;
import java.io.OutputStream;

/* renamed from: X.1ub, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39961ub {
    public final C39921uX A00;

    public C39961ub(C39921uX c39921uX) {
        this.A00 = c39921uX;
    }

    public final void A00(InputStream inputStream, OutputStream outputStream) {
        C39921uX c39921uX = this.A00;
        byte[] bArr = (byte[]) c39921uX.get(16384);
        while (true) {
            try {
                int i = inputStream.read(bArr, 0, 16384);
                if (i == -1) {
                    return;
                } else {
                    outputStream.write(bArr, 0, i);
                }
            } finally {
                c39921uX.AJz(bArr);
            }
        }
    }
}
