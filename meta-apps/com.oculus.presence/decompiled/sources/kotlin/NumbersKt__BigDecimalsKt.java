package kotlin;

import X.AnonymousClass000;
import java.math.BigDecimal;
import java.math.MathContext;
import java.math.RoundingMode;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class NumbersKt__BigDecimalsKt {
    public static final BigDecimal dec(BigDecimal bigDecimal) {
        Intrinsics.A03(bigDecimal, 0);
        BigDecimal subtract = bigDecimal.subtract(BigDecimal.ONE);
        Intrinsics.A01(subtract);
        return subtract;
    }

    public static final BigDecimal inc(BigDecimal bigDecimal) {
        Intrinsics.A03(bigDecimal, 0);
        BigDecimal add = bigDecimal.add(BigDecimal.ONE);
        Intrinsics.A01(add);
        return add;
    }

    public static final BigDecimal toBigDecimal(double d, MathContext mathContext) {
        Intrinsics.A03(mathContext, 1);
        return new BigDecimal(String.valueOf(d), mathContext);
    }

    public static final BigDecimal unaryMinus(BigDecimal bigDecimal) {
        Intrinsics.A03(bigDecimal, 0);
        BigDecimal negate = bigDecimal.negate();
        Intrinsics.A01(negate);
        return negate;
    }

    public static final BigDecimal div(BigDecimal bigDecimal, BigDecimal bigDecimal2) {
        AnonymousClass000.A1L(bigDecimal, bigDecimal2);
        BigDecimal divide = bigDecimal.divide(bigDecimal2, RoundingMode.HALF_EVEN);
        Intrinsics.A01(divide);
        return divide;
    }

    public static final BigDecimal minus(BigDecimal bigDecimal, BigDecimal bigDecimal2) {
        AnonymousClass000.A1L(bigDecimal, bigDecimal2);
        BigDecimal subtract = bigDecimal.subtract(bigDecimal2);
        Intrinsics.A01(subtract);
        return subtract;
    }

    public static final BigDecimal plus(BigDecimal bigDecimal, BigDecimal bigDecimal2) {
        AnonymousClass000.A1L(bigDecimal, bigDecimal2);
        BigDecimal add = bigDecimal.add(bigDecimal2);
        Intrinsics.A01(add);
        return add;
    }

    public static final BigDecimal rem(BigDecimal bigDecimal, BigDecimal bigDecimal2) {
        AnonymousClass000.A1L(bigDecimal, bigDecimal2);
        BigDecimal remainder = bigDecimal.remainder(bigDecimal2);
        Intrinsics.A01(remainder);
        return remainder;
    }

    public static final BigDecimal times(BigDecimal bigDecimal, BigDecimal bigDecimal2) {
        AnonymousClass000.A1L(bigDecimal, bigDecimal2);
        BigDecimal multiply = bigDecimal.multiply(bigDecimal2);
        Intrinsics.A01(multiply);
        return multiply;
    }

    public static final BigDecimal toBigDecimal(double d) {
        return new BigDecimal(String.valueOf(d));
    }

    public static final BigDecimal toBigDecimal(float f, MathContext mathContext) {
        Intrinsics.A03(mathContext, 1);
        return new BigDecimal(String.valueOf(f), mathContext);
    }

    public static final BigDecimal toBigDecimal(long j, MathContext mathContext) {
        Intrinsics.A03(mathContext, 1);
        return new BigDecimal(j, mathContext);
    }

    public static final BigDecimal toBigDecimal(int i, MathContext mathContext) {
        Intrinsics.A03(mathContext, 1);
        return new BigDecimal(i, mathContext);
    }

    public static final BigDecimal toBigDecimal(long j) {
        BigDecimal valueOf = BigDecimal.valueOf(j);
        Intrinsics.A01(valueOf);
        return valueOf;
    }

    public static final BigDecimal toBigDecimal(float f) {
        return new BigDecimal(String.valueOf(f));
    }

    public static final BigDecimal toBigDecimal(int i) {
        BigDecimal valueOf = BigDecimal.valueOf(i);
        Intrinsics.A01(valueOf);
        return valueOf;
    }
}
