package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Arrays;

/* renamed from: X.0IK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IK {
    public C0IJ A01;
    public ByteBuffer A02;
    public final byte[] A03 = new byte[256];
    public int A00 = 0;

    public final void A04(@NonNull ByteBuffer byteBuffer) {
        this.A02 = null;
        Arrays.fill(this.A03, (byte) 0);
        this.A01 = new C0IJ();
        this.A00 = 0;
        ByteBuffer asReadOnlyBuffer = byteBuffer.asReadOnlyBuffer();
        this.A02 = asReadOnlyBuffer;
        asReadOnlyBuffer.position(0);
        this.A02.order(ByteOrder.LITTLE_ENDIAN);
    }

    private int A00() {
        try {
            return this.A02.get() & 255;
        } catch (Exception unused) {
            this.A01.A05 = 1;
            return 0;
        }
    }

    @Nullable
    private int[] A02(int i) {
        byte[] bArr = new byte[i * 3];
        int[] iArr = null;
        try {
            this.A02.get(bArr);
            iArr = new int[256];
            int i2 = 0;
            for (int i3 = 0; i3 < i; i3++) {
                int i4 = i2 + 1;
                int i5 = bArr[i2] & 255;
                int i6 = i4 + 1;
                int i7 = bArr[i4] & 255;
                i2 = i6 + 1;
                iArr[i3] = (i5 << 16) | (-16777216) | (i7 << 8) | (bArr[i6] & 255);
            }
        } catch (BufferUnderflowException unused) {
            this.A01.A05 = 1;
        }
        return iArr;
    }

    @NonNull
    public final C0IJ A03() {
        C0IJ c0ij;
        int A00;
        int A002;
        if (this.A02 == null) {
            throw AnonymousClass001.A0N("You must call setData() before parseHeader()");
        }
        C0IJ c0ij2 = this.A01;
        if (c0ij2.A05 == 0) {
            StringBuilder A0g = AnonymousClass001.A0g();
            int i = 0;
            do {
                A0g.append((char) A00());
                i++;
            } while (i < 6);
            if (A0g.toString().startsWith("GIF")) {
                this.A01.A06 = this.A02.getShort();
                this.A01.A04 = this.A02.getShort();
                int A003 = A00();
                C0IJ c0ij3 = this.A01;
                c0ij3.A08 = AnonymousClass001.A1O(A003 & 128);
                c0ij3.A03 = (int) Math.pow(2.0d, (A003 & 7) + 1);
                c0ij3.A01 = A00();
                A00();
                c0ij = this.A01;
                c0ij2 = c0ij;
                if (c0ij.A08 && c0ij.A05 == 0) {
                    c0ij.A09 = A02(c0ij.A03);
                    c0ij = this.A01;
                    c0ij2 = c0ij;
                    c0ij.A00 = c0ij.A09[c0ij.A01];
                }
            } else {
                c0ij = this.A01;
                c0ij2 = c0ij;
                c0ij.A05 = 1;
            }
            if (c0ij.A05 == 0) {
                while (this.A01.A05 == 0) {
                    int A004 = A00();
                    if (A004 == 33) {
                        int A005 = A00();
                        if (A005 != 1) {
                            if (A005 == 249) {
                                this.A01.A07 = new C0II();
                                A00();
                                int A006 = A00();
                                C0II c0ii = this.A01.A07;
                                int i2 = (A006 & 28) >> 2;
                                c0ii.A02 = i2;
                                if (i2 == 0) {
                                    c0ii.A02 = 1;
                                }
                                c0ii.A09 = (A006 & 1) != 0;
                                short s = this.A02.getShort();
                                if (s < 2) {
                                    s = 10;
                                }
                                C0II c0ii2 = this.A01.A07;
                                c0ii2.A01 = s * 10;
                                c0ii2.A07 = A00();
                                A00();
                            } else if (A005 != 254 && A005 == 255) {
                                A01();
                                StringBuilder A0g2 = AnonymousClass001.A0g();
                                int i3 = 0;
                                do {
                                    A0g2.append((char) this.A03[i3]);
                                    i3++;
                                } while (i3 < 11);
                                if (A0g2.toString().equals("NETSCAPE2.0")) {
                                    do {
                                        A01();
                                        if (this.A00 > 0) {
                                        }
                                    } while (this.A01.A05 == 0);
                                }
                            }
                        }
                        do {
                            A002 = A00();
                            this.A02.position(Math.min(this.A02.position() + A002, this.A02.limit()));
                        } while (A002 > 0);
                    } else if (A004 == 44) {
                        C0IJ c0ij4 = this.A01;
                        C0II c0ii3 = c0ij4.A07;
                        if (c0ii3 == null) {
                            c0ii3 = new C0II();
                            c0ij4.A07 = c0ii3;
                        }
                        c0ii3.A05 = this.A02.getShort();
                        this.A01.A07.A06 = this.A02.getShort();
                        this.A01.A07.A04 = this.A02.getShort();
                        this.A01.A07.A03 = this.A02.getShort();
                        int A007 = A00();
                        boolean A1O = AnonymousClass001.A1O(A007 & 128);
                        int pow = (int) Math.pow(2.0d, (A007 & 7) + 1);
                        C0II c0ii4 = this.A01.A07;
                        c0ii4.A08 = (A007 & 64) != 0;
                        c0ii4.A0A = A1O ? A02(pow) : null;
                        this.A01.A07.A00 = this.A02.position();
                        A00();
                        do {
                            A00 = A00();
                            this.A02.position(Math.min(this.A02.position() + A00, this.A02.limit()));
                        } while (A00 > 0);
                        C0IJ c0ij5 = this.A01;
                        if (c0ij5.A05 == 0) {
                            c0ij5.A02++;
                            c0ij5.A0A.add(c0ij5.A07);
                        }
                    } else {
                        if (A004 == 59) {
                            break;
                        }
                        this.A01.A05 = 1;
                    }
                }
                c0ij2 = this.A01;
                if (c0ij2.A02 < 0) {
                    c0ij2.A05 = 1;
                    return c0ij2;
                }
            }
        }
        return c0ij2;
    }

    private void A01() {
        int A00 = A00();
        this.A00 = A00;
        if (A00 <= 0) {
            return;
        }
        int i = 0;
        while (true) {
            try {
                int i2 = this.A00;
                if (i >= i2) {
                    return;
                }
                int i3 = i2 - i;
                this.A02.get(this.A03, i, i3);
                i += i3;
            } catch (Exception unused) {
                this.A01.A05 = 1;
                return;
            }
        }
    }
}
