package X;

import android.net.Uri;
import android.os.SystemClock;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Px, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06240Px implements C0KX<C04960Kv<C0QO>> {
    public long A00;
    public long A01;
    public long A02;
    public C0Q3 A03;
    public IOException A04;
    public boolean A05;
    public boolean A06;
    public long A07;
    public final Uri A08;
    public final C0KV A09 = new C0KV("DefaultHlsPlaylistTracker:MediaPlaylist");
    public final C0CR A0A;
    public final /* synthetic */ C06250Py A0B;

    public C06240Px(Uri uri, C06250Py c06250Py) {
        this.A0B = c06250Py;
        this.A08 = uri;
        this.A0A = ((C0LW) c06250Py.A09).A00.A3H();
    }

    public static Uri A00(C06240Px c06240Px) {
        C0Q3 c0q3 = c06240Px.A03;
        if (c0q3 != null) {
            C06300Qd c06300Qd = c0q3.A0A;
            if (c06300Qd.A02 != -9223372036854775807L || c06300Qd.A03) {
                Uri.Builder builderBuildUpon = c06240Px.A08.buildUpon();
                C0Q3 c0q32 = c06240Px.A03;
                if (c0q32.A0A.A03) {
                    builderBuildUpon.appendQueryParameter("_HLS_msn", String.valueOf(c0q32.A04 + c0q32.A0C.size()));
                    C0Q3 c0q33 = c06240Px.A03;
                    if (c0q33.A05 != -9223372036854775807L) {
                        List<C0QX> list = c0q33.A0D;
                        int size = list.size();
                        if (!list.isEmpty() && ((C0QX) AbstractC05420Mr.A00(list)).A01) {
                            size--;
                        }
                        builderBuildUpon.appendQueryParameter("_HLS_part", String.valueOf(size));
                    }
                }
                C06300Qd c06300Qd2 = c06240Px.A03.A0A;
                if (c06300Qd2.A02 != -9223372036854775807L) {
                    builderBuildUpon.appendQueryParameter("_HLS_skip", c06300Qd2.A04 ? "v2" : "YES");
                }
                return builderBuildUpon.build();
            }
        }
        return c06240Px.A08;
    }

    public static void A01(Uri uri, C06240Px c06240Px) {
        C06250Py c06250Py = c06240Px.A0B;
        InterfaceC05000Kz interfaceC05000KzA3S = c06250Py.A0A.A3S(c06240Px.A03, c06250Py.A04);
        C0BF c0bf = new C0BF();
        c0bf.A05 = uri;
        c0bf.A00 = 1;
        c06240Px.A09.A00(c06240Px, new C04960Kv(c06240Px.A0A, c0bf.A00(), interfaceC05000KzA3S, 4), c06250Py.A0B.A8M(4));
    }

    public static void A02(final Uri uri, final C06240Px c06240Px) {
        c06240Px.A01 = 0L;
        if (c06240Px.A06) {
            return;
        }
        C0KV c0kv = c06240Px.A09;
        if (c0kv.A00 == null && c0kv.A01 == null) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = c06240Px.A00;
            if (jElapsedRealtime >= j) {
                A01(uri, c06240Px);
            } else {
                c06240Px.A06 = true;
                c06240Px.A0B.A02.postDelayed(new Runnable() { // from class: X.0QZ
                    public static final String __redex_internal_original_name = "DefaultHlsPlaylistTracker$MediaPlaylistBundle$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C06240Px c06240Px2 = c06240Px;
                        Uri uri2 = uri;
                        c06240Px2.A06 = false;
                        C06240Px.A01(uri2, c06240Px2);
                    }
                }, j - jElapsedRealtime);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(X.C06240Px r42, X.C0Q3 r43, X.C0H9 r44) {
        /*
            Method dump skipped, instructions count: 604
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06240Px.A03(X.0Px, X.0Q3, X.0H9):void");
    }

    public static boolean A04(C06240Px c06240Px, long j) {
        c06240Px.A01 = SystemClock.elapsedRealtime() + j;
        Uri uri = c06240Px.A08;
        C06250Py c06250Py = c06240Px.A0B;
        if (!uri.equals(c06250Py.A01)) {
            return false;
        }
        List<C0QT> list = c06250Py.A04.A07;
        int size = list.size();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        for (int i = 0; i < size; i++) {
            C06240Px c06240Px2 = c06250Py.A0C.get(list.get(i).A00);
            c06240Px2.getClass();
            C06240Px c06240Px3 = c06240Px2;
            if (jElapsedRealtime > c06240Px3.A01) {
                Uri uri2 = c06240Px3.A08;
                c06250Py.A01 = uri2;
                A02(C06250Py.A00(uri2, c06250Py), c06240Px3);
                return false;
            }
        }
        return true;
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        this.A0B.A06.A07(C04900Kp.A00((C04960Kv) interfaceC04790Ke, j, j2), 4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        C04960Kv c04960Kv = (C04960Kv) interfaceC04790Ke;
        C0QO c0qo = (C0QO) c04960Kv.A05;
        C0H9 c0h9A00 = C04900Kp.A00(c04960Kv, j, j2);
        if (c0qo instanceof C0Q3) {
            A03(this, (C0Q3) c0qo, c0h9A00);
            this.A0B.A06.A08(c0h9A00, 4);
        } else {
            C06690Rt c06690Rt = new C06690Rt("Loaded playlist has unexpected type.", null, 4, true);
            this.A04 = c06690Rt;
            this.A0B.A06.A0A(c0h9A00, c06690Rt, 4, true);
        }
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ C04760Kb AF9(InterfaceC04790Ke interfaceC04790Ke, IOException iOException, int i, long j, long j2) {
        C04760Kb c04760Kb;
        C04960Kv c04960Kv = (C04960Kv) interfaceC04790Ke;
        long j3 = c04960Kv.A01;
        C0CP c0cp = c04960Kv.A02;
        C04900Kp c04900Kp = c04960Kv.A03;
        Uri uri = c04900Kp.A01;
        C0H9 c0h9 = new C0H9(uri, c0cp, c04900Kp.A02, j3, j, j2);
        boolean z = iOException instanceof C06510Qy;
        if (AnonymousClass000.A1V(uri.getQueryParameter("_HLS_msn")) || z) {
            int i2 = iOException instanceof C05q ? ((C05q) iOException).responseCode : Integer.MAX_VALUE;
            if (z || i2 == 400 || i2 == 503) {
                this.A00 = SystemClock.elapsedRealtime();
                A02(this.A08, this);
                this.A0B.A06.A0A(c0h9, iOException, c04960Kv.A00, true);
                return C0KV.A03;
            }
        }
        int i3 = c04960Kv.A00;
        C04610Jm c04610Jm = new C04610Jm(c0h9, new C05740Ny(i3), iOException, i);
        C06250Py c06250Py = this.A0B;
        Uri uri2 = this.A08;
        Iterator<InterfaceC06360Qj> it = c06250Py.A0D.iterator();
        boolean z2 = false;
        while (it.hasNext()) {
            z2 |= !it.next().AFy(uri2, c04610Jm, false);
        }
        if (z2) {
            long jA9I = c06250Py.A0B.A9I(c04610Jm);
            c04760Kb = jA9I != -9223372036854775807L ? new C04760Kb(0, jA9I) : C0KV.A04;
        } else {
            c04760Kb = C0KV.A03;
        }
        c06250Py.A06.A0A(c0h9, iOException, i3, !(c04760Kb.A00 == 0));
        return c04760Kb;
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
        C0H9 c0h9;
        C04960Kv c04960Kv = (C04960Kv) interfaceC04790Ke;
        if (i == 0) {
            c0h9 = new C0H9(c04960Kv.A02, c04960Kv.A01, j);
        } else {
            long j3 = c04960Kv.A01;
            C0CP c0cp = c04960Kv.A02;
            C04900Kp c04900Kp = c04960Kv.A03;
            c0h9 = new C0H9(c04900Kp.A01, c0cp, c04900Kp.A02, j3, j, j2);
        }
        this.A0B.A06.A09(c0h9, c04960Kv.A00, i);
    }
}
