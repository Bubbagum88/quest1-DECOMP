package X;

import java.util.List;

/* renamed from: X.2Dd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45102Dd {
    public float A06;
    public float A07;
    public float A08;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public C2HY A0E;
    public C2HZ A0F;
    public Integer A0G;
    public Integer A0H;
    public Integer A0I;
    public Integer A0J;
    public String A0K;
    public String A0L;
    public String A0M;
    public List<C2M0> A0N;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public float A02 = Float.NaN;
    public boolean A0O = true;
    public float A04 = Float.NaN;
    public float A05 = Float.NaN;
    public int A09 = -1;
    public float A00 = -1.0f;
    public float A03 = -1.0f;
    public float A01 = Float.NaN;

    public C45102Dd() {
        Integer num = C1VU.A00;
        this.A0J = num;
        this.A0I = num;
        this.A0N = C12890hc.A00;
        this.A0A = -1;
        this.A0B = -1;
        this.A0G = 0;
        this.A0D = 1426063360;
    }

    public static final void A00(C45102Dd c45102Dd, float f) {
        c45102Dd.A00 = f;
        if (f != -1.0f) {
            f = (float) Math.ceil(c45102Dd.A0O ? AbstractC46112Ji.A02(f, c45102Dd.A04) : AbstractC46112Ji.A01(f));
        }
        c45102Dd.A09 = (int) f;
    }

    public static final void A01(C45102Dd c45102Dd, float f) {
        c45102Dd.A03 = f;
        c45102Dd.A02 = f == -1.0f ? Float.NaN : c45102Dd.A0O ? AbstractC46112Ji.A02(f, c45102Dd.A04) : AbstractC46112Ji.A01(f);
    }

    public final float A02() {
        boolean z = this.A0O;
        float f = this.A01;
        float fA02 = z ? AbstractC46112Ji.A02(f, this.A04) : AbstractC46112Ji.A01(f);
        int i = this.A09;
        if (i > 0) {
            return fA02 / i;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0C("FontSize should be a positive value. Current value: ", i));
    }
}
