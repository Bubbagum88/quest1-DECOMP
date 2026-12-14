package X;

import com.facebook.imagepipeline.producers.IDxCCallbacksShape0S0300000_1;
import java.util.HashMap;

/* renamed from: X.121, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass121 extends AnonymousClass126 {
    public boolean A00;
    public final C13L A01;
    public final AnonymousClass129 A02;
    public final C11Y A03;
    public final boolean A04;
    public final /* synthetic */ AnonymousClass127 A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass121(AnonymousClass124 anonymousClass124, C13L c13l, final AnonymousClass127 anonymousClass127, C11Y c11y, boolean z) {
        super(anonymousClass124);
        this.A05 = anonymousClass127;
        this.A00 = false;
        this.A01 = c13l;
        this.A04 = z;
        this.A03 = c11y;
        this.A02 = new AnonymousClass129(new AnonymousClass142() { // from class: X.120
            @Override // X.AnonymousClass142
            public final void A7D(C11Z c11z, int i) {
                C10870rT c10870rT;
                C11W transcode;
                int i2;
                String str;
                long j;
                C0G0 c0g0;
                int i3 = i;
                AnonymousClass121 anonymousClass121 = AnonymousClass121.this;
                if (c11z == null) {
                    ((AnonymousClass126) anonymousClass121).A00.A07(null, i3);
                    return;
                }
                C11Y c11y2 = anonymousClass121.A03;
                C11Z.A04(c11z);
                AnonymousClass125 createImageTranscoder = c11y2.createImageTranscoder(c11z.A07, anonymousClass121.A04);
                C13L c13l2 = anonymousClass121.A01;
                C13J c13j = c13l2.A05;
                c13j.A5z(c13l2, "ResizeAndRotateProducer");
                C143512l c143512l = c13l2.A07;
                C10R c10r = anonymousClass121.A05.A00.A01;
                AnonymousClass117 anonymousClass117 = new AnonymousClass117(c10r, c10r.A00[0]);
                try {
                    try {
                        C10860rS c10860rS = c143512l.A07;
                        c10870rT = c143512l.A06;
                        transcode = createImageTranscoder.transcode(c11z, anonymousClass117, c10860rS, c10870rT, null, 85);
                        i2 = transcode.A00;
                    } catch (Exception e) {
                        c13j.A5v(c13l2, "ResizeAndRotateProducer", e, null);
                        if ((i3 & 1) == 1) {
                            ((AnonymousClass126) anonymousClass121).A00.A08(e);
                        }
                    }
                    if (i2 == 2) {
                        throw AnonymousClass001.A0I("Error while transcoding the image");
                    }
                    String identifier = createImageTranscoder.getIdentifier();
                    if (c13j.A79(c13l2, "ResizeAndRotateProducer")) {
                        StringBuilder A0e = AnonymousClass000.A0e();
                        C11Z.A04(c11z);
                        A0e.append(c11z.A05);
                        A0e.append("x");
                        C11Z.A04(c11z);
                        String A0p = C06910gm.A0p(A0e, c11z.A01);
                        if (c10870rT != null) {
                            StringBuilder A0e2 = AnonymousClass000.A0e();
                            A0e2.append(c10870rT.A01);
                            A0e2.append("x");
                            str = C06910gm.A0p(A0e2, c10870rT.A00);
                        } else {
                            str = "Unspecified";
                        }
                        HashMap A0j = AnonymousClass000.A0j();
                        C11Z.A04(c11z);
                        A0j.put("Image format", String.valueOf(c11z.A07));
                        A0j.put("Original size", A0p);
                        A0j.put("Requested size", str);
                        AnonymousClass129 anonymousClass129 = anonymousClass121.A02;
                        synchronized (anonymousClass129) {
                            try {
                                j = anonymousClass129.A01 - anonymousClass129.A02;
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        A0j.put("queueTime", String.valueOf(j));
                        A0j.put("Transcoder id", identifier);
                        A0j.put("Transcoding result", String.valueOf(transcode));
                        c0g0 = new C0G0(A0j);
                    } else {
                        c0g0 = null;
                    }
                    AbstractC11280sE A01 = AbstractC11280sE.A01(AbstractC11280sE.A04, anonymousClass117.A00());
                    try {
                        C11Z c11z2 = new C11Z(A01);
                        c11z2.A07 = C141211k.A05;
                        try {
                            c11z2.A08();
                            c13j.A5x(c13l2, "ResizeAndRotateProducer", c0g0);
                            if (i2 != 1) {
                                i3 = i | 16;
                            }
                            AnonymousClass126.A03(anonymousClass121, c11z2, i3);
                            AbstractC11280sE.A02(A01);
                        } finally {
                            c11z2.close();
                        }
                    } catch (Throwable th2) {
                        AbstractC11280sE.A02(A01);
                    }
                } finally {
                    anonymousClass117.close();
                }
            }
        }, anonymousClass127.A01);
        c13l.A05(new IDxCCallbacksShape0S0300000_1(anonymousClass124, this, anonymousClass127, 1));
    }
}
