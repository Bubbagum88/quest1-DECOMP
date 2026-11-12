package X;

import android.net.Uri;
import android.os.Looper;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0Ps, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06190Ps extends AbstractC05640Nn implements InterfaceC06500Qx {
    public static final C06190Ps $redex_init_class = null;
    public C09I A00;
    public C0LI A01;
    public C0CB A02;
    public final InterfaceC06390Qm A03;
    public final C0QL A04;
    public final InterfaceC05070Lg A05;
    public final C0LS A06;
    public final C0KF A07;
    public final InterfaceC04590Jk A08;

    static {
        C0CS.A00("media3.exoplayer.hls");
    }

    public C06190Ps(C0LI c0li, C0QL c0ql, InterfaceC05070Lg interfaceC05070Lg, C0LS c0ls, InterfaceC06390Qm interfaceC06390Qm, C0KF c0kf, InterfaceC04590Jk interfaceC04590Jk) {
        this.A01 = c0li;
        this.A00 = c0li.A02;
        this.A05 = interfaceC05070Lg;
        this.A06 = c0ls;
        this.A07 = c0kf;
        this.A04 = c0ql;
        this.A08 = interfaceC04590Jk;
        this.A03 = interfaceC06390Qm;
    }

    @Override // X.AbstractC05640Nn
    public final void A0B() {
        C06250Py c06250Py = (C06250Py) this.A03;
        c06250Py.A01 = null;
        c06250Py.A03 = null;
        c06250Py.A04 = null;
        c06250Py.A00 = -9223372036854775807L;
        c06250Py.A07.A02(null);
        c06250Py.A07 = null;
        HashMap<Uri, C06240Px> map = c06250Py.A0C;
        Iterator itA0z = AnonymousClass002.A0z(map);
        while (itA0z.hasNext()) {
            ((C06240Px) itA0z.next()).A09.A02(null);
        }
        c06250Py.A02.removeCallbacksAndMessages(null);
        c06250Py.A02 = null;
        map.clear();
        this.A04.AJx();
    }

    @Override // X.AbstractC05640Nn
    public final void A0C(C0CB c0cb) {
        this.A02 = c0cb;
        C0QL c0ql = this.A04;
        Looper looperMyLooper = Looper.myLooper();
        looperMyLooper.getClass();
        C0VL c0vl = super.A00;
        C0PR.A01(c0vl);
        c0ql.AM9(looperMyLooper, c0vl);
        c0ql.AIn();
        C05700Nu c05700NuA09 = A09(null);
        InterfaceC06390Qm interfaceC06390Qm = this.A03;
        C0L3 c0l3 = A8I().A03;
        c0l3.getClass();
        Uri uri = c0l3.A01;
        C06250Py c06250Py = (C06250Py) interfaceC06390Qm;
        c06250Py.A02 = Util.A0J(null);
        c06250Py.A06 = c05700NuA09;
        c06250Py.A05 = this;
        C0BF c0bf = new C0BF();
        c0bf.A05 = uri;
        c0bf.A00 = 1;
        C04960Kv c04960Kv = new C04960Kv(((C0LW) c06250Py.A09).A00.A3H(), c0bf.A00(), c06250Py.A0A.A3R(), 4);
        C0PR.A04(c06250Py.A07 == null);
        C0KV c0kv = new C0KV("DefaultHlsPlaylistTracker:MultivariantPlaylist");
        c06250Py.A07 = c0kv;
        c0kv.A00(c06250Py, c04960Kv, c06250Py.A0B.A8M(4));
    }

    @Override // X.InterfaceC05550Ne
    public final C0MI A3Q(C0PM c0pm, C01E c01e, long j) {
        C05700Nu c05700NuA09 = A09(c0pm);
        C05720Nw c05720Nw = new C05720Nw(c0pm, super.A03.A02, 0);
        C0LS c0ls = this.A06;
        InterfaceC06390Qm interfaceC06390Qm = this.A03;
        InterfaceC05070Lg interfaceC05070Lg = this.A05;
        C0CB c0cb = this.A02;
        C0QL c0ql = this.A04;
        InterfaceC04590Jk interfaceC04590Jk = this.A08;
        C0KF c0kf = this.A07;
        C0VL c0vl = super.A00;
        C0PR.A01(c0vl);
        return new C06220Pv(c0cb, c0vl, c05720Nw, c0ql, interfaceC05070Lg, c0ls, interfaceC06390Qm, c0kf, c05700NuA09, c01e, interfaceC04590Jk);
    }

    @Override // X.InterfaceC05550Ne
    public final synchronized C0LI A8I() {
        return this.A01;
    }

    @Override // X.InterfaceC05550Ne
    public final void ACd() throws IOException {
        C06250Py c06250Py = (C06250Py) this.A03;
        C0KV c0kv = c06250Py.A07;
        if (c0kv != null) {
            c0kv.ACb();
        }
        Uri uri = c06250Py.A01;
        if (uri != null) {
            C06240Px c06240PxA01 = C06250Py.A01(c06250Py, uri);
            c06240PxA01.A09.ACb();
            IOException iOException = c06240PxA01.A04;
            if (iOException != null) {
                throw iOException;
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:104:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00c2  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00fc  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x0152 A[PHI: r5
  0x0152: PHI (r5v12 X.0Q7) = (r5v11 X.0Q7), (r5v15 X.0Q7) binds: [B:51:0x00e6, B:72:0x014d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0155  */
    @Override // X.InterfaceC06500Qx
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AGD(final X.C0Q3 r35) {
        /*
            Method dump skipped, instructions count: 493
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06190Ps.AGD(X.0Q3):void");
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        C06220Pv c06220Pv = (C06220Pv) c0mi;
        ((C06250Py) c06220Pv.A09).A0D.remove(c06220Pv);
        for (C06210Pu c06210Pu : c06220Pv.A06) {
            if (c06210Pu.A0J) {
                for (C0Q8 c0q8 : c06210Pu.A0P) {
                    c0q8.A0C();
                }
            }
            C06200Pt c06200Pt = c06210Pu.A0Z;
            C06200Pt.A03(c06200Pt);
            c06200Pt.A04 = null;
            c06210Pu.A0e.A02(c06210Pu);
            c06210Pu.A0V.removeCallbacksAndMessages(null);
            c06210Pu.A0K = true;
            c06210Pu.A0g.clear();
        }
        c06220Pv.A02 = null;
    }
}
