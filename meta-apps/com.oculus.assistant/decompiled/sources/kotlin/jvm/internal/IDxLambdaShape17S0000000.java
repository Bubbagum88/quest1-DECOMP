package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C04G;
import X.C04V;
import X.C08Z;
import X.C09N;
import X.C09S;
import X.C09T;
import X.C09W;
import X.C0Iu;

/* loaded from: classes.dex */
public class IDxLambdaShape17S0000000 extends C04G implements C08Z {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxLambdaShape17S0000000(int i) {
        super(2);
        this.A00 = i;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        switch (this.A00) {
            case 0:
                String str = (String) obj;
                C02940Rv.A08(str, obj2);
                return str.length() == 0 ? obj2.toString() : AnonymousClass000.A0D(obj2, ", ", AnonymousClass000.A0N(str));
            case 1:
                C0Iu c0Iu = (C0Iu) obj;
                C09S c09s = (C09S) obj2;
                C02940Rv.A08(c0Iu, c09s);
                C0Iu A3x = c0Iu.A3x(c09s.A2g());
                C09N c09n = C09N.A00;
                if (A3x == c09n) {
                    return c09s;
                }
                C09T c09t = C04V.A00;
                C09S A2C = A3x.A2C(c09t);
                if (A2C == null) {
                    return new C09W(c09s, A3x);
                }
                C0Iu A3x2 = A3x.A3x(c09t);
                return A3x2 == c09n ? new C09W(A2C, c09s) : new C09W(A2C, new C09W(c09s, A3x2));
            default:
                return null;
        }
    }
}
