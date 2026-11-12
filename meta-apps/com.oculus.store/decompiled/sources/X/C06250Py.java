package X;

import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Py, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06250Py implements InterfaceC06390Qm, C0KX<C04960Kv<C0QO>> {
    public Uri A01;
    public Handler A02;
    public C0Q3 A03;
    public C0Q2 A04;
    public InterfaceC06500Qx A05;
    public C05700Nu A06;
    public C0KV A07;
    public boolean A08;
    public final InterfaceC05070Lg A09;
    public final InterfaceC06170Pq A0A;
    public final InterfaceC04590Jk A0B;
    public final CopyOnWriteArrayList<InterfaceC06360Qj> A0D = new CopyOnWriteArrayList<>();
    public final HashMap<Uri, C06240Px> A0C = AnonymousClass000.A0w();
    public long A00 = -9223372036854775807L;

    public C06250Py(InterfaceC05070Lg interfaceC05070Lg, InterfaceC06170Pq interfaceC06170Pq, InterfaceC04590Jk interfaceC04590Jk) {
        this.A09 = interfaceC05070Lg;
        this.A0A = interfaceC06170Pq;
        this.A0B = interfaceC04590Jk;
    }

    public static Uri A00(Uri uri, C06250Py c06250Py) {
        C06340Qh c06340Qh;
        C0Q3 c0q3 = c06250Py.A03;
        if (c0q3 == null || !c0q3.A0A.A03 || (c06340Qh = c0q3.A0E.get(uri)) == null) {
            return uri;
        }
        Uri.Builder builderBuildUpon = uri.buildUpon();
        builderBuildUpon.appendQueryParameter("_HLS_msn", String.valueOf(c06340Qh.A01));
        int i = c06340Qh.A00;
        if (i != -1) {
            builderBuildUpon.appendQueryParameter("_HLS_part", String.valueOf(i));
        }
        return builderBuildUpon.build();
    }

    public static C06240Px A01(C06250Py c06250Py, Object obj) {
        return c06250Py.A0C.get(obj);
    }

    @Override // X.InterfaceC06390Qm
    public final C0Q3 A8q(Uri uri, boolean z) {
        HashMap<Uri, C06240Px> map = this.A0C;
        C0Q3 c0q3 = map.get(uri).A03;
        if (c0q3 != null && z) {
            if (!uri.equals(this.A01)) {
                List<C0QT> list = this.A04.A07;
                int i = 0;
                while (true) {
                    if (i >= list.size()) {
                        break;
                    }
                    if (uri.equals(list.get(i).A00)) {
                        C0Q3 c0q32 = this.A03;
                        if (c0q32 == null || !c0q32.A0G) {
                            this.A01 = uri;
                            C06240Px c06240Px = map.get(uri);
                            C0Q3 c0q33 = c06240Px.A03;
                            if (c0q33 == null || !c0q33.A0G) {
                                C06240Px.A02(A00(uri, this), c06240Px);
                            } else {
                                this.A03 = c0q33;
                                this.A05.AGD(c0q33);
                            }
                        }
                    } else {
                        i++;
                    }
                }
            }
            C06240Px c06240Px2 = map.get(uri);
            C0Q3 c0q34 = c06240Px2.A03;
            if (!c06240Px2.A05) {
                c06240Px2.A05 = true;
                if (c0q34 != null && !c0q34.A0G) {
                    C06240Px.A02(C06240Px.A00(c06240Px2), c06240Px2);
                }
            }
        }
        return c0q3;
    }

    @Override // X.InterfaceC06390Qm
    public final boolean AC0(Uri uri) {
        int i;
        C06240Px c06240PxA01 = A01(this, uri);
        C0Q3 c0q3 = c06240PxA01.A03;
        if (c0q3 == null) {
            return false;
        }
        return c0q3.A0G || (i = c0q3.A01) == 2 || i == 1 || c06240PxA01.A02 + Math.max(30000L, Util.A0E(c0q3.A03)) > SystemClock.elapsedRealtime();
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        this.A06.A07(C04900Kp.A00((C04960Kv) interfaceC04790Ke, j, j2), 4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        C0Q2 c0q2;
        C04960Kv c04960Kv = (C04960Kv) interfaceC04790Ke;
        C0QO c0qo = (C0QO) c04960Kv.A05;
        boolean z = c0qo instanceof C0Q3;
        if (z) {
            String str = c0qo.A00;
            C0Q2 c0q22 = C0Q2.A0A;
            Uri uri = Uri.parse(str);
            C06750Sa c06750SaA00 = C06750Sa.A00();
            c06750SaA00.A0W = "0";
            c06750SaA00.A04("application/x-mpegURL");
            List listSingletonList = Collections.singletonList(new C0QT(uri, AnonymousClass000.A0N(c06750SaA00), null, null, null, null));
            List list = Collections.EMPTY_LIST;
            c0q2 = new C0Q2(null, "", list, listSingletonList, list, list, list, list, null, list, Collections.EMPTY_MAP, false);
        } else {
            c0q2 = (C0Q2) c0qo;
        }
        this.A04 = c0q2;
        this.A01 = ((C0QT) AnonymousClass001.A0b(c0q2.A07)).A00;
        this.A0D.add(new InterfaceC06360Qj() { // from class: X.0Q4
            @Override // X.InterfaceC06360Qj
            public final void AFx() {
                this.A00.A0D.remove(this);
            }

            @Override // X.InterfaceC06360Qj
            public final boolean AFy(Uri uri2, C04610Jm c04610Jm, boolean z2) {
                C06240Px c06240PxA01;
                C06250Py c06250Py = this.A00;
                if (c06250Py.A03 == null) {
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    List<C0QT> list2 = c06250Py.A04.A07;
                    int i = 0;
                    for (int i2 = 0; i2 < list2.size(); i2++) {
                        C06240Px c06240Px = c06250Py.A0C.get(list2.get(i2).A00);
                        if (c06240Px != null && jElapsedRealtime < c06240Px.A01) {
                            i++;
                        }
                    }
                    C0KA c0kaA7D = c06250Py.A0B.A7D(new C0KD(1, 0, c06250Py.A04.A07.size(), i), c04610Jm);
                    if (c0kaA7D != null && c0kaA7D.A00 == 2 && (c06240PxA01 = C06250Py.A01(c06250Py, uri2)) != null) {
                        C06240Px.A04(c06240PxA01, c0kaA7D.A01);
                    }
                }
                return false;
            }
        });
        List<Uri> list2 = c0q2.A03;
        int size = list2.size();
        for (int i = 0; i < size; i++) {
            Uri uri2 = list2.get(i);
            this.A0C.put(uri2, new C06240Px(uri2, this));
        }
        C0H9 c0h9A00 = C04900Kp.A00(c04960Kv, j, j2);
        C06240Px c06240Px = this.A0C.get(this.A01);
        if (z) {
            C06240Px.A03(c06240Px, (C0Q3) c0qo, c0h9A00);
        } else {
            C06240Px.A02(c06240Px.A08, c06240Px);
        }
        this.A06.A08(c0h9A00, 4);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ C04760Kb AF9(InterfaceC04790Ke interfaceC04790Ke, IOException iOException, int i, long j, long j2) {
        C04960Kv c04960Kv = (C04960Kv) interfaceC04790Ke;
        C0H9 c0h9A00 = C04900Kp.A00(c04960Kv, j, j2);
        int i2 = c04960Kv.A00;
        long jA9I = this.A0B.A9I(new C04610Jm(c0h9A00, new C05740Ny(i2), iOException, i));
        boolean zA1U = AnonymousClass000.A1U((jA9I > (-9223372036854775807L) ? 1 : (jA9I == (-9223372036854775807L) ? 0 : -1)));
        this.A06.A0A(c0h9A00, iOException, i2, zA1U);
        return zA1U ? C0KV.A04 : new C04760Kb(0, jA9I);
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
        this.A06.A09(c0h9, c04960Kv.A00, i);
    }
}
