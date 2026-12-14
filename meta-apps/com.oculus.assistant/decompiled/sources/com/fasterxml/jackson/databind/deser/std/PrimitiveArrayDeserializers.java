package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass002;
import X.AnonymousClass138;
import X.C0S9;
import X.C14051Bw;
import X.C14191Dd;
import X.C14201De;
import X.C14211Dg;
import X.C16f;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19e;
import X.C1CE;
import X.C1Df;
import X.C1Dh;
import X.C1Dj;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

/* loaded from: classes2.dex */
public abstract class PrimitiveArrayDeserializers extends StdDeserializer {

    @JacksonStdImpl
    public final class BooleanDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1Dj] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0P(C16n c16n, C19e c19e) {
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                    return null;
                }
                if (c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new boolean[]{A0d(c16n, c19e)};
                }
                throw c19e.A0C(this._valueClass);
            }
            C14051Bw A09 = JsonDeserializer.A09(c19e);
            C1Dj c1Dj = A09.A00;
            C1Dj c1Dj2 = c1Dj;
            if (c1Dj == null) {
                ?? r4 = new C1CE() { // from class: X.1Dj
                };
                A09.A00 = r4;
                c1Dj2 = r4;
            }
            boolean[] zArr = (boolean[]) c1Dj2.A00();
            int i = 0;
            while (c16n.A0S() != C16t.END_ARRAY) {
                boolean A0d = A0d(c16n, c19e);
                if (i >= zArr.length) {
                    zArr = (boolean[]) c1Dj2.A02(zArr, i);
                    i = 0;
                }
                zArr[i] = A0d;
                i++;
            }
            return (boolean[]) c1Dj2.A03(zArr, i);
        }
    }

    @JacksonStdImpl
    public final class ByteDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public ByteDeser() {
            super(byte[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Code restructure failed: missing block: B:11:0x001f, code lost:
        
            if ((r3 instanceof byte[]) != false) goto L12;
         */
        /* JADX WARN: Type inference failed for: r4v3, types: [X.1Di] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0P(X.C16n r6, X.C19e r7) {
            /*
                r5 = this;
                X.16t r4 = r6.A0R()
                X.16t r2 = X.C16t.VALUE_STRING
                if (r4 != r2) goto L13
                X.1An r0 = r7._config
                X.18R r0 = r0._base
                X.16o r0 = r0._defaultBase64
                byte[] r3 = r6.A0n(r0)
                return r3
            L13:
                X.16t r0 = X.C16t.VALUE_EMBEDDED_OBJECT
                if (r4 != r0) goto L24
                java.lang.Object r3 = r6.A0X()
                if (r3 == 0) goto L40
                boolean r0 = r3 instanceof byte[]
                if (r0 == 0) goto L24
            L21:
                byte[] r3 = (byte[]) r3
                return r3
            L24:
                X.16t r1 = r6.A0R()
                X.16t r0 = X.C16t.START_ARRAY
                boolean r0 = X.C0S9.A1T(r1, r0)
                if (r0 != 0) goto L42
                if (r4 != r2) goto L87
                X.18z r0 = X.C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
                boolean r0 = r7.A0M(r0)
                if (r0 == 0) goto L87
                int r0 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r6)
                if (r0 != 0) goto L87
            L40:
                r3 = 0
                return r3
            L42:
                X.1Bw r0 = com.fasterxml.jackson.databind.JsonDeserializer.A09(r7)
                X.1Di r4 = r0.A01
                if (r4 != 0) goto L51
                X.1Di r4 = new X.1Di
                r4.<init>()
                r0.A01 = r4
            L51:
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L58:
                X.16t r1 = r6.A0S()
                X.16t r0 = X.C16t.END_ARRAY
                if (r1 == r0) goto L82
                X.16t r0 = X.C16t.VALUE_NUMBER_INT
                if (r1 == r0) goto L7d
                X.16t r0 = X.C16t.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L7d
                X.16t r0 = X.C16t.VALUE_NULL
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
                byte r1 = r6.A0C()
                goto L6d
            L82:
                java.lang.Object r3 = r4.A03(r3, r2)
                goto L21
            L87:
                X.18z r0 = X.C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY
                boolean r0 = r7.A0M(r0)
                if (r0 == 0) goto Lb3
                X.16t r1 = r6.A0R()
                X.16t r0 = X.C16t.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto La7
                X.16t r0 = X.C16t.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto La7
                X.16t r0 = X.C16t.VALUE_NULL
                if (r1 != r0) goto Lac
                r1 = 0
            La1:
                r0 = 1
                byte[] r3 = new byte[r0]
                r3[r2] = r1
                return r3
            La7:
                byte r1 = r6.A0C()
                goto La1
            Lac:
                java.lang.Class r0 = r5._valueClass
                java.lang.Class r0 = r0.getComponentType()
                goto Lb5
            Lb3:
                java.lang.Class r0 = r5._valueClass
            Lb5:
                X.138 r0 = r7.A0C(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0P(X.16n, X.19e):byte[]");
        }
    }

    @JacksonStdImpl
    public final class CharDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public CharDeser() {
            super(char[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final char[] A0P(C16n c16n, C19e c19e) {
            Class cls;
            String A01;
            C16t A0R = c16n.A0R();
            if (A0R == C16t.VALUE_STRING) {
                char[] A0o = c16n.A0o();
                int A0J = c16n.A0J();
                int A0I = c16n.A0I();
                char[] cArr = new char[A0I];
                System.arraycopy(A0o, A0J, cArr, 0, A0I);
                return cArr;
            }
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (A0R == C16t.VALUE_EMBEDDED_OBJECT) {
                    Object A0X = c16n.A0X();
                    if (A0X == null) {
                        return null;
                    }
                    if (A0X instanceof char[]) {
                        return (char[]) A0X;
                    }
                    if (A0X instanceof String) {
                        A01 = (String) A0X;
                    } else if (A0X instanceof byte[]) {
                        A01 = C16f.A01.A01((byte[]) A0X, false);
                    }
                    return A01.toCharArray();
                }
                cls = this._valueClass;
                throw c19e.A0C(cls);
            }
            StringBuilder sb = new StringBuilder(64);
            while (true) {
                C16t A0S = c16n.A0S();
                if (A0S == C16t.END_ARRAY) {
                    A01 = sb.toString();
                    break;
                }
                if (A0S != C16t.VALUE_STRING) {
                    cls = Character.TYPE;
                    break;
                }
                String A0a = c16n.A0a();
                int length = A0a.length();
                if (length != 1) {
                    throw AnonymousClass138.A02(c16n, AnonymousClass002.A05("Can not convert a JSON String of length ", " into a char element of char array", length));
                }
                sb.append(A0a.charAt(0));
            }
            throw c19e.A0C(cls);
        }
    }

    @JacksonStdImpl
    public final class DoubleDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.1Dh] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final double[] A0P(C16n c16n, C19e c19e) {
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                    return null;
                }
                if (c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new double[]{A0Q(c16n, c19e)};
                }
                throw c19e.A0C(this._valueClass);
            }
            C14051Bw A09 = JsonDeserializer.A09(c19e);
            C1Dh c1Dh = A09.A02;
            C1CE c1ce = c1Dh;
            if (c1Dh == null) {
                ?? r5 = new C1CE() { // from class: X.1Dh
                };
                A09.A02 = r5;
                c1ce = r5;
            }
            double[] dArr = (double[]) c1ce.A00();
            int i = 0;
            while (c16n.A0S() != C16t.END_ARRAY) {
                double A0Q = A0Q(c16n, c19e);
                if (i >= dArr.length) {
                    dArr = (double[]) c1ce.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = A0Q;
                i++;
            }
            return (double[]) c1ce.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public final class FloatDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1Dg] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final float[] A0P(C16n c16n, C19e c19e) {
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                    return null;
                }
                if (c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new float[]{A0R(c16n, c19e)};
                }
                throw c19e.A0C(this._valueClass);
            }
            C14051Bw A09 = JsonDeserializer.A09(c19e);
            C14211Dg c14211Dg = A09.A03;
            C1CE c1ce = c14211Dg;
            if (c14211Dg == null) {
                ?? r4 = new C1CE() { // from class: X.1Dg
                };
                A09.A03 = r4;
                c1ce = r4;
            }
            float[] fArr = (float[]) c1ce.A00();
            int i = 0;
            while (c16n.A0S() != C16t.END_ARRAY) {
                float A0R = A0R(c16n, c19e);
                if (i >= fArr.length) {
                    fArr = (float[]) c1ce.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = A0R;
                i++;
            }
            return (float[]) c1ce.A03(fArr, i);
        }
    }

    @JacksonStdImpl
    public final class IntDeser extends PrimitiveArrayDeserializers {
        public static final IntDeser A00 = new IntDeser();
        public static final long serialVersionUID = 1;

        public IntDeser() {
            super(int[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1Df] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final int[] A0P(C16n c16n, C19e c19e) {
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                    return null;
                }
                if (c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new int[]{A0S(c16n, c19e)};
                }
                throw c19e.A0C(this._valueClass);
            }
            C14051Bw A09 = JsonDeserializer.A09(c19e);
            C1Df c1Df = A09.A04;
            C1CE c1ce = c1Df;
            if (c1Df == null) {
                ?? r4 = new C1CE() { // from class: X.1Df
                };
                A09.A04 = r4;
                c1ce = r4;
            }
            int[] iArr = (int[]) c1ce.A00();
            int i = 0;
            while (c16n.A0S() != C16t.END_ARRAY) {
                int A0S = A0S(c16n, c19e);
                if (i >= iArr.length) {
                    iArr = (int[]) c1ce.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = A0S;
                i++;
            }
            return (int[]) c1ce.A03(iArr, i);
        }
    }

    @JacksonStdImpl
    public final class LongDeser extends PrimitiveArrayDeserializers {
        public static final LongDeser A00 = new LongDeser();
        public static final long serialVersionUID = 1;

        public LongDeser() {
            super(long[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.1De] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final long[] A0P(C16n c16n, C19e c19e) {
            if (!C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                    return null;
                }
                if (c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new long[]{A0T(c16n, c19e)};
                }
                throw c19e.A0C(this._valueClass);
            }
            C14051Bw A09 = JsonDeserializer.A09(c19e);
            C14201De c14201De = A09.A05;
            C1CE c1ce = c14201De;
            if (c14201De == null) {
                ?? r5 = new C1CE() { // from class: X.1De
                };
                A09.A05 = r5;
                c1ce = r5;
            }
            long[] jArr = (long[]) c1ce.A00();
            int i = 0;
            while (c16n.A0S() != C16t.END_ARRAY) {
                long A0T = A0T(c16n, c19e);
                if (i >= jArr.length) {
                    jArr = (long[]) c1ce.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = A0T;
                i++;
            }
            return (long[]) c1ce.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public final class ShortDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1Dd] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final short[] A0P(C16n c16n, C19e c19e) {
            int A0S;
            if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                C14051Bw A09 = JsonDeserializer.A09(c19e);
                C14191Dd c14191Dd = A09.A06;
                C14191Dd c14191Dd2 = c14191Dd;
                if (c14191Dd == null) {
                    ?? r4 = new C1CE() { // from class: X.1Dd
                    };
                    A09.A06 = r4;
                    c14191Dd2 = r4;
                }
                short[] sArr = (short[]) c14191Dd2.A00();
                int i = 0;
                while (c16n.A0S() != C16t.END_ARRAY) {
                    A0S = A0S(c16n, c19e);
                    if (A0S >= -32768 && A0S <= 32767) {
                        short s = (short) A0S;
                        if (i >= sArr.length) {
                            sArr = (short[]) c14191Dd2.A02(sArr, i);
                            i = 0;
                        }
                        sArr[i] = s;
                        i++;
                    }
                }
                return (short[]) c14191Dd2.A03(sArr, i);
            }
            if (c16n.A0R() == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                return null;
            }
            if (!c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                throw c19e.A0C(this._valueClass);
            }
            short[] sArr2 = new short[1];
            A0S = A0S(c16n, c19e);
            if (A0S >= -32768 && A0S <= 32767) {
                sArr2[0] = (short) A0S;
                return sArr2;
            }
            throw c19e.A0F(this._valueClass, String.valueOf(A0S), "overflow, value can not be represented as 16-bit value");
        }
    }

    public PrimitiveArrayDeserializers(Class cls) {
        super(cls);
    }
}
