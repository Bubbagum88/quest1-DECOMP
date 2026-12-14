package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0eH;
import X.C0eK;
import X.C0eT;
import X.C0vP;
import X.C0va;
import X.C1GN;
import X.C1GU;
import X.C1GV;
import X.C1GW;
import X.C1GX;
import X.C1GY;
import X.C1GZ;
import X.C1Ga;
import X.EnumC01810wR;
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1Ga] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0O(C0eT c0eT, C0eK c0eK) {
            if (!c0eT.A0F()) {
                if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                    return null;
                }
                if (c0eK.A0O(EnumC01810wR.A02)) {
                    return new boolean[]{A0e(c0eT, c0eK)};
                }
                throw c0eK.A0B(this._valueClass);
            }
            C1GU A0I = c0eK.A0I();
            C1Ga c1Ga = A0I.A00;
            C1Ga c1Ga2 = c1Ga;
            if (c1Ga == null) {
                ?? r4 = new C1GN() { // from class: X.1Ga
                };
                A0I.A00 = r4;
                c1Ga2 = r4;
            }
            boolean[] zArr = (boolean[]) c1Ga2.A00();
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                boolean A0e = A0e(c0eT, c0eK);
                if (i >= zArr.length) {
                    zArr = (boolean[]) c1Ga2.A02(zArr, i);
                    i = 0;
                }
                zArr[i] = A0e;
                i++;
            }
            return (boolean[]) c1Ga2.A03(zArr, i);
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1GM] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0O(X.C0eT r6, X.C0eK r7) {
            /*
                r5 = this;
                X.0va r2 = r6.A0Z()
                X.0va r1 = X.C0va.VALUE_STRING
                if (r2 != r1) goto L13
                X.0wQ r0 = r7._config
                X.1I5 r0 = r0._base
                X.0vO r0 = r0._defaultBase64
                byte[] r3 = r6.A0i(r0)
                return r3
            L13:
                X.0va r0 = X.C0va.VALUE_EMBEDDED_OBJECT
                if (r2 != r0) goto L24
                java.lang.Object r3 = r6.A0Q()
                if (r3 == 0) goto L3a
                boolean r0 = r3 instanceof byte[]
                if (r0 == 0) goto L24
            L21:
                byte[] r3 = (byte[]) r3
                return r3
            L24:
                boolean r0 = r6.A0F()
                if (r0 != 0) goto L3c
                if (r2 != r1) goto L81
                X.0wR r0 = X.EnumC01810wR.A01
                boolean r0 = r7.A0O(r0)
                if (r0 == 0) goto L81
                int r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A01(r6)
                if (r0 != 0) goto L81
            L3a:
                r3 = 0
                return r3
            L3c:
                X.1GU r0 = r7.A0I()
                X.1GM r4 = r0.A01
                if (r4 != 0) goto L4b
                X.1GM r4 = new X.1GM
                r4.<init>()
                r0.A01 = r4
            L4b:
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L52:
                X.0va r1 = r6.A0a()
                X.0va r0 = X.C0va.END_ARRAY
                if (r1 == r0) goto L7c
                X.0va r0 = X.C0va.VALUE_NUMBER_INT
                if (r1 == r0) goto L77
                X.0va r0 = X.C0va.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L77
                X.0va r0 = X.C0va.VALUE_NULL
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
                java.lang.Object r3 = r4.A03(r3, r2)
                goto L21
            L81:
                X.0wR r0 = X.EnumC01810wR.A02
                boolean r0 = r7.A0O(r0)
                if (r0 == 0) goto Lad
                X.0va r1 = r6.A0Z()
                X.0va r0 = X.C0va.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto La1
                X.0va r0 = X.C0va.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto La1
                X.0va r0 = X.C0va.VALUE_NULL
                if (r1 != r0) goto La6
                r1 = 0
            L9b:
                r0 = 1
                byte[] r3 = new byte[r0]
                r3[r2] = r1
                return r3
            La1:
                byte r1 = r6.A0B()
                goto L9b
            La6:
                java.lang.Class r0 = r5._valueClass
                java.lang.Class r0 = r0.getComponentType()
                goto Laf
            Lad:
                java.lang.Class r0 = r5._valueClass
            Laf:
                X.0eH r0 = r7.A0B(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0O(X.0eT, X.0eK):byte[]");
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
        public final char[] A0O(C0eT c0eT, C0eK c0eK) {
            Class cls;
            String A01;
            C0va A0Z = c0eT.A0Z();
            C0va c0va = C0va.VALUE_STRING;
            if (A0Z == c0va) {
                char[] A0j = c0eT.A0j();
                int A0V = c0eT.A0V();
                int A0U = c0eT.A0U();
                char[] cArr = new char[A0U];
                System.arraycopy(A0j, A0V, cArr, 0, A0U);
                return cArr;
            }
            if (!c0eT.A0F()) {
                if (A0Z == C0va.VALUE_EMBEDDED_OBJECT) {
                    Object A0Q = c0eT.A0Q();
                    if (A0Q == null) {
                        return null;
                    }
                    if (A0Q instanceof char[]) {
                        return (char[]) A0Q;
                    }
                    if (A0Q instanceof String) {
                        A01 = (String) A0Q;
                    } else if (A0Q instanceof byte[]) {
                        A01 = C0vP.A01.A01((byte[]) A0Q, false);
                    }
                    return A01.toCharArray();
                }
                cls = this._valueClass;
                throw c0eK.A0B(cls);
            }
            StringBuilder A0V2 = AnonymousClass003.A0V(64);
            while (true) {
                C0va A0a = c0eT.A0a();
                if (A0a == C0va.END_ARRAY) {
                    A01 = A0V2.toString();
                    break;
                }
                if (A0a != c0va) {
                    cls = Character.TYPE;
                    break;
                }
                String A0d = c0eT.A0d();
                int length = A0d.length();
                if (length != 1) {
                    throw C0eH.A00(c0eT, C00170Hu.A09("Can not convert a JSON String of length ", " into a char element of char array", length));
                }
                A0V2.append(A0d.charAt(0));
            }
            throw c0eK.A0B(cls);
        }
    }

    @JacksonStdImpl
    public final class DoubleDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.1GZ] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final double[] A0O(C0eT c0eT, C0eK c0eK) {
            if (!c0eT.A0F()) {
                if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                    return null;
                }
                if (c0eK.A0O(EnumC01810wR.A02)) {
                    return new double[]{A0R(c0eT, c0eK)};
                }
                throw c0eK.A0B(this._valueClass);
            }
            C1GU A0I = c0eK.A0I();
            C1GZ c1gz = A0I.A02;
            C1GN c1gn = c1gz;
            if (c1gz == null) {
                ?? r5 = new C1GN() { // from class: X.1GZ
                };
                A0I.A02 = r5;
                c1gn = r5;
            }
            double[] dArr = (double[]) c1gn.A00();
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                double A0R = A0R(c0eT, c0eK);
                if (i >= dArr.length) {
                    dArr = (double[]) c1gn.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = A0R;
                i++;
            }
            return (double[]) c1gn.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public final class FloatDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1GY] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final float[] A0O(C0eT c0eT, C0eK c0eK) {
            if (!c0eT.A0F()) {
                if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                    return null;
                }
                if (c0eK.A0O(EnumC01810wR.A02)) {
                    return new float[]{A0S(c0eT, c0eK)};
                }
                throw c0eK.A0B(this._valueClass);
            }
            C1GU A0I = c0eK.A0I();
            C1GY c1gy = A0I.A03;
            C1GN c1gn = c1gy;
            if (c1gy == null) {
                ?? r4 = new C1GN() { // from class: X.1GY
                };
                A0I.A03 = r4;
                c1gn = r4;
            }
            float[] fArr = (float[]) c1gn.A00();
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                float A0S = A0S(c0eT, c0eK);
                if (i >= fArr.length) {
                    fArr = (float[]) c1gn.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = A0S;
                i++;
            }
            return (float[]) c1gn.A03(fArr, i);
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1GX] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final int[] A0O(C0eT c0eT, C0eK c0eK) {
            if (!c0eT.A0F()) {
                if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                    return null;
                }
                if (c0eK.A0O(EnumC01810wR.A02)) {
                    return new int[]{A0T(c0eT, c0eK)};
                }
                throw c0eK.A0B(this._valueClass);
            }
            C1GU A0I = c0eK.A0I();
            C1GX c1gx = A0I.A04;
            C1GN c1gn = c1gx;
            if (c1gx == null) {
                ?? r4 = new C1GN() { // from class: X.1GX
                };
                A0I.A04 = r4;
                c1gn = r4;
            }
            int[] iArr = (int[]) c1gn.A00();
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                int A0T = A0T(c0eT, c0eK);
                if (i >= iArr.length) {
                    iArr = (int[]) c1gn.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = A0T;
                i++;
            }
            return (int[]) c1gn.A03(iArr, i);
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
        /* JADX WARN: Type inference failed for: r5v2, types: [X.1GW] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final long[] A0O(C0eT c0eT, C0eK c0eK) {
            if (!c0eT.A0F()) {
                if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                    return null;
                }
                if (c0eK.A0O(EnumC01810wR.A02)) {
                    return new long[]{A0U(c0eT, c0eK)};
                }
                throw c0eK.A0B(this._valueClass);
            }
            C1GU A0I = c0eK.A0I();
            C1GW c1gw = A0I.A05;
            C1GN c1gn = c1gw;
            if (c1gw == null) {
                ?? r5 = new C1GN() { // from class: X.1GW
                };
                A0I.A05 = r5;
                c1gn = r5;
            }
            long[] jArr = (long[]) c1gn.A00();
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                long A0U = A0U(c0eT, c0eK);
                if (i >= jArr.length) {
                    jArr = (long[]) c1gn.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = A0U;
                i++;
            }
            return (long[]) c1gn.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public final class ShortDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.1GV] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final short[] A0O(C0eT c0eT, C0eK c0eK) {
            int A0T;
            if (c0eT.A0F()) {
                C1GU A0I = c0eK.A0I();
                C1GV c1gv = A0I.A06;
                C1GV c1gv2 = c1gv;
                if (c1gv == null) {
                    ?? r4 = new C1GN() { // from class: X.1GV
                    };
                    A0I.A06 = r4;
                    c1gv2 = r4;
                }
                short[] sArr = (short[]) c1gv2.A00();
                int i = 0;
                while (c0eT.A0a() != C0va.END_ARRAY) {
                    A0T = A0T(c0eT, c0eK);
                    if (A0T >= -32768 && A0T <= 32767) {
                        short s = (short) A0T;
                        if (i >= sArr.length) {
                            sArr = (short[]) c1gv2.A02(sArr, i);
                            i = 0;
                        }
                        sArr[i] = s;
                        i++;
                    }
                }
                return (short[]) c1gv2.A03(sArr, i);
            }
            if (c0eT.A0Z() == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                return null;
            }
            if (!c0eK.A0O(EnumC01810wR.A02)) {
                throw c0eK.A0B(this._valueClass);
            }
            short[] sArr2 = new short[1];
            A0T = A0T(c0eT, c0eK);
            if (A0T >= -32768 && A0T <= 32767) {
                sArr2[0] = (short) A0T;
                return sArr2;
            }
            throw c0eK.A0E(this._valueClass, String.valueOf(A0T), "overflow, value can not be represented as 16-bit value");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }

    public PrimitiveArrayDeserializers(Class cls) {
        super(cls);
    }
}
