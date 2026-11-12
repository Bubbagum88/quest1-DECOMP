package X;

import android.net.Uri;
import android.os.SystemClock;
import java.io.IOException;
import java.io.InputStream;
import java.util.AbstractMap;
import java.util.HashMap;

/* renamed from: X.1v8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40231v8 implements InterfaceC25941Lr {
    public final /* synthetic */ C1U1 A00;
    public final /* synthetic */ C40261vB A01;

    public C40231v8(C1U1 c1u1, C40261vB c40261vB) {
        this.A00 = c1u1;
        this.A01 = c40261vB;
    }

    @Override // X.InterfaceC25941Lr
    public final void AES(Throwable th) {
        C1U1 c1u1 = this.A00;
        InterfaceC40391vP interfaceC40391vP = c1u1.A04;
        C437827v c437827v = (C437827v) interfaceC40391vP;
        C1vE c1vE = c437827v.A05;
        c1vE.AGJ(interfaceC40391vP, "NetworkFetchProducer", th, null);
        c1vE.AHq(interfaceC40391vP, "NetworkFetchProducer", false);
        c437827v.AJI("network", "default");
        c1u1.A03.AES(th);
    }

    @Override // X.InterfaceC25941Lr
    public final void AGn(InputStream inputStream, int i) throws IOException {
        C39891uU c39891uU;
        AbstractMap abstractMapA01;
        C2DL.A00();
        C40261vB c40261vB = this.A01;
        C1U1 c1u1 = this.A00;
        C39651u3 c39651u3 = c40261vB.A01;
        if (i > 0) {
            c39891uU = new C39891uU(c39651u3.A01, i);
        } else {
            AbstractC39911uW abstractC39911uW = c39651u3.A01;
            c39891uU = new C39891uU(abstractC39911uW, abstractC39911uW.A00[0]);
        }
        C39921uX c39921uX = c40261vB.A00;
        byte[] bArr = (byte[]) c39921uX.get(16384);
        while (true) {
            try {
                int i2 = inputStream.read(bArr);
                if (i2 < 0) {
                    break;
                }
                if (i2 > 0) {
                    c39891uU.write(bArr, 0, i2);
                    InterfaceC40391vP interfaceC40391vP = c1u1.A04;
                    if (interfaceC40391vP.A7W().A0H != null && interfaceC40391vP.ABf()) {
                        long jUptimeMillis = SystemClock.uptimeMillis();
                        long j = jUptimeMillis - c1u1.A01;
                        interfaceC40391vP.A7W();
                        if (j >= 100) {
                            c1u1.A01 = jUptimeMillis;
                            C437827v c437827v = (C437827v) interfaceC40391vP;
                            c437827v.AJI("network", "default");
                            c437827v.A05.AGF(interfaceC40391vP, "NetworkFetchProducer", "intermediate_result");
                            int i3 = c1u1.A00;
                            C12130g1 c12130g1 = c1u1.A02;
                            InterfaceC40921wI<C39501tl> interfaceC40921wI = c1u1.A03;
                            Uri uri = c437827v.A07.A04;
                            C12060fs.A0L(uri);
                            C40261vB.A00(c12130g1, c39891uU, interfaceC40921wI, interfaceC40391vP, uri.getQuery(), i3);
                        }
                    }
                    c1u1.A03.AGP(i > 0 ? c39891uU.A00 / i : 1.0f - ((float) Math.exp((-r0) / 50000.0d)));
                }
            } catch (Throwable th) {
                c39921uX.AJz(bArr);
                c39891uU.close();
                throw th;
            }
        }
        AbstractC40291vF abstractC40291vF = c40261vB.A02;
        boolean z = abstractC40291vF instanceof C25901Ln;
        if (z) {
            ((C25951Ls) c1u1).A00 = ((C25901Ln) abstractC40291vF).A01.now();
        } else {
            C1LC c1lc = (C1LC) c1u1;
            C12060fs.A0P(c1lc, 0);
            c1lc.A00 = SystemClock.elapsedRealtime();
        }
        int i4 = c39891uU.A00;
        InterfaceC40391vP interfaceC40391vP2 = c1u1.A04;
        C437827v c437827v2 = (C437827v) interfaceC40391vP2;
        C1vE c1vE = c437827v2.A05;
        if (!c1vE.AKn(interfaceC40391vP2, "NetworkFetchProducer")) {
            abstractMapA01 = null;
        } else if (z) {
            C25951Ls c25951Ls = (C25951Ls) c1u1;
            abstractMapA01 = new HashMap(4);
            abstractMapA01.put("queue_time", Long.toString(c25951Ls.A01 - c25951Ls.A02));
            abstractMapA01.put("fetch_time", Long.toString(c25951Ls.A00 - c25951Ls.A01));
            abstractMapA01.put("total_time", Long.toString(c25951Ls.A00 - c25951Ls.A02));
            abstractMapA01.put("image_size", Integer.toString(i4));
        } else {
            C1LC c1lc2 = (C1LC) c1u1;
            C12060fs.A0P(c1lc2, 0);
            long j2 = c1lc2.A01;
            long j3 = c1lc2.A02;
            C12230gM c12230gMA04 = C12230gM.A04("queue_time", String.valueOf(j2 - j3));
            long j4 = c1lc2.A00;
            abstractMapA01 = C12230gM.A01("image_size", String.valueOf(i4), c12230gMA04, C12230gM.A04("fetch_time", String.valueOf(j4 - j2)), C12230gM.A04("total_time", String.valueOf(j4 - j3)));
        }
        c1vE.AGL(interfaceC40391vP2, "NetworkFetchProducer", abstractMapA01);
        c1vE.AHq(interfaceC40391vP2, "NetworkFetchProducer", true);
        c437827v2.AJI("network", "default");
        int i5 = c1u1.A00 | 1;
        C12130g1 c12130g12 = c1u1.A02;
        InterfaceC40921wI<C39501tl> interfaceC40921wI2 = c1u1.A03;
        Uri uri2 = c437827v2.A07.A04;
        C12060fs.A0L(uri2);
        C40261vB.A00(c12130g12, c39891uU, interfaceC40921wI2, interfaceC40391vP2, uri2.getQuery(), i5);
        c39921uX.AJz(bArr);
        c39891uU.close();
        C2DL.A00();
    }
}
