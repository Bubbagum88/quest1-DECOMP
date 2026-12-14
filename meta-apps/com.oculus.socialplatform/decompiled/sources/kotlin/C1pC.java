package kotlin;

import java.io.Serializable;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1pC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pC implements C1pG, Serializable {
    public static final C1pC A00;
    public static final C1pC A01;
    public static final long serialVersionUID = -3271940633258788634L;
    public final boolean _cfgBigDecimalExact;

    static {
        C1pC c1pC = new C1pC(false);
        A01 = c1pC;
        A00 = c1pC;
    }

    public C1pC(boolean z) {
        this._cfgBigDecimalExact = false;
    }

    public static final C1pN A00(byte[] bArr) {
        if (bArr == null) {
            return null;
        }
        return bArr.length == 0 ? C1pN.A01 : new C1pN(bArr);
    }

    public static final C1p8 A01(boolean z) {
        return z ? C1p8.A02 : C1p8.A01;
    }

    public static final C1pA A02() {
        return C1pA.A00;
    }

    public static final C1p9 A03(double d) {
        return new C1pE(d);
    }

    public static final C1p9 A04(int i) {
        return (i > 10 || i < -1) ? new C1nJ(i) : C1nJ.A01[i - (-1)];
    }

    public static final C1p9 A05(long j) {
        return new C1nI(j);
    }

    public static final C1p9 A06(BigInteger bigInteger) {
        return new C1pF(bigInteger);
    }

    public static final C1pB A07(String str) {
        if (str == null) {
            return null;
        }
        return str.length() == 0 ? C1pB.A01 : new C1pB(str);
    }

    public static final C1pL A08(Object obj) {
        return new C1pD(obj);
    }

    public final C1pJ A09() {
        return new C1pJ(this);
    }

    public final C1p9 A0A(BigDecimal bigDecimal) {
        if (!this._cfgBigDecimalExact) {
            if (bigDecimal.compareTo(BigDecimal.ZERO) == 0) {
                return C1pH.A01;
            }
            bigDecimal = bigDecimal.stripTrailingZeros();
        }
        return new C1pH(bigDecimal);
    }

    public final C1pI A0B() {
        return new C1pI(this);
    }

    public C1pC() {
        this(false);
    }
}
