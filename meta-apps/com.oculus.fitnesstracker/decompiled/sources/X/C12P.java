package X;

import android.os.SystemClock;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.12P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12P {
    public final /* synthetic */ C12Q A00;
    public final /* synthetic */ C13X A01;

    public C12P(C13X c13x, C12Q c12q) {
        this.A00 = c12q;
        this.A01 = c13x;
    }

    public final void A01(Throwable th) {
        C13X c13x = this.A01;
        C13L c13l = c13x.A04;
        C13J c13j = c13l.A05;
        c13j.A5v(c13l, "NetworkFetchProducer", th, null);
        c13j.A6Z(c13l, "NetworkFetchProducer", false);
        c13l.A07("network", "default");
        c13x.A03.A08(th);
    }

    public final void A00(InputStream inputStream, int i) {
        AnonymousClass117 anonymousClass117;
        Map map;
        AnonymousClass148.A00();
        C12Q c12q = this.A00;
        C13X c13x = this.A01;
        C11A c11a = c12q.A01;
        if (i > 0) {
            anonymousClass117 = new AnonymousClass117(c11a.A01, i);
        } else {
            C10R c10r = c11a.A01;
            anonymousClass117 = new AnonymousClass117(c10r, c10r.A00[0]);
        }
        C0GH c0gh = c12q.A00;
        byte[] bArr = (byte[]) c0gh.get(16384);
        while (true) {
            try {
                int read = inputStream.read(bArr);
                if (read < 0) {
                    break;
                }
                if (read > 0) {
                    anonymousClass117.write(bArr, 0, read);
                    C13L c13l = c13x.A04;
                    if (c13l.A04.A0H != null && c13l.A09()) {
                        long uptimeMillis = SystemClock.uptimeMillis();
                        if (uptimeMillis - c13x.A01 >= 100) {
                            c13x.A01 = uptimeMillis;
                            c13l.A05.A5r(c13l, "NetworkFetchProducer", "intermediate_result");
                            C12Q.A00(c13x.A02, anonymousClass117, c13x.A03, c13x.A00);
                        }
                    }
                    c13x.A03.A06(i > 0 ? anonymousClass117.A00 / i : 1.0f - ((float) Math.exp((-r0) / 50000.0d)));
                }
            } catch (Throwable th) {
                c0gh.A6x(bArr);
                anonymousClass117.close();
                throw th;
            }
        }
        C13C c13c = c12q.A02;
        boolean z = c13c instanceof C14F;
        if (z) {
            ((C14J) c13x).A00 = ((C14F) c13c).A01.now();
        } else {
            C14K c14k = (C14K) c13x;
            C0U5.A04(c14k, 0);
            c14k.A00 = SystemClock.elapsedRealtime();
        }
        int i2 = anonymousClass117.A00;
        C13L c13l2 = c13x.A04;
        C13J c13j = c13l2.A05;
        if (!c13j.A79(c13l2, "NetworkFetchProducer")) {
            map = null;
        } else if (z) {
            C14J c14j = (C14J) c13x;
            HashMap hashMap = new HashMap(4);
            hashMap.put("queue_time", Long.toString(c14j.A01 - c14j.A02));
            hashMap.put("fetch_time", Long.toString(c14j.A00 - c14j.A01));
            hashMap.put("total_time", Long.toString(c14j.A00 - c14j.A02));
            hashMap.put("image_size", Integer.toString(i2));
            map = hashMap;
        } else {
            C14K c14k2 = (C14K) c13x;
            C0U5.A04(c14k2, 0);
            long j = c14k2.A01;
            long j2 = c14k2.A02;
            C0vY c0vY = new C0vY("queue_time", String.valueOf(j - j2));
            long j3 = c14k2.A00;
            map = C12130vv.A01(c0vY, new C0vY("fetch_time", String.valueOf(j3 - j)), new C0vY("total_time", String.valueOf(j3 - j2)), new C0vY("image_size", String.valueOf(i2)));
        }
        c13j.A5x(c13l2, "NetworkFetchProducer", map);
        c13j.A6Z(c13l2, "NetworkFetchProducer", true);
        c13l2.A07("network", "default");
        C12Q.A00(c13x.A02, anonymousClass117, c13x.A03, c13x.A00 | 1);
        c0gh.A6x(bArr);
        anonymousClass117.close();
        AnonymousClass148.A00();
    }
}
