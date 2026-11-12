package X;

import android.util.Log;
import android.util.Pair;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import java.util.Iterator;
import java.util.UUID;

/* renamed from: X.026, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass026 implements AnonymousClass024 {
    public final C0NS A00 = new C0NS();

    public final void A0L(int i, long j) {
        InterfaceC07620Vl interfaceC07620Vl;
        Runnable c0Ut;
        boolean zA1U;
        long jA0D;
        if (this instanceof C0UU) {
            C0UU c0uu = (C0UU) this;
            if (i != -1) {
                Timeline timeline = c0uu.A08.A03;
                if (i < 0 || (!(zA1U = AnonymousClass000.A1U(timeline.A03())) && i >= timeline.A03())) {
                    throw new C0WH(timeline, i, j);
                }
                c0uu.A02++;
                int iA07 = 0;
                if (c0uu.ABq()) {
                    Log.w("ExoPlayerImplV101", "seekTo ignored because an ad is playing");
                    c0uu.A0S.obtainMessage(0, 1, -1, c0uu.A08).sendToTarget();
                    return;
                }
                c0uu.A01 = i;
                if (zA1U) {
                    c0uu.A05 = j == -9223372036854775807L ? 0L : j;
                } else {
                    if (j == -9223372036854775807L) {
                        jA0D = timeline.A0F(((AnonymousClass026) c0uu).A00, i, 0L).A02;
                    } else {
                        UUID uuid = AbstractC06540Rb.A04;
                        jA0D = Util.A0D(j);
                    }
                    Pair pairA0A = timeline.A0A(c0uu.A0V, ((AnonymousClass026) c0uu).A00, i, jA0D);
                    UUID uuid2 = AbstractC06540Rb.A04;
                    c0uu.A05 = Util.A0E(jA0D);
                    iA07 = timeline.A07(pairA0A.first);
                }
                c0uu.A00 = iA07;
                C0UW c0uw = c0uu.A0W;
                UUID uuid3 = AbstractC06540Rb.A04;
                c0uw.A0W.AD8(new C0WG(timeline, i, Util.A0D(j)), 3).A02();
                Iterator<InterfaceC07670Vq> it = c0uu.A0X.iterator();
                while (it.hasNext()) {
                    it.next().AG2(1);
                }
                return;
            }
            return;
        }
        C07280Ub c07280Ub = (C07280Ub) this;
        C07280Ub.A0E(c07280Ub);
        if (i != -1) {
            C0PR.A03(i >= 0);
            Timeline timeline2 = c07280Ub.A0F.A06;
            if (AnonymousClass000.A1U(timeline2.A03()) || i < timeline2.A03()) {
                c07280Ub.A0m.AD0();
                c07280Ub.A02++;
                if (!c07280Ub.ABq()) {
                    C07280Ub.A0E(c07280Ub);
                    int i2 = c07280Ub.A0F.A01 != 1 ? 2 : 1;
                    int iA6S = c07280Ub.A6S();
                    C07350Uj c07350UjA03 = c07280Ub.A0F.A03(i2);
                    if (i2 == 1) {
                        c07350UjA03 = c07350UjA03.A0A(false);
                    }
                    C07350Uj c07350UjA07 = C07280Ub.A07(C07280Ub.A05(timeline2, c07280Ub, i, j), timeline2, c07280Ub, c07350UjA03);
                    c07280Ub.A0l.ALJ(timeline2, i, Util.A0D(j));
                    C07280Ub.A0H(c07280Ub, c07350UjA07, 1, iA6S, C07280Ub.A01(c07280Ub, c07350UjA07), true);
                    return;
                }
                AbstractC06100Pi.A04("ExoPlayerImpl", "seekTo ignored because an ad is playing");
                boolean z = c07280Ub.A0l instanceof C07270Ua;
                C07350Uj c07350Uj = c07280Ub.A0F;
                if (z) {
                    C0W4 c0w4 = new C0W4();
                    c0w4.A02 = c07350Uj;
                    c0w4.A00(1);
                    C07280Ub c07280Ub2 = ((C0WJ) c07280Ub.A0k).A00;
                    interfaceC07620Vl = c07280Ub2.A0h;
                    c0Ut = new C0Ut(c07280Ub2, c0w4);
                } else {
                    C0W3 c0w3 = new C0W3();
                    c0w3.A02 = c07350Uj;
                    c0w3.A00(1);
                    C07280Ub c07280Ub3 = ((C0WI) c07280Ub.A0j).A00;
                    interfaceC07620Vl = c07280Ub3.A0h;
                    c0Ut = new RunnableC07450Uu(c07280Ub3, c0w3);
                }
                ((C0V8) interfaceC07620Vl).A00.post(c0Ut);
            }
        }
    }

    @Override // X.AnonymousClass024
    public final boolean isPlaying() {
        return A8n() == 3 && A8k() && A8o() == 0;
    }
}
