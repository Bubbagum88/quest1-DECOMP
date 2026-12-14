package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.2UM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2UM extends C2UL {
    public final void A01(long j) throws IOException {
        long j2 = this.A00;
        if (j2 > j) {
            this.A00 = 0;
            this.A03.reset();
        } else {
            j -= j2;
        }
        A00((int) j);
    }

    public C2UM(InputStream inputStream) throws IOException {
        super(inputStream);
        if (!inputStream.markSupported()) {
            throw AnonymousClass001.A0M("Cannot create SeekableByteOrderedDataInputStream with stream that does not support mark/reset");
        }
        this.A03.mark(Integer.MAX_VALUE);
    }

    public C2UM(byte[] bArr) throws IOException {
        super(bArr);
        this.A03.mark(Integer.MAX_VALUE);
    }
}
