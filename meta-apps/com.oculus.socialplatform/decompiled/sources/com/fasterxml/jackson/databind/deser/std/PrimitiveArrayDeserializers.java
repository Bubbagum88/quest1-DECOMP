package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19e;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1sX;
import kotlin.C2SK;
import kotlin.C2SM;
import kotlin.C2SN;
import kotlin.C2SO;
import kotlin.C2SP;
import kotlin.C2SQ;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayDeserializers<T> extends StdDeserializer<T> {

    @JacksonStdImpl
    public static final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (!c0qP.A0m()) {
                if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                if (c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new boolean[]{A0h(c0qP, c0qG)};
                }
                throw c0qG.A0C(this._valueClass);
            }
            C2SK A02 = c0qG.A0L().A02();
            boolean[] A00 = A02.A00();
            int i = 0;
            while (c0qP.A0U() != C19p.END_ARRAY) {
                boolean A0h = A0h(c0qP, c0qG);
                if (i >= A00.length) {
                    A00 = A02.A02(A00, i);
                    i = 0;
                }
                A00[i] = A0h;
                i++;
            }
            return A02.A03(A00, i);
        }
    }

    @JacksonStdImpl
    public static final class ByteDeser extends PrimitiveArrayDeserializers<byte[]> {
        public static final long serialVersionUID = 1;

        public ByteDeser() {
            super(byte[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Code restructure failed: missing block: B:11:0x001f, code lost:
        
            if ((r0 instanceof byte[]) != false) goto L12;
         */
        /* JADX WARN: Code restructure failed: missing block: B:13:0x0023, code lost:
        
            return (byte[]) r0;
         */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0P(kotlin.C0qP r6, kotlin.C0qG r7) throws java.io.IOException, kotlin.C19n {
            /*
                r5 = this;
                X.19p r3 = r6.A0T()
                X.19p r2 = kotlin.C19p.VALUE_STRING
                if (r3 != r2) goto L13
                X.07p r0 = r7._config
                X.1B3 r0 = r0._base
                X.19d r0 = r0._defaultBase64
                byte[] r0 = r6.A0r(r0)
                return r0
            L13:
                X.19p r0 = kotlin.C19p.VALUE_EMBEDDED_OBJECT
                if (r3 != r0) goto L24
                java.lang.Object r0 = r6.A0a()
                if (r0 == 0) goto L3a
                boolean r1 = r0 instanceof byte[]
                if (r1 == 0) goto L24
            L21:
                byte[] r0 = (byte[]) r0
                return r0
            L24:
                boolean r0 = r6.A0m()
                if (r0 != 0) goto L3c
                if (r3 != r2) goto L7a
                X.0qF r0 = kotlin.C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
                boolean r0 = r7.A0P(r0)
                if (r0 == 0) goto L7a
                int r0 = com.fasterxml.jackson.databind.JsonDeserializer.A0F(r6)
                if (r0 != 0) goto L7a
            L3a:
                r0 = 0
                return r0
            L3c:
                X.2SJ r0 = r7.A0L()
                X.2SL r4 = r0.A03()
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L4b:
                X.19p r1 = r6.A0U()
                X.19p r0 = kotlin.C19p.END_ARRAY
                if (r1 == r0) goto L75
                X.19p r0 = kotlin.C19p.VALUE_NUMBER_INT
                if (r1 == r0) goto L70
                X.19p r0 = kotlin.C19p.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L70
                X.19p r0 = kotlin.C19p.VALUE_NULL
                if (r1 != r0) goto La2
                r1 = 0
            L60:
                int r0 = r3.length
                if (r2 < r0) goto L6a
                java.lang.Object r3 = r4.A02(r3, r2)
                byte[] r3 = (byte[]) r3
                r2 = 0
            L6a:
                int r0 = r2 + 1
                r3[r2] = r1
                r2 = r0
                goto L4b
            L70:
                byte r1 = r6.A0C()
                goto L60
            L75:
                java.lang.Object r0 = r4.A03(r3, r2)
                goto L21
            L7a:
                X.0qF r0 = kotlin.C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY
                boolean r0 = r7.A0P(r0)
                if (r0 == 0) goto L9f
                X.19p r1 = r6.A0T()
                X.19p r0 = kotlin.C19p.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto L9a
                X.19p r0 = kotlin.C19p.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L9a
                X.19p r0 = kotlin.C19p.VALUE_NULL
                if (r1 != r0) goto La2
                r1 = 0
            L94:
                r0 = 1
                byte[] r0 = new byte[r0]
                r0[r2] = r1
                return r0
            L9a:
                byte r1 = r6.A0C()
                goto L94
            L9f:
                java.lang.Class<?> r0 = r5._valueClass
                goto La8
            La2:
                java.lang.Class<?> r0 = r5._valueClass
                java.lang.Class r0 = r0.getComponentType()
            La8:
                X.0qC r0 = r7.A0C(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0P(X.0qP, X.0qG):byte[]");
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
        public final char[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            Class<?> cls;
            String A01;
            C19p A0T = c0qP.A0T();
            if (A0T == C19p.VALUE_STRING) {
                char[] A0s = c0qP.A0s();
                int A0K = c0qP.A0K();
                int A0J = c0qP.A0J();
                char[] cArr = new char[A0J];
                System.arraycopy(A0s, A0K, cArr, 0, A0J);
                return cArr;
            }
            if (!c0qP.A0m()) {
                if (A0T == C19p.VALUE_EMBEDDED_OBJECT) {
                    Object A0a = c0qP.A0a();
                    if (A0a == null) {
                        return null;
                    }
                    if (A0a instanceof char[]) {
                        return (char[]) A0a;
                    }
                    if (A0a instanceof String) {
                        A01 = (String) A0a;
                    } else if (A0a instanceof byte[]) {
                        A01 = C19e.A01.A01((byte[]) A0a, false);
                    }
                    return A01.toCharArray();
                }
                cls = this._valueClass;
                throw c0qG.A0C(cls);
            }
            StringBuilder A06 = AnonymousClass002.A06(64);
            while (true) {
                C19p A0U = c0qP.A0U();
                if (A0U == C19p.END_ARRAY) {
                    A01 = A06.toString();
                    break;
                }
                if (A0U != C19p.VALUE_STRING) {
                    cls = Character.TYPE;
                    break;
                }
                String A0e = c0qP.A0e();
                int length = A0e.length();
                if (length != 1) {
                    throw C0qC.A00(c0qP, C03K.A09("Can not convert a JSON String of length ", " into a char element of char array", length));
                }
                A06.append(A0e.charAt(0));
            }
            return A01.toCharArray();
        }
    }

    @JacksonStdImpl
    public static final class DoubleDeser extends PrimitiveArrayDeserializers<double[]> {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final double[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (!c0qP.A0m()) {
                if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                if (c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new double[]{A0U(c0qP, c0qG)};
                }
                throw c0qG.A0C(this._valueClass);
            }
            C2SM A04 = c0qG.A0L().A04();
            double[] dArr = (double[]) A04.A00();
            int i = 0;
            while (c0qP.A0U() != C19p.END_ARRAY) {
                double A0U = A0U(c0qP, c0qG);
                if (i >= dArr.length) {
                    dArr = (double[]) A04.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = A0U;
                i++;
            }
            return (double[]) A04.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public static final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final float[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (!c0qP.A0m()) {
                if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                if (c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new float[]{A0V(c0qP, c0qG)};
                }
                throw c0qG.A0C(this._valueClass);
            }
            C2SN A05 = c0qG.A0L().A05();
            float[] fArr = (float[]) A05.A00();
            int i = 0;
            while (c0qP.A0U() != C19p.END_ARRAY) {
                float A0V = A0V(c0qP, c0qG);
                if (i >= fArr.length) {
                    fArr = (float[]) A05.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = A0V;
                i++;
            }
            return (float[]) A05.A03(fArr, i);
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
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final int[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (!c0qP.A0m()) {
                if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                if (c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new int[]{A0W(c0qP, c0qG)};
                }
                throw c0qG.A0C(this._valueClass);
            }
            C2SO A06 = c0qG.A0L().A06();
            int[] iArr = (int[]) A06.A00();
            int i = 0;
            while (c0qP.A0U() != C19p.END_ARRAY) {
                int A0W = A0W(c0qP, c0qG);
                if (i >= iArr.length) {
                    iArr = (int[]) A06.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = A0W;
                i++;
            }
            return (int[]) A06.A03(iArr, i);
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
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final long[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            if (!c0qP.A0m()) {
                if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                if (c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new long[]{A0X(c0qP, c0qG)};
                }
                throw c0qG.A0C(this._valueClass);
            }
            C2SP A07 = c0qG.A0L().A07();
            long[] jArr = (long[]) A07.A00();
            int i = 0;
            while (c0qP.A0U() != C19p.END_ARRAY) {
                long A0X = A0X(c0qP, c0qG);
                if (i >= jArr.length) {
                    jArr = (long[]) A07.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = A0X;
                i++;
            }
            return (long[]) A07.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public static final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final short[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            int A0W;
            if (c0qP.A0m()) {
                C2SQ A08 = c0qG.A0L().A08();
                short[] A00 = A08.A00();
                int i = 0;
                while (c0qP.A0U() != C19p.END_ARRAY) {
                    A0W = A0W(c0qP, c0qG);
                    if (A0W >= -32768 && A0W <= 32767) {
                        short s = (short) A0W;
                        if (i >= A00.length) {
                            A00 = A08.A02(A00, i);
                            i = 0;
                        }
                        A00[i] = s;
                        i++;
                    }
                }
                return A08.A03(A00, i);
            }
            if (c0qP.A0T() == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                return null;
            }
            if (!c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                throw c0qG.A0C(this._valueClass);
            }
            short[] sArr = new short[1];
            A0W = A0W(c0qP, c0qG);
            if (A0W >= -32768 && A0W <= 32767) {
                sArr[0] = (short) A0W;
                return sArr;
            }
            throw c0qG.A0F(this._valueClass, String.valueOf(A0W), "overflow, value can not be represented as 16-bit value");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super((Class<?>) cls);
    }
}
