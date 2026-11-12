package kotlin;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.0Jj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Jj {
    public C0CU A00;
    public C0CT A01;
    public C0CT A02;
    public C0CT A03;
    public C0CT A04;
    public C0CT A05;
    public C0CT A06;
    public C0CT A07;
    public C0CT A08;
    public AnonymousClass096[] A09;
    public AnonymousClass096[] A0A = null;
    public final C0TF A0B;
    public final boolean A0C;

    public static final void A00(C0Jj c0Jj, C0CT c0ct, C0CT c0ct2, String str) {
        if (c0ct2 == null || c0ct2.getClass() != c0ct.getClass()) {
            if (c0Jj.A0C) {
                C0DP.A03((Member) c0ct.A0H());
            }
        } else {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Conflicting ");
            sbA0Y.append(str);
            sbA0Y.append(" creators: already had ");
            sbA0Y.append(c0ct2);
            throw AnonymousClass000.A0G(AnonymousClass000.A0N(c0ct, ", encountered ", sbA0Y));
        }
    }

    public final void A01(C0CT c0ct, AnonymousClass096[] anonymousClass096Arr) {
        A00(this, c0ct, this.A03, "delegate");
        this.A03 = c0ct;
        this.A09 = anonymousClass096Arr;
    }

    public final void A02(C0CT c0ct, AnonymousClass096[] anonymousClass096Arr) {
        Object objPut;
        A00(this, c0ct, this.A07, "property-based");
        this.A07 = c0ct;
        int length = anonymousClass096Arr.length;
        if (length > 1) {
            HashMap mapA0e = AnonymousClass000.A0e();
            int i = 0;
            do {
                String str = anonymousClass096Arr[i]._propName;
                if ((str.length() != 0 || anonymousClass096Arr[i]._injectableValueId == null) && (objPut = mapA0e.put(str, Integer.valueOf(i))) != null) {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("Duplicate creator property \"");
                    sbA0Y.append(str);
                    sbA0Y.append("\" (index ");
                    sbA0Y.append(objPut);
                    sbA0Y.append(" vs ");
                    sbA0Y.append(i);
                    throw AnonymousClass000.A0G(AnonymousClass000.A0Q(")", sbA0Y));
                }
                i++;
            } while (i < length);
        }
        this.A0A = anonymousClass096Arr;
    }

    public C0Jj(C0TF c0tf, boolean z) {
        this.A0B = c0tf;
        this.A0C = z;
    }
}
