package kotlin;

import android.os.SystemClock;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.io.IOException;
import java.io.InputStream;
import java.util.Map;

/* renamed from: X.2sJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12212sJ {
    public final /* synthetic */ C12232sL A00;
    public final /* synthetic */ C2QP A01;

    public C12212sJ(C2QP c2qp, C12232sL c12232sL) {
        this.A00 = c12232sL;
        this.A01 = c2qp;
    }

    public final void A01(Throwable th) {
        C2QP c2qp = this.A01;
        ProducerContext producerContext = c2qp.A04;
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        interfaceC12282sQ.A6f(producerContext, "NetworkFetchProducer", th, null);
        interfaceC12282sQ.A7C(producerContext, "NetworkFetchProducer", false);
        producerContext.A06("network", "default");
        c2qp.A03.A06(th);
    }

    public final void A00(InputStream inputStream, int i) throws IOException {
        C2sG c2sG;
        Map<String, String> A03;
        C47B.A00();
        C12232sL c12232sL = this.A00;
        C2QP c2qp = this.A01;
        C2sI c2sI = c12232sL.A01;
        if (i > 0) {
            c2sG = new C2sG(c2sI.A01, i);
        } else {
            C2sC c2sC = c2sI.A01;
            c2sG = new C2sG(c2sC, c2sC.A00[0]);
        }
        C0OC c0oc = c12232sL.A00;
        byte[] bArr = c0oc.get(16384);
        while (true) {
            try {
                int read = inputStream.read(bArr);
                if (read < 0) {
                    break;
                }
                if (read > 0) {
                    c2sG.write(bArr, 0, read);
                    C13092uL c13092uL = c2qp.A04;
                    if (c13092uL.A04.A0G != null && c13092uL.A08()) {
                        long uptimeMillis = SystemClock.uptimeMillis();
                        if (uptimeMillis - c2qp.A01 >= 100) {
                            c2qp.A01 = uptimeMillis;
                            c13092uL.A05.A6b(c13092uL, "NetworkFetchProducer", "intermediate_result");
                            C12232sL.A00(c2sG, c2qp.A02, c2qp.A03, c2qp.A00);
                        }
                    }
                    c2qp.A03.A04(i > 0 ? c2sG.A00 / i : 1.0f - ((float) Math.exp((-r0) / 50000.0d)));
                }
            } catch (Throwable th) {
                c0oc.A7n(bArr);
                c2sG.close();
                throw th;
            }
        }
        C2QL c2ql = c12232sL.A02;
        boolean z = c2ql instanceof C2QQ;
        if (z) {
            ((C2QT) c2qp).A00 = ((C2QQ) c2ql).A01.now();
        } else {
            C2QN c2qn = (C2QN) c2qp;
            C2PO.A0K(c2qn, 0);
            c2qn.A00 = SystemClock.elapsedRealtime();
        }
        int i2 = c2sG.A00;
        ProducerContext producerContext = c2qp.A04;
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        if (!interfaceC12282sQ.A83(producerContext, "NetworkFetchProducer")) {
            A03 = null;
        } else if (z) {
            C2QT c2qt = (C2QT) c2qp;
            A03 = C1Ge.A0p(4);
            A03.put("queue_time", C1Gd.A0k(c2qt.A01, c2qt.A02));
            A03.put("fetch_time", C1Gd.A0k(c2qt.A00, c2qt.A01));
            A03.put("total_time", C1Gd.A0k(c2qt.A00, c2qt.A02));
            A03.put("image_size", Integer.toString(i2));
        } else {
            C2QN c2qn2 = (C2QN) c2qp;
            C2PO.A0K(c2qn2, 0);
            long j = c2qn2.A01;
            long j2 = c2qn2.A02;
            Pair pair = new Pair("queue_time", String.valueOf(j - j2));
            long j3 = c2qn2.A00;
            A03 = C2RZ.A03(pair, new Pair("fetch_time", String.valueOf(j3 - j)), new Pair("total_time", String.valueOf(j3 - j2)), new Pair("image_size", String.valueOf(i2)));
        }
        interfaceC12282sQ.A6h(producerContext, "NetworkFetchProducer", A03);
        interfaceC12282sQ.A7C(producerContext, "NetworkFetchProducer", true);
        producerContext.A06("network", "default");
        C12232sL.A00(c2sG, c2qp.A02, c2qp.A03, c2qp.A00 | 1);
        c0oc.A7n(bArr);
        c2sG.close();
        C47B.A00();
    }
}
