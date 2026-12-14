package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C05190c4;
import X.C0J9;
import X.C0JA;
import X.C0JB;
import X.C0JC;
import X.C0JE;
import X.C0JI;
import X.C0LC;
import X.C0LN;
import X.C0LO;
import X.C0MK;
import X.C0Z6;
import X.C0ZK;
import X.C0a1;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayDeserializers extends StdDeserializer {

    @JacksonStdImpl
    public final class BooleanDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0JI] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final boolean[] A0O(C0MK c0mk, C0LO c0lo) {
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                    return null;
                }
                if (c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new boolean[]{A0g(c0mk, c0lo)};
                }
                throw c0lo.A0C(this._valueClass);
            }
            C0ZK A09 = StdDeserializer.A09(c0lo);
            C0JI c0ji = A09.A00;
            C0JI c0ji2 = c0ji;
            if (c0ji == null) {
                ?? r4 = new C0Z6() { // from class: X.0JI
                    @Override // X.C0Z6
                    public final /* bridge */ /* synthetic */ Object A01(int i) {
                        return new boolean[i];
                    }
                };
                A09.A00 = r4;
                c0ji2 = r4;
            }
            boolean[] zArr = (boolean[]) c0ji2.A00();
            int i = 0;
            while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                boolean A0g = A0g(c0mk, c0lo);
                if (i >= zArr.length) {
                    zArr = (boolean[]) c0ji2.A02(zArr, i);
                    i = 0;
                }
                zArr[i] = A0g;
                i++;
            }
            return (boolean[]) c0ji2.A03(zArr, i);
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
        
            if ((r0 instanceof byte[]) != false) goto L12;
         */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0JG] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final byte[] A0O(X.C0MK r6, X.C0LO r7) {
            /*
                r5 = this;
                X.0bw r3 = r6.A0Y()
                X.0bw r2 = X.EnumC05110bw.VALUE_STRING
                if (r3 != r2) goto L13
                X.06R r0 = r7._config
                X.0b2 r0 = r0._base
                X.0c5 r0 = r0._defaultBase64
                byte[] r0 = r6.A0h(r0)
                return r0
            L13:
                X.0bw r0 = X.EnumC05110bw.VALUE_EMBEDDED_OBJECT
                if (r3 != r0) goto L24
                java.lang.Object r0 = r6.A0P()
                if (r0 == 0) goto L40
                boolean r1 = r0 instanceof byte[]
                if (r1 == 0) goto L24
            L21:
                byte[] r0 = (byte[]) r0
                return r0
            L24:
                X.0bw r1 = r6.A0Y()
                X.0bw r0 = X.EnumC05110bw.START_ARRAY
                boolean r0 = X.AnonymousClass000.A1W(r1, r0)
                if (r0 != 0) goto L42
                if (r3 != r2) goto L87
                X.0LN r0 = X.C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
                boolean r0 = r7.A0L(r0)
                if (r0 == 0) goto L87
                int r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A04(r6)
                if (r0 != 0) goto L87
            L40:
                r0 = 0
                return r0
            L42:
                X.0ZK r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A09(r7)
                X.0JG r4 = r0.A01
                if (r4 != 0) goto L51
                X.0JG r4 = new X.0JG
                r4.<init>()
                r0.A01 = r4
            L51:
                java.lang.Object r3 = r4.A00()
                byte[] r3 = (byte[]) r3
                r2 = 0
            L58:
                X.0bw r1 = r6.A0Z()
                X.0bw r0 = X.EnumC05110bw.END_ARRAY
                if (r1 == r0) goto L82
                X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_INT
                if (r1 == r0) goto L7d
                X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto L7d
                X.0bw r0 = X.EnumC05110bw.VALUE_NULL
                if (r1 != r0) goto Laf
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
                byte r1 = r6.A0B()
                goto L6d
            L82:
                java.lang.Object r0 = r4.A03(r3, r2)
                goto L21
            L87:
                X.0LN r0 = X.C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY
                boolean r0 = r7.A0L(r0)
                if (r0 == 0) goto Lac
                X.0bw r1 = r6.A0Y()
                X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_INT
                r2 = 0
                if (r1 == r0) goto La7
                X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_FLOAT
                if (r1 == r0) goto La7
                X.0bw r0 = X.EnumC05110bw.VALUE_NULL
                if (r1 != r0) goto Laf
                r1 = 0
            La1:
                r0 = 1
                byte[] r0 = new byte[r0]
                r0[r2] = r1
                return r0
            La7:
                byte r1 = r6.A0B()
                goto La1
            Lac:
                java.lang.Class r0 = r5._valueClass
                goto Lb5
            Laf:
                java.lang.Class r0 = r5._valueClass
                java.lang.Class r0 = r0.getComponentType()
            Lb5:
                X.0LC r0 = r7.A0C(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers.ByteDeser.A0O(X.0MK, X.0LO):byte[]");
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
        public final char[] A0O(C0MK c0mk, C0LO c0lo) {
            Class cls;
            String A01;
            EnumC05110bw A0Y = c0mk.A0Y();
            if (A0Y == EnumC05110bw.VALUE_STRING) {
                char[] A0i = c0mk.A0i();
                int A0U = c0mk.A0U();
                int A0T = c0mk.A0T();
                char[] cArr = new char[A0T];
                System.arraycopy(A0i, A0U, cArr, 0, A0T);
                return cArr;
            }
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (A0Y == EnumC05110bw.VALUE_EMBEDDED_OBJECT) {
                    Object A0P = c0mk.A0P();
                    if (A0P == null) {
                        return null;
                    }
                    if (A0P instanceof char[]) {
                        return (char[]) A0P;
                    }
                    if (A0P instanceof String) {
                        A01 = (String) A0P;
                    } else if (A0P instanceof byte[]) {
                        A01 = C05190c4.A01.A01((byte[]) A0P, false);
                    }
                    return A01.toCharArray();
                }
                cls = this._valueClass;
                throw c0lo.A0C(cls);
            }
            StringBuilder A0N = AnonymousClass001.A0N(64);
            while (true) {
                EnumC05110bw A0Z = c0mk.A0Z();
                if (A0Z == EnumC05110bw.END_ARRAY) {
                    A01 = A0N.toString();
                    break;
                }
                if (A0Z != EnumC05110bw.VALUE_STRING) {
                    cls = Character.TYPE;
                    break;
                }
                String A0c = c0mk.A0c();
                int length = A0c.length();
                if (length != 1) {
                    throw C0LC.A00(c0mk, C000200j.A07(length, "Can not convert a JSON String of length ", " into a char element of char array"));
                }
                A0N.append(A0c.charAt(0));
            }
            throw c0lo.A0C(cls);
        }
    }

    @JacksonStdImpl
    public final class DoubleDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r5v2, types: [X.0JE] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final double[] A0O(C0MK c0mk, C0LO c0lo) {
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                    return null;
                }
                if (c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new double[]{A0T(c0mk, c0lo)};
                }
                throw c0lo.A0C(this._valueClass);
            }
            C0ZK A09 = StdDeserializer.A09(c0lo);
            C0JE c0je = A09.A02;
            C0Z6 c0z6 = c0je;
            if (c0je == null) {
                ?? r5 = new C0Z6() { // from class: X.0JE
                    @Override // X.C0Z6
                    public final /* bridge */ /* synthetic */ Object A01(int i) {
                        return new double[i];
                    }
                };
                A09.A02 = r5;
                c0z6 = r5;
            }
            double[] dArr = (double[]) c0z6.A00();
            int i = 0;
            while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                double A0T = A0T(c0mk, c0lo);
                if (i >= dArr.length) {
                    dArr = (double[]) c0z6.A02(dArr, i);
                    i = 0;
                }
                dArr[i] = A0T;
                i++;
            }
            return (double[]) c0z6.A03(dArr, i);
        }
    }

    @JacksonStdImpl
    public final class FloatDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0JC] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final float[] A0O(C0MK c0mk, C0LO c0lo) {
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                    return null;
                }
                if (c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new float[]{A0U(c0mk, c0lo)};
                }
                throw c0lo.A0C(this._valueClass);
            }
            C0ZK A09 = StdDeserializer.A09(c0lo);
            C0JC c0jc = A09.A03;
            C0Z6 c0z6 = c0jc;
            if (c0jc == null) {
                ?? r4 = new C0Z6() { // from class: X.0JC
                    @Override // X.C0Z6
                    public final /* bridge */ /* synthetic */ Object A01(int i) {
                        return new float[i];
                    }
                };
                A09.A03 = r4;
                c0z6 = r4;
            }
            float[] fArr = (float[]) c0z6.A00();
            int i = 0;
            while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                float A0U = A0U(c0mk, c0lo);
                if (i >= fArr.length) {
                    fArr = (float[]) c0z6.A02(fArr, i);
                    i = 0;
                }
                fArr[i] = A0U;
                i++;
            }
            return (float[]) c0z6.A03(fArr, i);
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
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0JB] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final int[] A0O(C0MK c0mk, C0LO c0lo) {
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                    return null;
                }
                if (c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new int[]{A0V(c0mk, c0lo)};
                }
                throw c0lo.A0C(this._valueClass);
            }
            C0ZK A09 = StdDeserializer.A09(c0lo);
            C0JB c0jb = A09.A04;
            C0Z6 c0z6 = c0jb;
            if (c0jb == null) {
                ?? r4 = new C0Z6() { // from class: X.0JB
                    @Override // X.C0Z6
                    public final /* bridge */ /* synthetic */ Object A01(int i) {
                        return new int[i];
                    }
                };
                A09.A04 = r4;
                c0z6 = r4;
            }
            int[] iArr = (int[]) c0z6.A00();
            int i = 0;
            while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                int A0V = A0V(c0mk, c0lo);
                if (i >= iArr.length) {
                    iArr = (int[]) c0z6.A02(iArr, i);
                    i = 0;
                }
                iArr[i] = A0V;
                i++;
            }
            return (int[]) c0z6.A03(iArr, i);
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
        /* JADX WARN: Type inference failed for: r5v2, types: [X.0JA] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final long[] A0O(C0MK c0mk, C0LO c0lo) {
            if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                    return null;
                }
                if (c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                    return new long[]{A0W(c0mk, c0lo)};
                }
                throw c0lo.A0C(this._valueClass);
            }
            C0ZK A09 = StdDeserializer.A09(c0lo);
            C0JA c0ja = A09.A05;
            C0Z6 c0z6 = c0ja;
            if (c0ja == null) {
                ?? r5 = new C0Z6() { // from class: X.0JA
                    @Override // X.C0Z6
                    public final /* bridge */ /* synthetic */ Object A01(int i) {
                        return new long[i];
                    }
                };
                A09.A05 = r5;
                c0z6 = r5;
            }
            long[] jArr = (long[]) c0z6.A00();
            int i = 0;
            while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                long A0W = A0W(c0mk, c0lo);
                if (i >= jArr.length) {
                    jArr = (long[]) c0z6.A02(jArr, i);
                    i = 0;
                }
                jArr[i] = A0W;
                i++;
            }
            return (long[]) c0z6.A03(jArr, i);
        }
    }

    @JacksonStdImpl
    public final class ShortDeser extends PrimitiveArrayDeserializers {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Type inference failed for: r4v2, types: [X.0J9] */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final short[] A0O(C0MK c0mk, C0LO c0lo) {
            int A0V;
            if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
                C0ZK A09 = StdDeserializer.A09(c0lo);
                C0J9 c0j9 = A09.A06;
                C0J9 c0j92 = c0j9;
                if (c0j9 == null) {
                    ?? r4 = new C0Z6() { // from class: X.0J9
                        @Override // X.C0Z6
                        public final /* bridge */ /* synthetic */ Object A01(int i) {
                            return new short[i];
                        }
                    };
                    A09.A06 = r4;
                    c0j92 = r4;
                }
                short[] sArr = (short[]) c0j92.A00();
                int i = 0;
                while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                    A0V = A0V(c0mk, c0lo);
                    if (A0V >= -32768 && A0V <= 32767) {
                        short s = (short) A0V;
                        if (i >= sArr.length) {
                            sArr = (short[]) c0j92.A02(sArr, i);
                            i = 0;
                        }
                        sArr[i] = s;
                        i++;
                    }
                }
                return (short[]) c0j92.A03(sArr, i);
            }
            if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                return null;
            }
            if (!c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                throw c0lo.A0C(this._valueClass);
            }
            short[] sArr2 = new short[1];
            A0V = A0V(c0mk, c0lo);
            if (A0V >= -32768 && A0V <= 32767) {
                sArr2[0] = (short) A0V;
                return sArr2;
            }
            throw c0lo.A0F(this._valueClass, String.valueOf(A0V), "overflow, value can not be represented as 16-bit value");
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }

    public PrimitiveArrayDeserializers(Class cls) {
        super(cls);
    }
}
