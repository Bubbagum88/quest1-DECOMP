package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0Ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02410Ao implements C0CR {
    public int A00;
    public C0CP A01;
    public C0BZ A02;
    public final int A03;
    public final Integer A04;
    public final boolean A05;
    public final byte[] A06;
    public final boolean A07;

    public C02410Ao(C0BZ c0bz, Integer num, byte[] bArr, int i, boolean z, boolean z2) {
        this.A06 = bArr;
        this.A03 = i;
        this.A02 = c0bz;
        this.A05 = z;
        this.A07 = z2;
        this.A04 = num;
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        this.A02 = (C0BZ) C12060fs.A07(c0cb);
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        return Collections.EMPTY_MAP;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return null;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) {
        C12060fs.A0P(c0cp, 0);
        this.A01 = c0cp;
        C0BZ c0bz = this.A02;
        if (c0bz != null) {
            c0bz.AHn(c0cp, C08f.CACHED);
        }
        this.A00 = 0;
        C0BZ c0bz2 = this.A02;
        if (c0bz2 != null) {
            c0bz2.AHo(this, c0cp, false);
        }
        return this.A03;
    }

    @Override // X.C0CR
    public final void close() {
        C0BZ c0bz = this.A02;
        if (c0bz != null) {
            if (this.A07 && this.A01 == null) {
                return;
            }
            C0CP c0cp = this.A01;
            C0CP c0cp2 = AbstractC02490Aw.A00;
            if (c0cp == null) {
                c0cp = AbstractC02490Aw.A00;
            }
            c0bz.AHj(this, c0cp, false);
            this.A02 = null;
        }
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        int i3 = this.A03;
        int i4 = this.A00;
        int i5 = i3 - i4;
        if (i5 == 0) {
            return -1;
        }
        if (i2 > i5) {
            i2 = i5;
        }
        byte[] bArr2 = this.A06;
        if (bArr2 == null) {
            return 0;
        }
        if (i2 > 0) {
            System.arraycopy(bArr2, i4, bArr, i, i2);
            this.A00 += i2;
            C0BZ c0bz = this.A02;
            if (c0bz != null) {
                C0CP c0cp = this.A01;
                C0CP c0cp2 = AbstractC02490Aw.A00;
                if (c0cp == null) {
                    c0cp = AbstractC02490Aw.A00;
                }
                c0bz.ADa(this, c0cp, i2, false);
            }
        }
        return i2;
    }
}
