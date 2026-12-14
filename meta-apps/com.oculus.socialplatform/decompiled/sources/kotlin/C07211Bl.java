package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$BooleanDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$ByteDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$CharacterDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$DoubleDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$FloatDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$IntegerDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$LongDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$ShortDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.HashSet;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1sX;

/* renamed from: X.1Bl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07211Bl {
    public static final HashSet<String> A00 = AnonymousClass001.A0q();

    static {
        int i = 0;
        Class[] clsArr = {Boolean.class, Byte.class, Short.class, Character.class, Integer.class, Long.class, Float.class, Double.class, Number.class, BigDecimal.class, BigInteger.class};
        do {
            A00.add(clsArr[i].getName());
            i++;
        } while (i < 11);
    }

    public static JsonDeserializer<?> A00(Class<?> cls, String str) {
        if (cls.isPrimitive()) {
            if (cls == Integer.TYPE) {
                return NumberDeserializers$IntegerDeserializer.A00;
            }
            if (cls == Boolean.TYPE) {
                return NumberDeserializers$BooleanDeserializer.A00;
            }
            if (cls == Long.TYPE) {
                return NumberDeserializers$LongDeserializer.A00;
            }
            if (cls == Double.TYPE) {
                return NumberDeserializers$DoubleDeserializer.A00;
            }
            if (cls == Character.TYPE) {
                return NumberDeserializers$CharacterDeserializer.A00;
            }
            if (cls == Byte.TYPE) {
                return NumberDeserializers$ByteDeserializer.A00;
            }
            if (cls == Short.TYPE) {
                return NumberDeserializers$ShortDeserializer.A00;
            }
            if (cls == Float.TYPE) {
                return NumberDeserializers$FloatDeserializer.A00;
            }
        } else {
            if (!A00.contains(str)) {
                return null;
            }
            if (cls == Integer.class) {
                return NumberDeserializers$IntegerDeserializer.A01;
            }
            if (cls == Boolean.class) {
                return NumberDeserializers$BooleanDeserializer.A01;
            }
            if (cls == Long.class) {
                return NumberDeserializers$LongDeserializer.A01;
            }
            if (cls == Double.class) {
                return NumberDeserializers$DoubleDeserializer.A01;
            }
            if (cls == Character.class) {
                return NumberDeserializers$CharacterDeserializer.A01;
            }
            if (cls == Byte.class) {
                return NumberDeserializers$ByteDeserializer.A01;
            }
            if (cls == Short.class) {
                return NumberDeserializers$ShortDeserializer.A01;
            }
            if (cls == Float.class) {
                return NumberDeserializers$FloatDeserializer.A01;
            }
            if (cls == Number.class) {
                return new StdScalarDeserializer<Number>() { // from class: com.fasterxml.jackson.databind.deser.std.NumberDeserializers$NumberDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                    public final Number A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
                        C19p A0T = c0qP.A0T();
                        if (A0T == C19p.VALUE_NUMBER_INT) {
                            return c0qG.A0P(C0qF.USE_BIG_INTEGER_FOR_INTS) ? c0qP.A0h() : c0qP.A0Y();
                        }
                        if (A0T == C19p.VALUE_NUMBER_FLOAT) {
                            return c0qG.A0P(C0qF.USE_BIG_DECIMAL_FOR_FLOATS) ? c0qP.A0g() : Double.valueOf(c0qP.A0E());
                        }
                        if (A0T != C19p.VALUE_STRING) {
                            throw JsonDeserializer.A0H(A0T, c0qG, this);
                        }
                        String A0B = C0qP.A0B(c0qP);
                        try {
                            if (A0B.indexOf(46) >= 0) {
                                return c0qG.A0P(C0qF.USE_BIG_DECIMAL_FOR_FLOATS) ? new BigDecimal(A0B) : new Double(A0B);
                            }
                            if (c0qG.A0P(C0qF.USE_BIG_INTEGER_FOR_INTS)) {
                                return new BigInteger(A0B);
                            }
                            long parseLong = Long.parseLong(A0B);
                            return (parseLong > 2147483647L || parseLong < LibraryDBContract.VERSION_NOT_INSTALLED) ? Long.valueOf(parseLong) : Integer.valueOf((int) parseLong);
                        } catch (IllegalArgumentException unused) {
                            throw c0qG.A0F(this._valueClass, A0B, "not a valid number");
                        }
                    }

                    @Override // com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
                    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
                        switch (c0qP.A0T().ordinal()) {
                            case 7:
                            case 8:
                            case 9:
                                return A0P(c0qP, c0qG);
                            default:
                                return c1sX.A0A(c0qP, c0qG);
                        }
                    }
                };
            }
            if (cls == BigDecimal.class) {
                return new StdScalarDeserializer<BigDecimal>() { // from class: com.fasterxml.jackson.databind.deser.std.NumberDeserializers$BigDecimalDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                    public final BigDecimal A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
                        C19p A0T = c0qP.A0T();
                        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
                            return c0qP.A0g();
                        }
                        if (A0T != C19p.VALUE_STRING) {
                            throw JsonDeserializer.A0H(A0T, c0qG, this);
                        }
                        String A0B = C0qP.A0B(c0qP);
                        if (A0B.length() == 0) {
                            return null;
                        }
                        try {
                            return new BigDecimal(A0B);
                        } catch (IllegalArgumentException unused) {
                            throw c0qG.A0F(this._valueClass, A0B, "not a valid representation");
                        }
                    }
                };
            }
            if (cls == BigInteger.class) {
                return new StdScalarDeserializer<BigInteger>() { // from class: com.fasterxml.jackson.databind.deser.std.NumberDeserializers$BigIntegerDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                    public final BigInteger A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
                        C19p A0T = c0qP.A0T();
                        if (A0T == C19p.VALUE_NUMBER_INT) {
                            switch (c0qP.A0X().intValue()) {
                                case 0:
                                case 1:
                                    return BigInteger.valueOf(c0qP.A0O());
                            }
                        }
                        if (A0T == C19p.VALUE_NUMBER_FLOAT) {
                            return c0qP.A0g().toBigInteger();
                        }
                        if (A0T != C19p.VALUE_STRING) {
                            throw JsonDeserializer.A0H(A0T, c0qG, this);
                        }
                        String A0B = C0qP.A0B(c0qP);
                        if (A0B.length() == 0) {
                            return null;
                        }
                        try {
                            return new BigInteger(A0B);
                        } catch (IllegalArgumentException unused) {
                            throw c0qG.A0F(this._valueClass, A0B, "not a valid representation");
                        }
                    }
                };
            }
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(cls.getName(), AnonymousClass001.A0i("Internal error: can't find deserializer for ")));
    }
}
