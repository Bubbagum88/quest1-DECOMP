package X;

import java.io.EOFException;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.util.Set;

/* renamed from: X.0XA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XA {
    public static final C0XA A00 = new C0XA();
    public static final Set<String> A01 = AbstractC11460en.A03(new String[]{"hvc1", "hev1"});

    public static final C14760lK A00(final FileChannel fileChannel, long j) {
        C12060fs.A0P(fileChannel, 0);
        C0XA c0xa = A00;
        C0XE c0xe = new C0XE(fileChannel) { // from class: X.0XB
            public long A00;
            public final FileChannel A01;

            {
                this.A01 = fileChannel;
            }

            @Override // X.C0XE
            public final long A8r() {
                return this.A00;
            }

            @Override // X.C0XE
            public final void AMt(long j2) {
                this.A00 = j2;
            }

            @Override // X.C0XE
            public final void readFully(byte[] bArr) throws IOException {
                int i;
                C12060fs.A0P(bArr, 0);
                ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr);
                long j2 = this.A00;
                while (true) {
                    int i2 = 0;
                    while (byteBufferWrap.hasRemaining()) {
                        i = this.A01.read(byteBufferWrap, j2);
                        if (i < 0) {
                            throw new EOFException("The container ends inside a box");
                        }
                        if (i == 0) {
                            i2++;
                            if (i2 > 64) {
                                throw AnonymousClass000.A0T("The source stopped giving bytes");
                            }
                        }
                    }
                    this.A00 += bArr.length;
                    return;
                    j2 += i;
                }
            }
        };
        if (j <= 0) {
            return new C14760lK(false, null);
        }
        C0XD c0xd = new C0XD();
        try {
            A01(c0xe, c0xd, c0xa, C1VU.A00, j);
        } catch (IOException unused) {
        }
        return new C14760lK(c0xd.A03, c0xd.A02);
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x01dd  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0056 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0065  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C0XE r24, X.C0XD r25, X.C0XA r26, java.lang.Integer r27, long r28) {
        /*
            Method dump skipped, instructions count: 554
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0XA.A01(X.0XE, X.0XD, X.0XA, java.lang.Integer, long):void");
    }
}
