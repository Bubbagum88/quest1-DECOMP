package X;

import android.net.Uri;
import android.os.Looper;
import androidx.media3.common.Timeline;
import com.google.common.base.Supplier;
import java.util.Map;

/* renamed from: X.0Ks, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04930Ks extends AbstractC05640Nn implements InterfaceC05040Ld {
    public long A00;
    public C0CB A01;
    public Supplier<InterfaceExecutorC04880Kn> A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public final C0L3 A06;
    public final C0LI A07;
    public final C0D4 A08;
    public final C0QL A09;
    public final C0AC A0A;
    public final InterfaceC04590Jk A0B;

    public C04930Ks(C0LI c0li, C0D4 c0d4, C0AC c0ac, InterfaceC04590Jk interfaceC04590Jk, Supplier supplier) {
        C0L3 c0l3 = c0li.A03;
        c0l3.getClass();
        this.A06 = c0l3;
        this.A07 = c0li;
        this.A08 = c0d4;
        this.A0A = c0ac;
        this.A09 = C0QL.A00;
        this.A0B = interfaceC04590Jk;
        this.A04 = true;
        this.A00 = -9223372036854775807L;
        this.A02 = supplier;
    }

    private void A00() {
        long j = this.A00;
        boolean z = this.A05;
        boolean z2 = this.A03;
        C0LI c0li = this.A07;
        final Timeline c04970Kw = new C04970Kw(z2 ? c0li.A02 : null, c0li, null, -9223372036854775807L, -9223372036854775807L, j, j, 0L, 0L, z, false, false);
        if (this.A04) {
            c04970Kw = new AbstractC05590Ni(c04970Kw) { // from class: X.0NT
                @Override // X.AbstractC05590Ni, androidx.media3.common.Timeline
                public final C0V3 A0E(C0V3 c0v3, int i, boolean z3) {
                    super.A0E(c0v3, i, z3);
                    c0v3.A06 = true;
                    return c0v3;
                }

                @Override // X.AbstractC05590Ni, androidx.media3.common.Timeline
                public final C0NS A0F(C0NS c0ns, int i, long j2) {
                    super.A0F(c0ns, i, j2);
                    c0ns.A0E = true;
                    return c0ns;
                }
            };
        }
        A0A(c04970Kw);
    }

    @Override // X.AbstractC05640Nn
    public final void A0B() {
    }

    @Override // X.AbstractC05640Nn
    public final void A0C(C0CB c0cb) {
        this.A01 = c0cb;
        C0QL c0ql = this.A09;
        c0ql.AIn();
        Looper looperMyLooper = Looper.myLooper();
        looperMyLooper.getClass();
        C0VL c0vl = super.A00;
        C0PR.A01(c0vl);
        c0ql.AM9(looperMyLooper, c0vl);
        A00();
    }

    @Override // X.InterfaceC05550Ne
    public final C0MI A3Q(C0PM c0pm, C01E c01e, long j) {
        C0CR c0crA3H = this.A08.A3H();
        C0CB c0cb = this.A01;
        if (c0cb != null) {
            c0crA3H.A1x(c0cb);
        }
        Map<String, String> map = C0L9.A0d;
        C0L3 c0l3 = this.A06;
        Uri uri = c0l3.A01;
        C0L1 c0l1 = new C0L1(((C022209v) this.A0A).A00);
        C0QL c0ql = this.A09;
        C05720Nw c05720Nw = new C05720Nw(c0pm, super.A03.A02, 0);
        InterfaceC04590Jk interfaceC04590Jk = this.A0B;
        return new C0L9(uri, c0crA3H, c05720Nw, c0ql, A09(c0pm), c0l1, this, c01e, interfaceC04590Jk, this.A02.get(), c0l3.A05);
    }

    @Override // X.InterfaceC05550Ne
    public final C0LI A8I() {
        return this.A07;
    }

    @Override // X.InterfaceC05550Ne
    public final void ACd() {
    }

    @Override // X.InterfaceC05040Ld
    public final void AHB(long j, boolean z, boolean z2) {
        if (j == -9223372036854775807L) {
            j = this.A00;
        }
        if (!this.A04 && this.A00 == j && this.A05 == z && this.A03 == z2) {
            return;
        }
        this.A00 = j;
        this.A05 = z;
        this.A03 = z2;
        this.A04 = false;
        A00();
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        C0L9 c0l9 = (C0L9) c0mi;
        if (c0l9.A0E) {
            for (C06260Pz c06260Pz : c0l9.A0H) {
                c06260Pz.A0C();
            }
        }
        c0l9.A0S.A02(c0l9);
        c0l9.A0L.removeCallbacksAndMessages(null);
        c0l9.A05 = null;
        c0l9.A0F = true;
    }
}
