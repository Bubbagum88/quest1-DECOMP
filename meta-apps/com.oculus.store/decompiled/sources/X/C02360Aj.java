package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Aj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02360Aj implements C0CR, C0D7 {
    public C0BZ A00;
    public C0C0 A01;
    public C03S A02;
    public final int A03;
    public final int A04;
    public final C0B6 A05;
    public final C02710Bt A06;
    public final C0D8 A07;
    public final C0BK A08;
    public final String A09;
    public final AtomicReference<C03S> A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;
    public volatile C0CR A0E;
    public static final C02670Bp A0G = new C02670Bp();
    public static final C02390Am A0F = new C02390Am();

    public C02360Aj(C0B6 c0b6, C02710Bt c02710Bt, C0D8 c0d8, C0BZ c0bz, C0BK c0bk, String str, AtomicReference atomicReference, int i, int i2, boolean z, boolean z2, boolean z3) {
        C12060fs.A0V(str, c0b6);
        this.A0A = atomicReference;
        this.A08 = c0bk;
        this.A09 = str;
        this.A05 = c0b6;
        this.A00 = c0bz;
        this.A07 = c0d8;
        this.A06 = c02710Bt;
        this.A0E = null;
        this.A04 = i;
        this.A0C = z;
        this.A0D = z2;
        this.A03 = i2;
        this.A0B = z3;
    }

    public static final C0CP A00(C0CP c0cp, String str, String str2, boolean z) {
        C02740Bw c02740Bw = new C02740Bw(str, str2, z);
        Map map = Collections.EMPTY_MAP;
        Uri uri = c0cp.A06;
        byte[] bArr = c0cp.A0A;
        long j = c0cp.A02;
        long j2 = c0cp.A04;
        long j3 = j - j2;
        long j4 = c0cp.A03;
        if (j4 <= 0) {
            j4 = -1;
        }
        int i = c0cp.A00;
        C02480Av c02480Av = new C02480Av(C0CG.A02, c02740Bw, C02480Av.A00(c0cp), C02480Av.A00(c0cp).A0T, C02480Av.A00(c0cp).A0A, C02480Av.A00(c0cp).A08, C02480Av.A00(c0cp).A0W);
        String str3 = c0cp.A08;
        String str4 = str3 != null ? str3 : null;
        C0PR.A02(uri, "The uri must be set.");
        return new C0CP(uri, c02480Av, str4, map, bArr, 1, i, j3, j2, j4);
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        this.A00 = (C0BZ) C12060fs.A07(c0cb);
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        return Collections.EMPTY_MAP;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        C0CR c0cr;
        if (this.A0E == null || (c0cr = this.A0E) == null) {
            return null;
        }
        return c0cr.AAM();
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00f0 A[Catch: all -> 0x0189, TryCatch #0 {, blocks: (B:6:0x0026, B:8:0x002b, B:9:0x002f, B:13:0x003c, B:15:0x0040, B:17:0x005b, B:18:0x005d, B:31:0x0096, B:21:0x0064, B:24:0x006a, B:26:0x0072, B:28:0x008b, B:29:0x0090, B:32:0x009b, B:34:0x009f, B:35:0x00a2, B:36:0x00ab, B:38:0x00b3, B:40:0x00b7, B:42:0x00be, B:45:0x00c8, B:47:0x00d7, B:48:0x00d9, B:50:0x00dd, B:53:0x00e8, B:55:0x00ec, B:51:0x00e3, B:56:0x00f0, B:59:0x0103, B:63:0x0112, B:64:0x0114), top: B:90:0x0026, outer: #1 }] */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized long AIN(X.C0CP r30) {
        /*
            Method dump skipped, instructions count: 399
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02360Aj.AIN(X.0CP):long");
    }

    @Override // X.C0D7
    public final void cancel() {
        C0D7 c0d7;
        C0CR c0cr = this.A0E;
        if (!(c0cr instanceof C0D7) || (c0d7 = (C0D7) c0cr) == null) {
            return;
        }
        c0d7.cancel();
    }

    @Override // X.C0CR
    public final synchronized void close() {
        byte[] bArr;
        if (this.A0E != null) {
            C0CR c0cr = this.A0E;
            if (c0cr != null) {
                c0cr.close();
            }
            if (this.A0E instanceof AbstractC02370Ak) {
                AbstractC02370Ak abstractC02370Ak = (AbstractC02370Ak) this.A0E;
                if ((!this.A0C || (abstractC02370Ak instanceof C02340Ah)) && this.A01 != null && abstractC02370Ak != null && abstractC02370Ak.A03() && (bArr = abstractC02370Ak.A03) != null) {
                    int length = bArr.length;
                    int i = abstractC02370Ak.A01;
                    if (length >= i) {
                        if (i <= 0) {
                            i = abstractC02370Ak.A00;
                        }
                        boolean z = abstractC02370Ak instanceof C02340Ah;
                        Integer num = z ? C1VU.A00 : C1VU.A01;
                        C02390Am c02390Am = A0F;
                        synchronized (c02390Am) {
                            C0C0 c0c0 = this.A01;
                            if (c0c0 != null) {
                                c02390Am.A01(new C02410Ao(this.A00, num, abstractC02370Ak.A03, i, this.A05.A02 ? z : true, this.A0D), c0c0);
                            }
                        }
                        C0C0 c0c02 = this.A01;
                        if (c0c02 != null) {
                            this.A05.A01(((C0C1) c0c02).A01, num, c0c02.A02, abstractC02370Ak.A03, i);
                        }
                    }
                }
            }
        }
        this.A0E = null;
        this.A02 = null;
    }

    @Override // X.C0D5
    public final synchronized int read(byte[] bArr, int i, int i2) {
        int i3;
        AtomicReference<C03S> atomicReference;
        C12060fs.A0P(bArr, 0);
        C0CR c0cr = this.A0E;
        if (c0cr != null) {
            i3 = c0cr.read(bArr, i, i2);
            if (i3 > 0) {
                C03S c03s = this.A02;
                if (c03s != null && (atomicReference = this.A0A) != null) {
                    C04G.A00(null, c03s, atomicReference);
                }
                this.A02 = null;
            }
        } else {
            i3 = -1;
        }
        return i3;
    }
}
