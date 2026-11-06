package X;

import android.util.Log;
import java.io.IOException;

/* renamed from: X.0Ah, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02340Ah extends AbstractC02370Ak {
    public int A00;
    public C0BZ A01;
    public C0BZ A02;
    public IOException A03;
    public boolean A04;
    public boolean A05;
    public C0CP A06;
    public final int A07;
    public final int A08;
    public final C0B6 A09;
    public final C02710Bt A0A;
    public final C0D8 A0B;
    public final String A0C;

    public C02340Ah(C0B6 c0b6, C02710Bt c02710Bt, C0D8 c0d8, C0BZ c0bz, String str, int i, int i2, int i3) {
        super(i3);
        this.A0A = c02710Bt;
        this.A0C = str;
        this.A07 = i;
        this.A08 = i2;
        this.A09 = c0b6;
        this.A02 = c0bz;
        this.A0B = c0d8;
        super.A02 = null;
        super.A03 = null;
        this.A03 = null;
        super.A01 = -1;
        super.A00 = -1;
        this.A00 = -1;
        this.A05 = false;
    }

    private final int A00(byte[] bArr, int i, int i2) {
        byte[] bArr2;
        int i3 = this.A00;
        if (i3 < 0) {
            this.A00 = 0;
            i3 = 0;
        }
        int i4 = super.A00 - i3;
        if (i4 == 0 || (bArr2 = super.A03) == null) {
            return 0;
        }
        if (i4 <= i2) {
            i2 = i4;
        }
        System.arraycopy(bArr2, i3, bArr, i, i2);
        this.A00 += i2;
        return i2;
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        this.A01 = (C0BZ) C12060fs.A07(c0cb);
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) {
        C08f c08f;
        C12060fs.A0P(c0cp, 0);
        this.A06 = c0cp;
        synchronized (this) {
            c08f = A03() ? C08f.CACHED : C08f.SEMI_CACHED;
        }
        C0BZ c0bz = this.A01;
        if (c0bz != null) {
            c0bz.AHn(c0cp, c08f);
        }
        synchronized (this) {
            if (super.A01 < 0 && super.A00 < 0) {
                try {
                    wait(this.A07);
                } catch (InterruptedException e) {
                    Log.w("PrefetchDataSource", "Interrupted while waiting for prefetched data", e);
                }
                if (super.A01 < 0 && super.A00 < 0) {
                    this.A05 = false;
                    IOException iOExceptionA0T = AnonymousClass000.A0T("prefetch no bytes after connect wait");
                    this.A03 = iOExceptionA0T;
                    C0BZ c0bz2 = this.A01;
                    if (c0bz2 == null) {
                        throw iOExceptionA0T;
                    }
                    c0bz2.AHk(iOExceptionA0T);
                    throw iOExceptionA0T;
                }
            }
            A02(this.A01);
        }
        C0BZ c0bz3 = this.A01;
        if (c0bz3 != null) {
            c0bz3.AHo(this, AbstractC02490Aw.A00(c0cp, this.A04), true);
        }
        return super.A01;
    }

    @Override // X.C0D7
    public final void cancel() {
    }

    @Override // X.C0CR
    public final void close() {
        C0BZ c0bz = this.A01;
        if (c0bz != null) {
            C0CP c0cp = this.A06;
            C0CP c0cp2 = AbstractC02490Aw.A00;
            if (c0cp == null) {
                c0cp = AbstractC02490Aw.A00;
            }
            c0bz.AHj(this, c0cp, true);
            this.A01 = null;
        }
        synchronized (this) {
            this.A05 = false;
            C0D6 c0d6 = super.A02;
            if (c0d6 != null) {
                AbstractC02730Bv.A00(c0d6);
                super.A02 = null;
            }
        }
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        C0D6 c0d6;
        C0BZ c0bz;
        C12060fs.A0P(bArr, 0);
        while (this.A05) {
            synchronized (this) {
                int iA00 = A00(bArr, i, i2);
                if (iA00 > 0) {
                    C0BZ c0bz2 = this.A01;
                    if (c0bz2 != null) {
                        C0CP c0cp = this.A06;
                        C0CP c0cp2 = AbstractC02490Aw.A00;
                        if (c0cp == null) {
                            c0cp = AbstractC02490Aw.A00;
                        }
                        c0bz2.ADa(this, c0cp, iA00, true);
                    }
                    return iA00;
                }
                try {
                    wait(this.A08);
                } catch (InterruptedException e) {
                    Log.w("PrefetchDataSource", "Interrupted while waiting for prefetched data", e);
                }
            }
        }
        IOException iOException = this.A03;
        if (iOException != null) {
            C0BZ c0bz3 = this.A01;
            if (c0bz3 == null) {
                throw iOException;
            }
            c0bz3.AHk(iOException);
            throw iOException;
        }
        int iA002 = A00(bArr, i, i2);
        if (iA002 > 0) {
            C0BZ c0bz4 = this.A01;
            if (c0bz4 != null) {
                C0CP c0cp3 = this.A06;
                C0CP c0cp4 = AbstractC02490Aw.A00;
                if (c0cp3 == null) {
                    c0cp3 = AbstractC02490Aw.A00;
                }
                c0bz4.ADa(this, c0cp3, iA002, true);
            }
        } else {
            synchronized (this) {
                c0d6 = super.A02;
            }
            if (c0d6 == null) {
                return -1;
            }
            try {
                iA002 = c0d6.read(bArr, i, i2);
                if (iA002 > 0 && (c0bz = this.A01) != null) {
                    C0CP c0cp5 = this.A06;
                    C0CP c0cp6 = AbstractC02490Aw.A00;
                    if (c0cp5 == null) {
                        c0cp5 = AbstractC02490Aw.A00;
                    }
                    c0bz.ADa(this, c0cp5, iA002, true);
                    return iA002;
                }
            } catch (IOException e2) {
                C0BZ c0bz5 = this.A01;
                if (c0bz5 != null) {
                    c0bz5.AHk(e2);
                }
                AbstractC02730Bv.A00(c0d6);
                super.A02 = null;
                throw e2;
            }
        }
        return iA002;
    }
}
