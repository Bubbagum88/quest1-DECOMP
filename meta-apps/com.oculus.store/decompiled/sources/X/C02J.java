package X;

import android.os.SystemClock;
import androidx.media3.common.Timeline;
import java.util.List;

/* renamed from: X.02J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02J implements InterfaceC07670Vq {
    public final AnonymousClass019 A00;
    public final C02K A01;
    public final C02L A02;
    public final C02M A03;

    public C02J(AnonymousClass019 anonymousClass019, C02K c02k, C02L c02l, C02M c02m) {
        this.A00 = anonymousClass019;
        this.A01 = c02k;
        this.A02 = c02l;
        this.A03 = c02m;
    }

    private void A00(C02O c02o, long j) {
        C02K c02k = this.A01;
        long jCurrentTimeMillis = System.currentTimeMillis();
        C04R c04r = c02k.A00;
        long jA02 = C04R.A02(c04r);
        long jA01 = C04R.A01(c04r);
        long jA6m = c04r.A04.A6m();
        long jA00 = C04R.A00(C04R.A03(c04r, 0), jA02, jA01, jA6m);
        long jA002 = C04R.A00(C04R.A03(c04r, 1), jA02, jA01, jA6m);
        synchronized (c02o) {
            c02o.A02(jA00, jA002);
            if (c02o.A04()) {
                c02o.A02 = jCurrentTimeMillis;
                c02o.A01 = AnonymousClass002.A0P(j);
                C02N c02n = c02o.A07;
                c02o.A03 = c02n.A01 ? c02n.A00 : -1L;
                C02N c02n2 = c02o.A06;
                c02o.A00 = c02n2.A01 ? c02n2.A00 : -1L;
                if (!c02o.A05) {
                    c02o.A05 = true;
                    for (C02P c02p : c02o.A08) {
                        C02P.A00(c02p);
                        c02p.A00 = SystemClock.elapsedRealtime();
                    }
                }
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void ADR() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void ADT(C07660Vp c07660Vp) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void ADq(C0VF c0vf) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void ADr(List list) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AEJ() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AEy() {
    }

    @Override // X.InterfaceC07670Vq
    public final void AEz(boolean z) {
        if (z) {
            long jA6U = this.A03.A00.A04.A6U();
            C02O c02oA5G = this.A00.A00.A0H.A5G();
            if (c02oA5G != null) {
                A00(c02oA5G, jA6U);
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final void AFK(C0LI c0li, int i) {
        C02O c02oA5G = this.A00.A00.A0H.A5G();
        if (c02oA5G != null) {
            if (i == 1 || i == 0) {
                synchronized (c02oA5G) {
                    C02O.A00(c02oA5G, false, true);
                }
                C00C c00c = this.A02.A00.A04;
                if (c00c == null || !c00c.isPlaying()) {
                    return;
                }
                A00(c02oA5G, this.A03.A00.A04.A6U());
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFL(C2UC c2uc) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFN(C0SA c0sa) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFi(int i, boolean z) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFl(C05M c05m) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFq() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFr() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFs(C01V c01v) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFu(C01V c01v) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFv(int i, boolean z) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AG2(int i) {
    }

    @Override // X.InterfaceC07670Vq
    public final void AG3(C02u c02u, C02u c02u2, int i) {
        C02O c02oA5G;
        if (i != 1 || (c02oA5G = this.A00.A00.A0H.A5G()) == null) {
            return;
        }
        synchronized (c02oA5G) {
            C02O.A00(c02oA5G, true, false);
        }
        C00C c00c = this.A02.A00.A04;
        if (c00c == null || !c00c.isPlaying()) {
            return;
        }
        A00(c02oA5G, c02u2.A05);
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AGd() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHA() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHZ() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHb(Timeline timeline) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHg(C0L4 c0l4) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void onVideoSizeChanged(C012305n c012305n) {
    }
}
