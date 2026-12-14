package X;

import com.facebook.assistant.clientplatform.keyboard.commonmodules.UserInput;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11740vr {
    public C11720vp A01;
    public boolean A04;
    public boolean A05;
    public double A07;
    public double A08;
    public double A09;
    public double A0A;
    public double A0B;
    public double A0C;
    public C11730vq A0D;
    public final ExecutorService A0E;
    public final String A0G = C11740vr.class.getName();
    public List A03 = AnonymousClass000.A0R();
    public List A02 = AnonymousClass000.A0R();
    public final double A0F = C11330ur.A00;
    public double A06 = 0.0d;
    public int A00 = 1;

    private void A00() {
        C11730vq c11730vq = new C11730vq(this.A09, this.A08, this.A0A, this.A0B, this.A0C, this.A07);
        this.A0D = c11730vq;
        double d = this.A0F;
        double d2 = this.A06;
        c11730vq.A01 = d;
        c11730vq.A00 = d2;
    }

    public final void A01(double d, int i, boolean z) {
        double d2;
        double d3;
        if (!z) {
            if (i == 9) {
                this.A09 = C11770vu.A01;
                d2 = C11770vu.A00;
                this.A08 = d2;
                this.A0A = C11770vu.A02;
                this.A0B = C11770vu.A03;
                d3 = C11770vu.A04;
            } else {
                if (i == 4) {
                    this.A09 = C11790vw.A01;
                    d2 = C11790vw.A00;
                    this.A08 = d2;
                    this.A0A = C11790vw.A02;
                    this.A0B = C11790vw.A03;
                    d3 = C11790vw.A04;
                }
                C0LX.A0H(this.A0G, "No matching model version, fail to update the hyper-param for auto-correction");
            }
            this.A0C = d3;
            this.A07 = d2;
        } else if (i == 4) {
            this.A09 = C11800vx.A01;
            this.A08 = C11790vw.A00;
            this.A0A = C11800vx.A02;
            this.A0B = C11800vx.A03;
            this.A0C = C11800vx.A04;
            d2 = C11800vx.A00;
            this.A07 = d2;
        } else {
            if (i == 9) {
                this.A09 = C11780vv.A01;
                d2 = C11780vv.A00;
                this.A08 = d2;
                this.A0A = C11780vv.A02;
                this.A0B = C11780vv.A03;
                d3 = C11780vv.A04;
                this.A0C = d3;
                this.A07 = d2;
            }
            C0LX.A0H(this.A0G, "No matching model version, fail to update the hyper-param for auto-correction");
        }
        this.A06 = d;
        if (d > 0.0d) {
            this.A00 = (int) Math.ceil(1.0d / (1.0d - d));
        } else {
            this.A01 = new C11720vp(this.A09, this.A0A);
        }
        A00();
    }

    public final double[] A02(UserInput userInput) {
        double[] dArr;
        if (!this.A04) {
            return new double[this.A03.size()];
        }
        double d = this.A06;
        C11730vq c11730vq = this.A0D;
        List list = this.A03;
        if (d > 0.0d) {
            List list2 = this.A02;
            synchronized (c11730vq) {
                String str = userInput.A00;
                int A00 = C10630ss.A00(str);
                Map A01 = C11730vq.A01(str);
                dArr = new double[list.size()];
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    String A0j = C0S9.A0j(list, i);
                    float min = Math.min(A00, r14) * 2.0f;
                    int A002 = C10630ss.A00(A0j) + A00;
                    if (min / Math.max(A002, 1) < c11730vq.A00) {
                        dArr[i] = c11730vq.A01;
                    } else {
                        Map map = (Map) list2.get(i);
                        Iterator A0V = AnonymousClass000.A0V(A01);
                        int i2 = 0;
                        while (A0V.hasNext()) {
                            Map.Entry A0W = AnonymousClass000.A0W(A0V);
                            Object key = A0W.getKey();
                            if (map.containsKey(key)) {
                                i2 += Math.min(C0SA.A05(A0W.getValue()), C0S9.A02(key, map));
                            }
                        }
                        if ((i2 * 2.0f) / Math.max(A002, 1) < c11730vq.A00) {
                            dArr[i] = c11730vq.A01;
                        } else {
                            dArr[i] = C11730vq.A00(userInput, null, c11730vq, A0j, false);
                        }
                    }
                }
            }
            return dArr;
        }
        C11720vp c11720vp = this.A01;
        synchronized (c11730vq) {
            String str2 = userInput.A00;
            String str3 = c11720vp.A02;
            boolean startsWith = (str3 == null || str3.isEmpty()) ? false : str2.startsWith(str3);
            if (!startsWith) {
                c11720vp.A00(str2, list);
            }
            dArr = new double[list.size()];
            int size2 = list.size();
            for (int i3 = 0; i3 < size2; i3++) {
                dArr[i3] = C11730vq.A00(userInput, c11720vp, c11730vq, C0S9.A0j(list, i3), startsWith);
            }
            c11720vp.A02 = str2;
        }
        return dArr;
    }

    public C11740vr(ExecutorService executorService) {
        double d = C11770vu.A01;
        this.A09 = d;
        double d2 = C11770vu.A00;
        this.A08 = d2;
        double d3 = C11770vu.A02;
        this.A0A = d3;
        this.A0B = C11770vu.A03;
        this.A0C = C11770vu.A04;
        this.A07 = d2;
        this.A01 = new C11720vp(d, d3);
        A00();
        this.A0E = executorService;
        this.A04 = false;
        this.A05 = false;
    }
}
