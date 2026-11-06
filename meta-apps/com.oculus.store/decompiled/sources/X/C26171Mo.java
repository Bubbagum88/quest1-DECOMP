package X;

import java.io.Closeable;
import java.util.Arrays;

/* renamed from: X.1Mo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26171Mo implements Closeable {
    public C26051Mc A03;
    public C1ND A04;
    public boolean A05;
    public byte[] A06;
    public long A02 = -1;
    public int A01 = -1;
    public int A00 = -1;

    public final int A00(long j) {
        C26051Mc c26051Mc = this.A03;
        if (c26051Mc == null) {
            throw AnonymousClass000.A0Y("not attached to a buffer");
        }
        if (j >= -1) {
            long j2 = c26051Mc.A00;
            if (j <= j2) {
                if (j == -1 || j == j2) {
                    this.A04 = null;
                    this.A02 = j;
                    this.A06 = null;
                    this.A01 = -1;
                    this.A00 = -1;
                    return -1;
                }
                C1ND c1nd = c26051Mc.A01;
                C1ND c1nd2 = c1nd;
                C1ND c1nd3 = this.A04;
                long j3 = 0;
                if (c1nd3 != null) {
                    long j4 = this.A02 - (this.A01 - c1nd3.A01);
                    if (j4 > j) {
                        c1nd2 = c1nd3;
                        j2 = j4;
                    } else {
                        c1nd = c1nd3;
                        j3 = j4;
                    }
                }
                if (j2 - j > j - j3) {
                    while (true) {
                        C12060fs.A0O(c1nd);
                        long j5 = c1nd.A00 - c1nd.A01;
                        if (j < j5 + j3) {
                            break;
                        }
                        j3 += j5;
                        c1nd = c1nd.A02;
                    }
                } else {
                    while (j2 > j) {
                        C12060fs.A0O(c1nd2);
                        c1nd2 = c1nd2.A03;
                        C12060fs.A0O(c1nd2);
                        j2 -= c1nd2.A00 - c1nd2.A01;
                    }
                    j3 = j2;
                    c1nd = c1nd2;
                }
                if (this.A05) {
                    C12060fs.A0O(c1nd);
                    if (c1nd.A05) {
                        byte[] bArr = c1nd.A06;
                        byte[] bArrCopyOf = Arrays.copyOf(bArr, bArr.length);
                        C12060fs.A0L(bArrCopyOf);
                        C1ND c1nd4 = new C1ND(bArrCopyOf, c1nd.A01, c1nd.A00, false, true);
                        if (c26051Mc.A01 == c1nd) {
                            c26051Mc.A01 = c1nd4;
                        }
                        c1nd.A02(c1nd4);
                        c1nd = c1nd4;
                        C1ND c1nd5 = c1nd4.A03;
                        C12060fs.A0O(c1nd5);
                        c1nd5.A00();
                    }
                }
                this.A04 = c1nd;
                this.A02 = j;
                C12060fs.A0O(c1nd);
                this.A06 = c1nd.A06;
                int i = c1nd.A01 + ((int) (j - j3));
                this.A01 = i;
                int i2 = c1nd.A00;
                this.A00 = i2;
                return i2 - i;
            }
        }
        throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0N("offset=", " > size=", j, c26051Mc.A00));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A03 == null) {
            throw AnonymousClass000.A0Y("not attached to a buffer");
        }
        this.A03 = null;
        this.A04 = null;
        this.A02 = -1L;
        this.A06 = null;
        this.A01 = -1;
        this.A00 = -1;
    }
}
