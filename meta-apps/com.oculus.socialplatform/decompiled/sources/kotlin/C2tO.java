package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.HashMap;
import javax.annotation.Nullable;

/* renamed from: X.2tO, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2tO extends AbstractC12982tw<C12342sa, C12342sa> {
    public boolean A00;
    public final C13092uL A01;
    public final C12962tu A02;
    public final C2vQ A03;
    public final boolean A04;
    public final /* synthetic */ C12702tH A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C2tO(AbstractC12272sP abstractC12272sP, Consumer<C12342sa> consumer, final ProducerContext producerContext, boolean z, C2vQ c2vQ) {
        super(abstractC12272sP);
        this.A05 = producerContext;
        this.A00 = false;
        this.A01 = consumer;
        this.A04 = c2vQ;
        this.A03 = z;
        this.A02 = new C12962tu(new C2vP() { // from class: X.2tI
            @Override // kotlin.C2vP
            public final void A8E(@Nullable C12342sa c12342sa, int i) {
                C13212ub c13212ub;
                C1xE transcode;
                int i2;
                String str;
                long j;
                C0Nh c0Nh;
                int i3 = i;
                C2tO c2tO = C2tO.this;
                if (c12342sa == null) {
                    ((AbstractC12982tw) c2tO).A00.A05(null, i3);
                    return;
                }
                C2vQ c2vQ2 = c2tO.A03;
                C12342sa.A04(c12342sa);
                InterfaceC12742tS createImageTranscoder = c2vQ2.createImageTranscoder(c12342sa.A07, c2tO.A04);
                ProducerContext producerContext2 = c2tO.A01;
                InterfaceC12282sQ interfaceC12282sQ = producerContext2.A05;
                interfaceC12282sQ.A6j(producerContext2, "ResizeAndRotateProducer");
                C12842th c12842th = producerContext2.A07;
                C2sC c2sC = c2tO.A05.A00.A01;
                C2sG c2sG = new C2sG(c2sC, c2sC.A00[0]);
                try {
                    try {
                        C1xD c1xD = c12842th.A07;
                        c13212ub = c12842th.A06;
                        transcode = createImageTranscoder.transcode(c12342sa, c2sG, c1xD, c13212ub, null, 85);
                        i2 = transcode.A00;
                    } finally {
                        c2sG.close();
                    }
                } catch (Exception e) {
                    interfaceC12282sQ.A6f(producerContext2, "ResizeAndRotateProducer", e, null);
                    if ((i3 & 1) == 1) {
                        ((AbstractC12982tw) c2tO).A00.A06(e);
                    }
                }
                if (i2 == 2) {
                    throw AnonymousClass002.A05("Error while transcoding the image");
                }
                String identifier = createImageTranscoder.getIdentifier();
                if (interfaceC12282sQ.A83(producerContext2, "ResizeAndRotateProducer")) {
                    StringBuilder A0g = AnonymousClass001.A0g();
                    C12342sa.A04(c12342sa);
                    A0g.append(c12342sa.A05);
                    A0g.append("x");
                    C12342sa.A04(c12342sa);
                    String A0n = C1Ge.A0n(A0g, c12342sa.A01);
                    if (c13212ub != null) {
                        StringBuilder A0g2 = AnonymousClass001.A0g();
                        A0g2.append(c13212ub.A01);
                        A0g2.append("x");
                        str = C1Ge.A0n(A0g2, c13212ub.A00);
                    } else {
                        str = "Unspecified";
                    }
                    HashMap A0p = AnonymousClass001.A0p();
                    C12342sa.A04(c12342sa);
                    A0p.put("Image format", String.valueOf(c12342sa.A07));
                    A0p.put("Original size", A0n);
                    A0p.put("Requested size", str);
                    C12962tu c12962tu = c2tO.A02;
                    synchronized (c12962tu) {
                        try {
                            j = c12962tu.A01 - c12962tu.A02;
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    A0p.put("queueTime", String.valueOf(j));
                    A0p.put("Transcoder id", identifier);
                    A0p.put("Transcoding result", String.valueOf(transcode));
                    c0Nh = new C0Nh(A0p);
                } else {
                    c0Nh = null;
                }
                C2h2 A01 = C2h2.A01(C2h2.A04, c2sG.A00());
                try {
                    C12342sa c12342sa2 = new C12342sa(A01);
                    c12342sa2.A07 = C12442sm.A05;
                    try {
                        c12342sa2.A08();
                        interfaceC12282sQ.A6h(producerContext2, "ResizeAndRotateProducer", c0Nh);
                        if (i2 != 1) {
                            i3 = i | 16;
                        }
                        ((AbstractC12982tw) c2tO).A00.A05(c12342sa2, i3);
                        if (A01 != null) {
                            A01.close();
                        }
                    } finally {
                        c12342sa2.close();
                    }
                } catch (Throwable th2) {
                    if (A01 == null) {
                        throw th2;
                    }
                    A01.close();
                    throw th2;
                }
            }
        }, producerContext.A01);
        consumer.A04(new C13252uf(abstractC12272sP, this, producerContext));
    }
}
