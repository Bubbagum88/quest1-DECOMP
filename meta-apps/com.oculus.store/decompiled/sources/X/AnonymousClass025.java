package X;

import android.os.Trace;
import android.util.Pair;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.025, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass025 implements InterfaceC07670Vq {
    public long A01;
    public long A02;
    public C04470Iy A03;
    public final /* synthetic */ C04R A07;
    public int A00 = 0;
    public volatile long A06 = -9223372036854775807L;
    public List<Pair<Long, Long>> A04 = null;
    public final C0NS A05 = new C0NS();

    public AnonymousClass025(C04R c04r) {
        this.A07 = c04r;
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
        this.A07.A0z = z;
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFK(C0LI c0li, int i) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFL(C2UC c2uc) {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFN(C0SA c0sa) {
    }

    @Override // X.InterfaceC07670Vq
    public final void AFi(int i, boolean z) {
        C04R c04r;
        boolean z2;
        if (z) {
            c04r = this.A07;
            z2 = false;
        } else {
            if (i != 3) {
                return;
            }
            c04r = this.A07;
            z2 = true;
        }
        c04r.A10 = z2;
    }

    @Override // X.InterfaceC07670Vq
    public final void AFl(C05M c05m) {
        C04R c04r = this.A07;
        float f = c04r.A0v;
        float f2 = c05m.A01;
        if (f != f2) {
            c04r.A0v = f2;
            c04r.A0b.A1w.AFo(c04r.A0v);
        }
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFq() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFr() {
    }

    /* JADX WARN: Removed duplicated region for block: B:105:0x0146  */
    @Override // X.InterfaceC07670Vq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AFs(X.C01V r6) {
        /*
            Method dump skipped, instructions count: 448
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass025.AFs(X.01V):void");
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AFu(C01V c01v) {
    }

    @Override // X.InterfaceC07670Vq
    public final void AFv(int i, boolean z) {
        C04R c04r;
        C010204r c010204r;
        if (i == 3 && (c010204r = (c04r = this.A07).A0C) != null && c010204r.A03 != null) {
            C04R.A0H(c04r);
        }
        C04R c04r2 = this.A07;
        Iterator it = c04r2.A0h.iterator();
        while (it.hasNext()) {
            ((C01X) it.next()).A00(i, z, c04r2.A10);
        }
    }

    @Override // X.InterfaceC07670Vq
    public final void AG2(int i) {
        C04R c04r = this.A07;
        C010204r c010204r = c04r.A0C;
        if (c010204r != null && c010204r.A03 != null) {
            C04R.A0H(c04r);
        }
        C00C c00c = c04r.A04;
        if (c04r.A0g.improveLooping || !(c00c == null || c00c.A9C() == 0)) {
            for (C01X c01x : c04r.A0h) {
                Trace.beginSection("HeroServicePlayer.exolistener.onPositionDiscontinuity");
                try {
                    AnonymousClass004 anonymousClass004 = c01x.A00;
                    if (AnonymousClass004.A16(anonymousClass004) && (i == 0 || i == 5)) {
                        AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(38, new Object[]{Integer.valueOf(i), Long.valueOf(AnonymousClass004.A00(anonymousClass004))}), anonymousClass004);
                    }
                } finally {
                    Trace.endSection();
                }
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final void AG3(C02u c02u, C02u c02u2, int i) {
        C04R c04r = this.A07;
        if (c04r.A0g.gen.propagate_seek_processed_callback) {
            for (C01X c01x : c04r.A0h) {
                Trace.beginSection("HeroServicePlayer.exolistener.onPositionDiscontinuityWithPosition");
                try {
                    AnonymousClass004 anonymousClass004 = c01x.A00;
                    AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(67, new Object[]{c02u, c02u2, Integer.valueOf(i), Long.valueOf(AnonymousClass004.A00(anonymousClass004))}), anonymousClass004);
                } finally {
                    Trace.endSection();
                }
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final void AGd() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHA() {
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void AHZ() {
    }

    /* JADX WARN: Removed duplicated region for block: B:71:0x017d  */
    @Override // X.InterfaceC07670Vq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AHb(androidx.media3.common.Timeline r41) {
        /*
            Method dump skipped, instructions count: 642
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass025.AHb(androidx.media3.common.Timeline):void");
    }

    @Override // X.InterfaceC07670Vq
    public final void AHg(C0L4 c0l4) {
        C0PS c0ps;
        AnonymousClass027 anonymousClass027;
        C04R c04r = this.A07;
        if (c04r.A0g.enableTrackUnsupportedWarnings && (c0ps = c04r.A08) != null && (anonymousClass027 = ((C0L5) c0ps).A00) != null) {
            if (anonymousClass027.A00(2) == 1) {
                Iterator it = c04r.A0h.iterator();
                while (it.hasNext()) {
                    ((C01X) it.next()).A00.A1w.AIK("ERROR_VIDEO_TRACK", "UNKNOWN", "");
                }
            }
            if (anonymousClass027.A00(1) == 1) {
                Iterator it2 = c04r.A0h.iterator();
                while (it2.hasNext()) {
                    ((C01X) it2.next()).A00.A1w.AIK("ERROR_AUDIO_TRACK", "UNKNOWN", "");
                }
            }
        }
        Iterator it3 = c04r.A0h.iterator();
        while (it3.hasNext()) {
            AnonymousClass004 anonymousClass004 = ((C01X) it3.next()).A00;
            C010204r c010204r = anonymousClass004.A2M;
            boolean z = false;
            if (c0l4 != null && c010204r != null && c010204r.A02()) {
                C0RV<C0JU> c0rvA0K = c0l4.A00.A0K();
                int i = 0;
                while (c0rvA0K.hasNext()) {
                    C0JU next = c0rvA0K.next();
                    if (next.A01.A02 == 2) {
                        for (int i2 = 0; i2 < next.A00; i2++) {
                            if (next.A02[i2] == 4) {
                                i++;
                            }
                        }
                    }
                }
                anonymousClass004.A0B = i;
            }
            if (anonymousClass004.A1y.gen.assign_media_track_availabilities && c0l4 != null) {
                C0RV<C0JU> c0rvA0K2 = c0l4.A00.A0K();
                boolean z2 = false;
                while (c0rvA0K2.hasNext()) {
                    int i3 = c0rvA0K2.next().A01.A02;
                    if (i3 == 2) {
                        z = true;
                    } else {
                        if (i3 == 1) {
                            z2 = true;
                        }
                        if (!z) {
                            continue;
                        }
                    }
                    if (z2) {
                        break;
                    }
                }
                anonymousClass004.A2H = new Pair<>(Boolean.valueOf(z), Boolean.valueOf(z2));
            }
        }
    }

    @Override // X.InterfaceC07670Vq
    public final /* synthetic */ void onVideoSizeChanged(C012305n c012305n) {
    }
}
