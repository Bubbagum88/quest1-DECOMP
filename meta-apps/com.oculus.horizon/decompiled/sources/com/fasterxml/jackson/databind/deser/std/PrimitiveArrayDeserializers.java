package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05440hT;
import kotlin.C0OW;
import kotlin.C11842Yj;
import kotlin.C11852Yk;
import kotlin.C11862Yl;
import kotlin.C11872Ym;
import kotlin.C11882Yo;
import kotlin.C2Mu;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2XB;
import kotlin.C2XO;
import kotlin.C2Yi;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public abstract class PrimitiveArrayDeserializers<T> extends StdDeserializer<T> {

    @JacksonStdImpl
    public static final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.2Yo] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            if (!c0ow.A0G()) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new boolean[]{A0f(c0ow, c2v8)};
                }
                c2v8.A0D();
                throw null;
            }
            C2XO c2xoA07 = StdDeserializer.A07(c2v8);
            C11882Yo c11882Yo = c2xoA07.A00;
            C11882Yo c11882Yo2 = c11882Yo;
            if (c11882Yo == null) {
                ?? r4 = new C2XB<boolean[]>() { // from class: X.2Yo
                };
                c2xoA07.A00 = r4;
                c11882Yo2 = r4;
            }
            boolean[] zArrA00 = c11882Yo2.A00();
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                boolean zA0f = A0f(c0ow, c2v8);
                if (i >= zArrA00.length) {
                    zArrA00 = c11882Yo2.A02(zArrA00, i);
                    i = 0;
                }
                zArrA00[i] = zA0f;
                i++;
            }
            return c11882Yo2.A03(zArrA00, i);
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.2Yn] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0R(kotlin.C0OW r6, kotlin.C2V8 r7) throws java.io.IOException {
            /*
                r5 = this;
                X.0hH r3 = r6.A0W()
                X.0hH r2 = kotlin.EnumC05350hH.VALUE_STRING
                if (r3 != r2) goto L13
                X.2Vy r0 = r7._config
                X.2Wg r0 = r0._base
                X.0hU r0 = r0._defaultBase64
                byte[] r0 = r6.A0j(r0)
                return r0
            L13:
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_EMBEDDED_OBJECT
                if (r3 != r0) goto L24
                java.lang.Object r0 = r6.A0Q()
                if (r0 == 0) goto L3a
                boolean r1 = r0 instanceof byte[]
                if (r1 == 0) goto L24
            L21:
                byte[] r0 = (byte[]) r0
                return r0
            L24:
                boolean r0 = r6.A0G()
                if (r0 != 0) goto L3c
                if (r3 != r2) goto L81
                X.2V1 r0 = kotlin.C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
                boolean r0 = r7.A0H(r0)
                if (r0 == 0) goto L81
                int r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A01(r6)
                if (r0 != 0) goto L81
            L3a:
                r0 = 0
                return r0
            L3c:
                X.2XO r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A07(r7)
                X.2Yn r4 = r0.A01
                if (r4 != 0) goto L4b
                X.2Yn r4 = new X.2Yn
                r4.<init>()
                r0.A01 = r4
            L4b:
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L52:
                X.0hH r1 = r6.A0e()
                X.0hH r0 = kotlin.EnumC05350hH.END_ARRAY
                if (r1 == r0) goto L7c
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_INT
                if (r1 == r0) goto L77
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L77
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
                if (r1 != r0) goto La6
                r1 = 0
            L67:
                int r0 = r3.length
                if (r2 < r0) goto L71
                java.lang.Object r3 = r4.A02(r3, r2)
                byte[] r3 = (byte[]) r3
                r2 = 0
            L71:
                int r0 = r2 + 1
                r3[r2] = r1
                r2 = r0
                goto L52
            L77:
                byte r1 = r6.A0B()
                goto L67
            L7c:
                java.lang.Object r0 = r4.A03(r3, r2)
                goto L21
            L81:
                X.2V1 r0 = kotlin.C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY
                boolean r0 = r7.A0H(r0)
                if (r0 == 0) goto Lab
                X.0hH r1 = r6.A0W()
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto La1
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto La1
                X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
                if (r1 != r0) goto La6
                r1 = 0
            L9b:
                r0 = 1
                byte[] r0 = new byte[r0]
                r0[r2] = r1
                return r0
            La1:
                byte r1 = r6.A0B()
                goto L9b
            La6:
                java.lang.Class<?> r0 = r5._valueClass
                r0.getComponentType()
            Lab:
                r7.A0D()
                r0 = 0
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0R(X.0OW, X.2V8):byte[]");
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
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final char[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            String strA01;
            EnumC05350hH enumC05350hHA0W = c0ow.A0W();
            if (enumC05350hHA0W == EnumC05350hH.VALUE_STRING) {
                char[] cArrA0k = c0ow.A0k();
                int iA0d = c0ow.A0d();
                int iA0c = c0ow.A0c();
                char[] cArr = new char[iA0c];
                System.arraycopy(cArrA0k, iA0d, cArr, 0, iA0c);
                return cArr;
            }
            if (!c0ow.A0G()) {
                if (enumC05350hHA0W == EnumC05350hH.VALUE_EMBEDDED_OBJECT) {
                    Object objA0Q = c0ow.A0Q();
                    if (objA0Q == null) {
                        return null;
                    }
                    if (objA0Q instanceof char[]) {
                        return (char[]) objA0Q;
                    }
                    if (objA0Q instanceof String) {
                        strA01 = (String) objA0Q;
                    } else if (objA0Q instanceof byte[]) {
                        strA01 = C05440hT.A01.A01((byte[]) objA0Q, false);
                    }
                    return strA01.toCharArray();
                }
                c2v8.A0D();
                throw null;
            }
            StringBuilder sbA0c = AnonymousClass000.A0c(64);
            while (true) {
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                    strA01 = sbA0c.toString();
                    break;
                }
                if (enumC05350hHA0e != EnumC05350hH.VALUE_STRING) {
                    break;
                }
                String strA0h = c0ow.A0h();
                int length = strA0h.length();
                if (length != 1) {
                    throw new C2Mu(c0ow.A0N(), C003303x.A06("Can not convert a JSON String of length ", " into a char element of char array", length));
                }
                sbA0c.append(strA0h.charAt(0));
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
        /* JADX WARN: Type inference failed for: r5v2, types: [X.2Ym] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final double[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            if (!c0ow.A0G()) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new double[]{A0S(c0ow, c2v8)};
                }
                c2v8.A0D();
                throw null;
            }
            C2XO c2xoA07 = StdDeserializer.A07(c2v8);
            C11872Ym c11872Ym = c2xoA07.A02;
            C2XB c2xb = c11872Ym;
            if (c11872Ym == null) {
                ?? r5 = new C2XB<double[]>() { // from class: X.2Ym
                };
                c2xoA07.A02 = r5;
                c2xb = r5;
            }
            double[] dArr = (double[]) c2xb.A00();
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                double dA0S = A0S(c0ow, c2v8);
                if (i >= dArr.length) {
                    dArr = (double[]) c2xb.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = dA0S;
                i++;
            }
            return (double[]) c2xb.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public static final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.2Yl] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final float[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            if (!c0ow.A0G()) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new float[]{A0T(c0ow, c2v8)};
                }
                c2v8.A0D();
                throw null;
            }
            C2XO c2xoA07 = StdDeserializer.A07(c2v8);
            C11862Yl c11862Yl = c2xoA07.A03;
            C2XB c2xb = c11862Yl;
            if (c11862Yl == null) {
                ?? r4 = new C2XB<float[]>() { // from class: X.2Yl
                };
                c2xoA07.A03 = r4;
                c2xb = r4;
            }
            float[] fArr = (float[]) c2xb.A00();
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                float fA0T = A0T(c0ow, c2v8);
                if (i >= fArr.length) {
                    fArr = (float[]) c2xb.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = fA0T;
                i++;
            }
            return (float[]) c2xb.A03(fArr, i);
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.2Yk] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final int[] A0R(C0OW c0ow, C2V8 c2v8) throws NumberFormatException, IOException {
            if (!c0ow.A0G()) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new int[]{A0U(c0ow, c2v8)};
                }
                c2v8.A0D();
                throw null;
            }
            C2XO c2xoA07 = StdDeserializer.A07(c2v8);
            C11852Yk c11852Yk = c2xoA07.A04;
            C2XB c2xb = c11852Yk;
            if (c11852Yk == null) {
                ?? r4 = new C2XB<int[]>() { // from class: X.2Yk
                };
                c2xoA07.A04 = r4;
                c2xb = r4;
            }
            int[] iArr = (int[]) c2xb.A00();
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                int iA0U = A0U(c0ow, c2v8);
                if (i >= iArr.length) {
                    iArr = (int[]) c2xb.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = iA0U;
                i++;
            }
            return (int[]) c2xb.A03(iArr, i);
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
        /* JADX WARN: Type inference failed for: r5v2, types: [X.2Yj] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final long[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            if (!c0ow.A0G()) {
                if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                    return null;
                }
                if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new long[]{A0V(c0ow, c2v8)};
                }
                c2v8.A0D();
                throw null;
            }
            C2XO c2xoA07 = StdDeserializer.A07(c2v8);
            C11842Yj c11842Yj = c2xoA07.A05;
            C2XB c2xb = c11842Yj;
            if (c11842Yj == null) {
                ?? r5 = new C2XB<long[]>() { // from class: X.2Yj
                };
                c2xoA07.A05 = r5;
                c2xb = r5;
            }
            long[] jArr = (long[]) c2xb.A00();
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                long jA0V = A0V(c0ow, c2v8);
                if (i >= jArr.length) {
                    jArr = (long[]) c2xb.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = jA0V;
                i++;
            }
            return (long[]) c2xb.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public static final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.2Yi] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final short[] A0R(C0OW c0ow, C2V8 c2v8) throws NumberFormatException, IOException {
            if (c0ow.A0G()) {
                C2XO c2xoA07 = StdDeserializer.A07(c2v8);
                C2Yi c2Yi = c2xoA07.A06;
                C2Yi c2Yi2 = c2Yi;
                if (c2Yi == null) {
                    ?? r4 = new C2XB<short[]>() { // from class: X.2Yi
                    };
                    c2xoA07.A06 = r4;
                    c2Yi2 = r4;
                }
                short[] sArrA00 = c2Yi2.A00();
                int i = 0;
                while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                    int iA0U = A0U(c0ow, c2v8);
                    if (iA0U >= -32768 && iA0U <= 32767) {
                        short s = (short) iA0U;
                        if (i >= sArrA00.length) {
                            sArrA00 = c2Yi2.A02(sArrA00, i);
                            i = 0;
                        }
                        sArrA00[i] = s;
                        i++;
                    }
                }
                return c2Yi2.A03(sArrA00, i);
            }
            if (c0ow.A0W() == EnumC05350hH.VALUE_STRING && c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A01(c0ow) == 0) {
                return null;
            }
            if (!c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                c2v8.A0D();
                throw null;
            }
            short[] sArr = new short[1];
            int iA0U2 = A0U(c0ow, c2v8);
            if (iA0U2 >= -32768 && iA0U2 <= 32767) {
                sArr[0] = (short) iA0U2;
                return sArr;
            }
            StdDeserializer.A0H(c2v8, this);
            throw null;
        }
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super((Class<?>) cls);
    }
}
