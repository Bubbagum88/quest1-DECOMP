package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04700kq;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C00690Cg;
import kotlin.C02320Sv;
import kotlin.C02330Sw;
import kotlin.C02340Sx;
import kotlin.C02350Sy;
import kotlin.C02360Sz;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0T1;
import kotlin.C0Tv;
import kotlin.C0jG;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayDeserializers<T> extends StdDeserializer<T> {

    @JacksonStdImpl
    public static final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0T1] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                if (abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new boolean[]{A0f(c0Tv, abstractC02470Tm)};
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
            C0T1 c0t1 = c00690CgA05.A00;
            C0T1 c0t12 = c0t1;
            if (c0t1 == null) {
                ?? r4 = new AbstractC04700kq<boolean[]>() { // from class: X.0T1
                    @Override // kotlin.AbstractC04700kq
                    public final /* bridge */ /* synthetic */ boolean[] A01(int i) {
                        return new boolean[i];
                    }
                };
                c00690CgA05.A00 = r4;
                c0t12 = r4;
            }
            boolean[] zArrA00 = c0t12.A00();
            int i = 0;
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                boolean zA0f = A0f(c0Tv, abstractC02470Tm);
                if (i >= zArrA00.length) {
                    zArrA00 = c0t12.A02(zArrA00, i);
                    i = 0;
                }
                zArrA00[i] = zA0f;
                i++;
            }
            return c0t12.A03(zArrA00, i);
        }
    }

    @JacksonStdImpl
    public static final class ByteDeser extends PrimitiveArrayDeserializers<byte[]> {
        public static final long serialVersionUID = 1;

        public ByteDeser() {
            super(byte[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Removed duplicated region for block: B:14:0x0024  */
        /* JADX WARN: Type inference failed for: r4v3, types: [X.0T0] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0N(kotlin.C0Tv r6, kotlin.AbstractC02470Tm r7) throws java.io.IOException {
            /*
                r5 = this;
                X.0kS r4 = r6.A0U()
                X.0kS r2 = kotlin.EnumC04600kS.VALUE_STRING
                if (r4 != r2) goto L13
                X.09C r0 = r7._config
                X.0Ca r0 = r0._base
                X.0jD r0 = r0._defaultBase64
                byte[] r3 = r6.A0o(r0)
                return r3
            L13:
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_EMBEDDED_OBJECT
                if (r4 != r0) goto L24
                java.lang.Object r3 = r6.A0b()
                if (r3 == 0) goto L40
                boolean r0 = r3 instanceof byte[]
                if (r0 == 0) goto L24
            L21:
                byte[] r3 = (byte[]) r3
                return r3
            L24:
                X.0kS r1 = r6.A0U()
                X.0kS r0 = kotlin.EnumC04600kS.START_ARRAY
                boolean r0 = kotlin.AnonymousClass000.A1K(r1, r0)
                if (r0 != 0) goto L42
                if (r4 != r2) goto L87
                X.0Tl r0 = kotlin.EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
                boolean r0 = r7.A0K(r0)
                if (r0 == 0) goto L87
                int r0 = com.fasterxml.jackson.databind.JsonDeserializer.A00(r6)
                if (r0 != 0) goto L87
            L40:
                r3 = 0
                return r3
            L42:
                X.0Cg r0 = com.fasterxml.jackson.databind.JsonDeserializer.A05(r7)
                X.0T0 r4 = r0.A01
                if (r4 != 0) goto L51
                X.0T0 r4 = new X.0T0
                r4.<init>()
                r0.A01 = r4
            L51:
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L58:
                X.0kS r1 = r6.A0V()
                X.0kS r0 = kotlin.EnumC04600kS.END_ARRAY
                if (r1 == r0) goto L82
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_INT
                if (r1 == r0) goto L7d
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L7d
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
                if (r1 != r0) goto Lac
                r1 = 0
            L6d:
                int r0 = r3.length
                if (r2 < r0) goto L77
                java.lang.Object r3 = r4.A02(r3, r2)
                byte[] r3 = (byte[]) r3
                r2 = 0
            L77:
                int r0 = r2 + 1
                r3[r2] = r1
                r2 = r0
                goto L58
            L7d:
                byte r1 = r6.A0D()
                goto L6d
            L82:
                java.lang.Object r3 = r4.A03(r3, r2)
                goto L21
            L87:
                X.0Tl r0 = kotlin.EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY
                boolean r0 = r7.A0K(r0)
                if (r0 == 0) goto Lb3
                X.0kS r1 = r6.A0U()
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto La7
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto La7
                X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
                if (r1 != r0) goto Lac
                r1 = 0
            La1:
                r0 = 1
                byte[] r3 = new byte[r0]
                r3[r2] = r1
                return r3
            La7:
                byte r1 = r6.A0D()
                goto La1
            Lac:
                java.lang.Class<?> r0 = r5._valueClass
                java.lang.Class r0 = r0.getComponentType()
                goto Lb5
            Lb3:
                java.lang.Class<?> r0 = r5._valueClass
            Lb5:
                X.0Ti r0 = r7.A0A(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0N(X.0Tv, X.0Tm):byte[]");
        }
    }

    @JacksonStdImpl
    public static final class CharDeser extends PrimitiveArrayDeserializers<char[]> {
        public static final long serialVersionUID = 1;

        public CharDeser() {
            super(char[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final char[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            Class<?> cls;
            String strA01;
            EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
            if (enumC04600kSA0U == EnumC04600kS.VALUE_STRING) {
                char[] cArrA0p = c0Tv.A0p();
                int iA0L = c0Tv.A0L();
                int iA0K = c0Tv.A0K();
                char[] cArr = new char[iA0K];
                System.arraycopy(cArrA0p, iA0L, cArr, 0, iA0K);
                return cArr;
            }
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (enumC04600kSA0U == EnumC04600kS.VALUE_EMBEDDED_OBJECT) {
                    Object objA0b = c0Tv.A0b();
                    if (objA0b == null) {
                        return null;
                    }
                    if (objA0b instanceof char[]) {
                        return (char[]) objA0b;
                    }
                    if (objA0b instanceof String) {
                        strA01 = (String) objA0b;
                    } else if (objA0b instanceof byte[]) {
                        strA01 = C0jG.A01.A01((byte[]) objA0b, false);
                    }
                    return strA01.toCharArray();
                }
                cls = this._valueClass;
                throw abstractC02470Tm.A0A(cls);
            }
            StringBuilder sbA0V = AnonymousClass000.A0V(64);
            while (true) {
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                    strA01 = sbA0V.toString();
                    break;
                }
                if (enumC04600kSA0V != EnumC04600kS.VALUE_STRING) {
                    cls = Character.TYPE;
                    break;
                }
                String strA0e = c0Tv.A0e();
                int length = strA0e.length();
                if (length != 1) {
                    throw C02440Ti.A00(c0Tv, AnonymousClass008.A09("Can not convert a JSON String of length ", " into a char element of char array", length));
                }
                sbA0V.append(strA0e.charAt(0));
            }
        }
    }

    @JacksonStdImpl
    public static final class DoubleDeser extends PrimitiveArrayDeserializers<double[]> {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.0Sz] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final double[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                if (abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new double[]{A0S(c0Tv, abstractC02470Tm)};
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
            C02360Sz c02360Sz = c00690CgA05.A02;
            AbstractC04700kq abstractC04700kq = c02360Sz;
            if (c02360Sz == null) {
                ?? r5 = new AbstractC04700kq<double[]>() { // from class: X.0Sz
                    @Override // kotlin.AbstractC04700kq
                    public final /* bridge */ /* synthetic */ double[] A01(int i) {
                        return new double[i];
                    }
                };
                c00690CgA05.A02 = r5;
                abstractC04700kq = r5;
            }
            double[] dArr = (double[]) abstractC04700kq.A00();
            int i = 0;
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                double dA0S = A0S(c0Tv, abstractC02470Tm);
                if (i >= dArr.length) {
                    dArr = (double[]) abstractC04700kq.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = dA0S;
                i++;
            }
            return (double[]) abstractC04700kq.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public static final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0Sy] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final float[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                if (abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new float[]{A0T(c0Tv, abstractC02470Tm)};
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
            C02350Sy c02350Sy = c00690CgA05.A03;
            AbstractC04700kq abstractC04700kq = c02350Sy;
            if (c02350Sy == null) {
                ?? r4 = new AbstractC04700kq<float[]>() { // from class: X.0Sy
                    @Override // kotlin.AbstractC04700kq
                    public final /* bridge */ /* synthetic */ float[] A01(int i) {
                        return new float[i];
                    }
                };
                c00690CgA05.A03 = r4;
                abstractC04700kq = r4;
            }
            float[] fArr = (float[]) abstractC04700kq.A00();
            int i = 0;
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                float fA0T = A0T(c0Tv, abstractC02470Tm);
                if (i >= fArr.length) {
                    fArr = (float[]) abstractC04700kq.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = fA0T;
                i++;
            }
            return (float[]) abstractC04700kq.A03(fArr, i);
        }
    }

    @JacksonStdImpl
    public static final class IntDeser extends PrimitiveArrayDeserializers<int[]> {
        public static final IntDeser A00 = new IntDeser();
        public static final long serialVersionUID = 1;

        public IntDeser() {
            super(int[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0Sx] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final int[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws NumberFormatException, IOException {
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                if (abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new int[]{A0U(c0Tv, abstractC02470Tm)};
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
            C02340Sx c02340Sx = c00690CgA05.A04;
            AbstractC04700kq abstractC04700kq = c02340Sx;
            if (c02340Sx == null) {
                ?? r4 = new AbstractC04700kq<int[]>() { // from class: X.0Sx
                    @Override // kotlin.AbstractC04700kq
                    public final /* bridge */ /* synthetic */ int[] A01(int i) {
                        return new int[i];
                    }
                };
                c00690CgA05.A04 = r4;
                abstractC04700kq = r4;
            }
            int[] iArr = (int[]) abstractC04700kq.A00();
            int i = 0;
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                int iA0U = A0U(c0Tv, abstractC02470Tm);
                if (i >= iArr.length) {
                    iArr = (int[]) abstractC04700kq.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = iA0U;
                i++;
            }
            return (int[]) abstractC04700kq.A03(iArr, i);
        }
    }

    @JacksonStdImpl
    public static final class LongDeser extends PrimitiveArrayDeserializers<long[]> {
        public static final LongDeser A00 = new LongDeser();
        public static final long serialVersionUID = 1;

        public LongDeser() {
            super(long[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.0Sw] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final long[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
            if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                if (abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new long[]{A0V(c0Tv, abstractC02470Tm)};
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
            C02330Sw c02330Sw = c00690CgA05.A05;
            AbstractC04700kq abstractC04700kq = c02330Sw;
            if (c02330Sw == null) {
                ?? r5 = new AbstractC04700kq<long[]>() { // from class: X.0Sw
                    @Override // kotlin.AbstractC04700kq
                    public final /* bridge */ /* synthetic */ long[] A01(int i) {
                        return new long[i];
                    }
                };
                c00690CgA05.A05 = r5;
                abstractC04700kq = r5;
            }
            long[] jArr = (long[]) abstractC04700kq.A00();
            int i = 0;
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                long jA0V = A0V(c0Tv, abstractC02470Tm);
                if (i >= jArr.length) {
                    jArr = (long[]) abstractC04700kq.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = jA0V;
                i++;
            }
            return (long[]) abstractC04700kq.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public static final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0Sv] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
        public final short[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws NumberFormatException, IOException {
            int iA0U;
            if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
                C00690Cg c00690CgA05 = JsonDeserializer.A05(abstractC02470Tm);
                C02320Sv c02320Sv = c00690CgA05.A06;
                C02320Sv c02320Sv2 = c02320Sv;
                if (c02320Sv == null) {
                    ?? r4 = new AbstractC04700kq<short[]>() { // from class: X.0Sv
                        @Override // kotlin.AbstractC04700kq
                        public final /* bridge */ /* synthetic */ short[] A01(int i) {
                            return new short[i];
                        }
                    };
                    c00690CgA05.A06 = r4;
                    c02320Sv2 = r4;
                }
                short[] sArrA00 = c02320Sv2.A00();
                int i = 0;
                while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                    iA0U = A0U(c0Tv, abstractC02470Tm);
                    if (iA0U >= -32768 && iA0U <= 32767) {
                        short s = (short) iA0U;
                        if (i >= sArrA00.length) {
                            sArrA00 = c02320Sv2.A02(sArrA00, i);
                            i = 0;
                        }
                        sArrA00[i] = s;
                        i++;
                    }
                }
                return c02320Sv2.A03(sArrA00, i);
            }
            if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                return null;
            }
            if (!abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            short[] sArr = new short[1];
            iA0U = A0U(c0Tv, abstractC02470Tm);
            if (iA0U >= -32768 && iA0U <= 32767) {
                sArr[0] = (short) iA0U;
                return sArr;
            }
            throw abstractC02470Tm.A0D(this._valueClass, String.valueOf(iA0U), "overflow, value can not be represented as 16-bit value");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super((Class<?>) cls);
    }
}
