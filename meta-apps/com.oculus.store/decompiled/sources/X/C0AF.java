package X;

import android.util.Log;
import java.io.IOException;
import java.util.List;

/* renamed from: X.0AF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AF implements C0BZ {
    public C0HQ A00;
    public C0CP A01;
    public final C0AE A02;
    public final C0KQ A03;

    public C0AF(C0AE c0ae, C0KQ c0kq) {
        C12060fs.A0P(c0kq, 1);
        this.A02 = c0ae;
        this.A03 = c0kq;
    }

    private final void A00(long j, long j2) {
        for (int i = this.A02.A00; j2 > j && i > 0; i--) {
            C0HQ c0hq = this.A00;
            if (c0hq != null && j2 > j) {
                AnonymousClass001.A1E(Long.valueOf(j), c0hq.A0I, j2);
            }
            j++;
        }
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void AGR() {
    }

    @Override // X.C0BZ
    public final void AHi() {
        this.A01 = null;
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        C12060fs.A0P(c0cp, 1);
        C0HQ c0hq = this.A00;
        if (c0hq != null) {
            C0CB c0cb = c0hq.A0a;
            if (c0cb != null && c0hq.A0Y == 2) {
                c0cb.AHj(null, null, true);
            }
            if (c0cp.A07 != null) {
                C02480Av c02480AvA00 = C02480Av.A00(c0cp);
                String str = c02480AvA00 != null ? c02480AvA00.A0S : null;
                C004101t c004101t = c0hq.A0E.A07;
                if (c004101t != null) {
                    C12060fs.A0P(str, 0);
                    C003201g c003201g = c004101t.A00.A0Y;
                    String str2 = c003201g.A07;
                    if (str2 == null || !str.equals(str2)) {
                        c003201g.A07 = str;
                        c003201g.A08();
                    }
                }
            }
        }
    }

    @Override // X.C0BZ
    public final void AHk(IOException iOException) throws NumberFormatException {
        C0CP c0cp;
        List listA0v;
        C12060fs.A0P(iOException, 0);
        if (this.A02.A02 && this.A00 != null && (iOException instanceof C05q) && (c0cp = this.A01) != null) {
            try {
                C02480Av c02480AvA00 = C02480Av.A00(c0cp);
                if (c02480AvA00 != null && c02480AvA00.A0I > 0 && (listA0v = AnonymousClass001.A0v("x-fb-next-valid-segment-id", ((C05q) iOException).headerFields)) != null && listA0v.size() > 0) {
                    Object obj = listA0v.get(0);
                    C12060fs.A0L(obj);
                    long j = Long.parseLong((String) obj);
                    C02480Av c02480AvA002 = C02480Av.A00(this.A01);
                    A00(c02480AvA002 != null ? c02480AvA002.A0I : 0L, j);
                }
            } catch (NumberFormatException e) {
                Log.w("DynamicVideoInfoTracker", "Malformed next-available-predicted-number header", e);
            }
        }
        this.A01 = null;
    }

    @Override // X.C0DD
    public final void AHl(String str, Object obj) throws NumberFormatException {
        C0CP c0cp;
        C02480Av c02480AvA00;
        C12060fs.A0T(str, obj);
        if (this.A02.A01 && str.equals("x-fb-next-valid-segment-id") && (c0cp = this.A01) != null) {
            try {
                long j = Long.parseLong((String) obj);
                if (c0cp.A07 == null || (c02480AvA00 = C02480Av.A00(c0cp)) == null) {
                    return;
                }
                long j2 = c02480AvA00.A0I;
                if (j2 > 0) {
                    A00(j2, j);
                }
            } catch (NumberFormatException e) {
                Log.w("DynamicVideoInfoTracker", "Malformed predicted-number CDN header", e);
            }
        }
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHn(C0CP c0cp, C08f c08f) {
        C12060fs.A0P(c0cp, 0);
        this.A01 = c0cp;
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void ALq(boolean z) {
    }
}
