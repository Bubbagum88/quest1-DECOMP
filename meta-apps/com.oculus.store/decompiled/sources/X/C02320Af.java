package X;

import java.util.Collection;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0Af, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02320Af {
    public final C0AY A00;
    public final Collection<C02380Al> A01;
    public final AtomicBoolean A02 = AnonymousClass001.A0y();

    public C02320Af(C0AY c0ay, Collection<C02380Al> collection) {
        this.A00 = c0ay;
        this.A01 = collection;
    }

    public final void A00() {
        String str;
        String str2;
        boolean zA1V;
        Collection<C02380Al> collection = this.A01;
        for (C02380Al c02380Al : collection) {
            synchronized (c02380Al.A07) {
                zA1V = AnonymousClass002.A1V(c02380Al.A01, C1VU.A00);
            }
            if (!zA1V) {
                return;
            }
        }
        if (AnonymousClass002.A1b(this.A02)) {
            C02880Ck c02880Ck = new C02880Ck();
            boolean zA1X = false;
            for (C02380Al c02380Al2 : collection) {
                C02560Be c02560Be = c02380Al2.A04;
                C02580Bg c02580Bg = c02560Be.A05 == AnonymousClass096.LIVE_AUDIO ? c02880Ck.audio : c02880Ck.video;
                c02580Bg.segmentsRequested++;
                c02580Bg.segmentRetries += c02380Al2.A09.get();
                boolean z = c02560Be.A08;
                if (z) {
                    c02580Bg.initRequested++;
                }
                Integer num = c02380Al2.A01;
                Integer num2 = C1VU.A0C;
                if (num == num2) {
                    c02580Bg.segmentsFailed++;
                    if (z) {
                        c02580Bg.initFailed++;
                    }
                } else if (c02380Al2.A0D) {
                    c02580Bg.segmentsSpeculativeMiss++;
                } else {
                    c02580Bg.segmentsCompleted++;
                    if (z) {
                        c02580Bg.initCompleted++;
                    }
                    c02580Bg.totalBytes += c02380Al2.A0A;
                    if (c02380Al2.A0C) {
                        c02580Bg.networkBytes += c02380Al2.A0A;
                    } else {
                        c02580Bg.segmentsDeduped++;
                    }
                }
                zA1X |= AnonymousClass000.A1X(c02380Al2.A01, num2);
            }
            if (zA1X) {
                str = "FAIL";
                str2 = "SEGMENTS_FAILED";
            } else {
                str = "SUCCESS";
                str2 = "ROUND_COMPLETE";
            }
            AbstractC03240Dw.A02("LivePrefetchRound", "Live prefetch round %s (%s)", str, str2);
            C0AY.A00(c02880Ck, this.A00, str, str2);
        }
    }
}
