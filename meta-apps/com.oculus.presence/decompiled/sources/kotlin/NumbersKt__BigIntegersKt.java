package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.math.MathContext;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class NumbersKt__BigIntegersKt extends NumbersKt__BigDecimalsKt {
    public static final BigInteger dec(BigInteger bigInteger) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger subtract = bigInteger.subtract(BigInteger.ONE);
        Intrinsics.A01(subtract);
        return subtract;
    }

    public static final BigInteger inc(BigInteger bigInteger) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger add = bigInteger.add(BigInteger.ONE);
        Intrinsics.A01(add);
        return add;
    }

    public static final BigInteger inv(BigInteger bigInteger) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger not = bigInteger.not();
        Intrinsics.A01(not);
        return not;
    }

    public static final BigInteger shl(BigInteger bigInteger, int i) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger shiftLeft = bigInteger.shiftLeft(i);
        Intrinsics.A01(shiftLeft);
        return shiftLeft;
    }

    public static final BigInteger shr(BigInteger bigInteger, int i) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger shiftRight = bigInteger.shiftRight(i);
        Intrinsics.A01(shiftRight);
        return shiftRight;
    }

    public static final BigDecimal toBigDecimal(BigInteger bigInteger) {
        Intrinsics.A03(bigInteger, 0);
        return new BigDecimal(bigInteger);
    }

    public static final BigInteger toBigInteger(int i) {
        BigInteger valueOf = BigInteger.valueOf(i);
        Intrinsics.A01(valueOf);
        return valueOf;
    }

    public static final BigInteger unaryMinus(BigInteger bigInteger) {
        Intrinsics.A03(bigInteger, 0);
        BigInteger negate = bigInteger.negate();
        Intrinsics.A01(negate);
        return negate;
    }

    public static final BigInteger and(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger and = bigInteger.and(bigInteger2);
        Intrinsics.A01(and);
        return and;
    }

    public static final BigInteger div(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger divide = bigInteger.divide(bigInteger2);
        Intrinsics.A01(divide);
        return divide;
    }

    public static final BigInteger minus(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger subtract = bigInteger.subtract(bigInteger2);
        Intrinsics.A01(subtract);
        return subtract;
    }

    public static final BigInteger or(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger or = bigInteger.or(bigInteger2);
        Intrinsics.A01(or);
        return or;
    }

    public static final BigInteger plus(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger add = bigInteger.add(bigInteger2);
        Intrinsics.A01(add);
        return add;
    }

    public static final BigInteger rem(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger remainder = bigInteger.remainder(bigInteger2);
        Intrinsics.A01(remainder);
        return remainder;
    }

    public static final BigInteger times(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger multiply = bigInteger.multiply(bigInteger2);
        Intrinsics.A01(multiply);
        return multiply;
    }

    public static /* synthetic */ BigDecimal toBigDecimal$default(BigInteger bigInteger, int i, MathContext mathContext, int i2, Object obj) {
        int A05 = AnonymousClass002.A05(i2, i);
        if ((i2 & 2) != 0) {
            mathContext = MathContext.UNLIMITED;
            Intrinsics.A02(mathContext);
        }
        AnonymousClass000.A1M(bigInteger, mathContext);
        return new BigDecimal(bigInteger, A05, mathContext);
    }

    public static final BigInteger xor(BigInteger bigInteger, BigInteger bigInteger2) {
        AnonymousClass000.A1L(bigInteger, bigInteger2);
        BigInteger xor = bigInteger.xor(bigInteger2);
        Intrinsics.A01(xor);
        return xor;
    }

    public static final BigDecimal toBigDecimal(BigInteger bigInteger, int i, MathContext mathContext) {
        AnonymousClass000.A1M(bigInteger, mathContext);
        return new BigDecimal(bigInteger, i, mathContext);
    }

    public static final BigInteger toBigInteger(long j) {
        BigInteger valueOf = BigInteger.valueOf(j);
        Intrinsics.A01(valueOf);
        return valueOf;
    }
}
