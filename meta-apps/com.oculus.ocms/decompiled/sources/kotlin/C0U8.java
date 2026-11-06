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
import kotlin.AbstractC02470Tm;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;

/* renamed from: X.0U8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0U8 {
    public static final HashSet<String> A00 = new HashSet<>();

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
                    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
                    public final Number A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws NumberFormatException, IOException {
                        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT) {
                            return abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_INTEGER_FOR_INTS) ? c0Tv.A0h() : c0Tv.A0Z();
                        }
                        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
                            return abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_DECIMAL_FOR_FLOATS) ? c0Tv.A0g() : Double.valueOf(c0Tv.A0F());
                        }
                        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
                        }
                        String strA0C = C0Tv.A0C(c0Tv);
                        try {
                            if (strA0C.indexOf(46) >= 0) {
                                return abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_DECIMAL_FOR_FLOATS) ? new BigDecimal(strA0C) : new Double(strA0C);
                            }
                            if (abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_INTEGER_FOR_INTS)) {
                                return new BigInteger(strA0C);
                            }
                            long j = Long.parseLong(strA0C);
                            return (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) ? Long.valueOf(j) : Integer.valueOf((int) j);
                        } catch (IllegalArgumentException unused) {
                            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid number");
                        }
                    }

                    @Override // com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
                    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
                        switch (c0Tv.A0U().ordinal()) {
                            case 7:
                            case 8:
                            case 9:
                                return A0N(c0Tv, abstractC02470Tm);
                            default:
                                return c0dg.A08(c0Tv, abstractC02470Tm);
                        }
                    }
                };
            }
            if (cls == BigDecimal.class) {
                return new StdScalarDeserializer<BigDecimal>() { // from class: com.fasterxml.jackson.databind.deser.std.NumberDeserializers$BigDecimalDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
                    public final BigDecimal A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
                        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
                            return c0Tv.A0g();
                        }
                        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
                        }
                        String strA0C = C0Tv.A0C(c0Tv);
                        if (strA0C.length() == 0) {
                            return null;
                        }
                        try {
                            return new BigDecimal(strA0C);
                        } catch (IllegalArgumentException unused) {
                            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid representation");
                        }
                    }
                };
            }
            if (cls == BigInteger.class) {
                return new StdScalarDeserializer<BigInteger>() { // from class: com.fasterxml.jackson.databind.deser.std.NumberDeserializers$BigIntegerDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
                    public final BigInteger A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
                        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT) {
                            switch (c0Tv.A0Y().intValue()) {
                                case 0:
                                case 1:
                                    return BigInteger.valueOf(c0Tv.A0P());
                            }
                        }
                        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
                            return c0Tv.A0g().toBigInteger();
                        }
                        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
                        }
                        String strA0C = C0Tv.A0C(c0Tv);
                        if (strA0C.length() == 0) {
                            return null;
                        }
                        try {
                            return new BigInteger(strA0C);
                        } catch (IllegalArgumentException unused) {
                            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid representation");
                        }
                    }
                };
            }
        }
        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("Internal error: can't find deserializer for ")));
    }
}
