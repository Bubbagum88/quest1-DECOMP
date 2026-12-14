package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.io.Serializable;
import java.io.StringReader;
import java.io.Writer;
import java.lang.ref.SoftReference;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0qT, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qT implements C19v, Serializable {
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C1AK A00;
    public final transient C1AM A01;
    public C1A4 _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public C1A6 _inputDecorator;
    public C19q _objectCodec;
    public C1AB _outputDecorator;
    public int _parserFeatures;
    public InterfaceC070519s _rootValueSeparator;
    public static final int A03 = C19h.collectDefaults();
    public static final int A05 = C19l.collectDefaults();
    public static final int A04 = C19i.collectDefaults();
    public static final InterfaceC070519s A02 = C0qJ.A01;
    public static final ThreadLocal<SoftReference<C1AS>> A06 = new ThreadLocal<>();

    public static final C1AS A00() {
        C1AS c1as;
        ThreadLocal<SoftReference<C1AS>> threadLocal = A06;
        SoftReference<C1AS> softReference = threadLocal.get();
        if (softReference != null && (c1as = softReference.get()) != null) {
            return c1as;
        }
        C1AS c1as2 = new C1AS();
        threadLocal.set(new SoftReference<>(c1as2));
        return c1as2;
    }

    public C0qR A01(final C1A5 c1a5, final Writer writer) throws IOException {
        final int i = this._generatorFeatures;
        final C19q c19q = this._objectCodec;
        C07r c07r = new C07r(c19q, c1a5, writer, i) { // from class: X.047
            public static final char[] A06 = C1A3.A02();
            public int A00;
            public int A01 = 0;
            public int A02 = 0;
            public char[] A03;
            public char[] A04;
            public final Writer A05;

            private void A05(int i2, char c) throws IOException, C0qS {
                char[] cArr;
                int i3;
                int i4;
                char c2;
                if (i2 >= 0) {
                    int i5 = this.A02;
                    if (i5 < 2) {
                        char[] cArr2 = this.A04;
                        if (cArr2 == null) {
                            cArr2 = A0C();
                        }
                        this.A01 = i5;
                        cArr2[1] = (char) i2;
                        this.A05.write(cArr2, 0, 2);
                        return;
                    }
                    int i6 = i5 - 2;
                    this.A01 = i6;
                    cArr = this.A03;
                    i4 = i6 + 1;
                    cArr[i6] = '\\';
                    c2 = (char) i2;
                } else {
                    if (i2 == -2) {
                        throw AnonymousClass001.A0O("getEscapeSequence");
                    }
                    int i7 = this.A02;
                    if (i7 < 6) {
                        char[] cArr3 = this.A04;
                        if (cArr3 == null) {
                            cArr3 = A0C();
                        }
                        this.A01 = i7;
                        if (c > 255) {
                            A09(this, cArr3, c);
                            return;
                        }
                        char[] cArr4 = A06;
                        cArr3[6] = cArr4[c >> 4];
                        AnonymousClass002.A09(cArr4, cArr3, c, 7);
                        this.A05.write(cArr3, 2, 6);
                        return;
                    }
                    cArr = this.A03;
                    int i8 = i7 - 6;
                    this.A01 = i8;
                    cArr[i8] = '\\';
                    int i9 = i8 + 1;
                    cArr[i9] = 'u';
                    if (c > 255) {
                        int i10 = (c >> '\b') & 255;
                        int i11 = i9 + 1;
                        char[] cArr5 = A06;
                        cArr[i11] = cArr5[i10 >> 4];
                        i3 = i11 + 1;
                        AnonymousClass002.A09(cArr5, cArr, i10, i3);
                        c = (char) (c & 255);
                    } else {
                        int i12 = i9 + 1;
                        cArr[i12] = '0';
                        i3 = i12 + 1;
                        cArr[i3] = '0';
                    }
                    int i13 = i3 + 1;
                    char[] cArr6 = A06;
                    cArr[i13] = cArr6[c >> 4];
                    i4 = i13 + 1;
                    c2 = cArr6[c & 15];
                }
                cArr[i4] = c2;
            }

            public static char A00(AnonymousClass047 anonymousClass047) {
                char[] cArr = anonymousClass047.A03;
                int i2 = anonymousClass047.A02;
                anonymousClass047.A02 = i2 + 1;
                cArr[i2] = '\"';
                return '\"';
            }

            private int A01(char[] cArr, char c, int i2, int i3, int i4) throws IOException, C0qS {
                int i5;
                if (i4 >= 0) {
                    if (i2 > 1 && i2 < i3) {
                        int i6 = i2 - 2;
                        cArr[i6] = '\\';
                        cArr[i6 + 1] = (char) i4;
                        return i6;
                    }
                    char[] cArr2 = this.A04;
                    if (cArr2 == null) {
                        cArr2 = A0C();
                    }
                    cArr2[1] = (char) i4;
                    this.A05.write(cArr2, 0, 2);
                    return i2;
                }
                if (i4 == -2) {
                    throw AnonymousClass001.A0O("getEscapeSequence");
                }
                if (i2 <= 5 || i2 >= i3) {
                    char[] cArr3 = this.A04;
                    if (cArr3 == null) {
                        cArr3 = A0C();
                    }
                    this.A01 = this.A02;
                    if (c > 255) {
                        A09(this, cArr3, c);
                        return i2;
                    }
                    char[] cArr4 = A06;
                    cArr3[6] = cArr4[c >> 4];
                    AnonymousClass002.A09(cArr4, cArr3, c, 7);
                    this.A05.write(cArr3, 2, 6);
                    return i2;
                }
                int i7 = i2 - 6;
                int i8 = i7 + 1;
                cArr[i7] = '\\';
                int i9 = i8 + 1;
                cArr[i8] = 'u';
                if (c > 255) {
                    int i10 = (c >> '\b') & 255;
                    int i11 = i9 + 1;
                    char[] cArr5 = A06;
                    cArr[i9] = cArr5[i10 >> 4];
                    i5 = i11 + 1;
                    AnonymousClass002.A09(cArr5, cArr, i10, i11);
                    c = (char) (c & 255);
                } else {
                    int i12 = i9 + 1;
                    cArr[i9] = '0';
                    i5 = i12 + 1;
                    cArr[i12] = '0';
                }
                int i13 = i5 + 1;
                char[] cArr6 = A06;
                cArr[i5] = cArr6[c >> 4];
                AnonymousClass002.A09(cArr6, cArr, c, i13);
                return i13 - 5;
            }

            private void A02() throws IOException {
                A07(this, this.A02 + 4);
                int i2 = this.A02;
                char[] cArr = this.A03;
                cArr[i2] = 'n';
                int i3 = i2 + 1;
                cArr[i3] = 'u';
                int i4 = i3 + 1;
                cArr[i4] = 'l';
                int i5 = i4 + 1;
                cArr[i5] = 'l';
                this.A02 = i5 + 1;
            }

            private final void A03() throws IOException {
                int i2 = this.A02;
                int i3 = this.A01;
                int i4 = i2 - i3;
                if (i4 > 0) {
                    this.A01 = 0;
                    this.A02 = 0;
                    this.A05.write(this.A03, i3, i4);
                }
            }

            private void A04(int i2, char c) throws IOException, C0qS {
                int i3;
                if (i2 >= 0) {
                    if (this.A02 + 2 > this.A00) {
                        A03();
                    }
                    char[] cArr = this.A03;
                    int i4 = this.A02;
                    int i5 = i4 + 1;
                    this.A02 = i5;
                    cArr[i4] = '\\';
                    this.A02 = i5 + 1;
                    cArr[i5] = (char) i2;
                    return;
                }
                if (i2 == -2) {
                    throw AnonymousClass001.A0O("getEscapeSequence");
                }
                if (this.A02 + 2 > this.A00) {
                    A03();
                }
                int i6 = this.A02;
                char[] cArr2 = this.A03;
                int i7 = i6 + 1;
                cArr2[i6] = '\\';
                int i8 = i7 + 1;
                cArr2[i7] = 'u';
                if (c > 255) {
                    int i9 = 255 & (c >> '\b');
                    int i10 = i8 + 1;
                    char[] cArr3 = A06;
                    cArr2[i8] = cArr3[i9 >> 4];
                    i3 = i10 + 1;
                    AnonymousClass002.A09(cArr3, cArr2, i9, i10);
                    c = (char) (c & 255);
                } else {
                    int i11 = i8 + 1;
                    cArr2[i8] = '0';
                    i3 = i11 + 1;
                    cArr2[i11] = '0';
                }
                int i12 = i3 + 1;
                char[] cArr4 = A06;
                cArr2[i3] = cArr4[c >> 4];
                AnonymousClass002.A09(cArr4, cArr2, c, i12);
                this.A02 = i12;
            }

            public static void A06(AnonymousClass047 anonymousClass047, char c) {
                char[] cArr = anonymousClass047.A03;
                int i2 = anonymousClass047.A02;
                anonymousClass047.A02 = i2 + 1;
                cArr[i2] = c;
            }

            public static void A07(AnonymousClass047 anonymousClass047, int i2) {
                if (i2 >= anonymousClass047.A00) {
                    anonymousClass047.A03();
                }
            }

            public static void A08(AnonymousClass047 anonymousClass047, Object obj, int i2, int i3) {
                System.arraycopy(obj, i2, anonymousClass047.A03, anonymousClass047.A02, i3);
                anonymousClass047.A02 += i3;
            }

            public static void A09(AnonymousClass047 anonymousClass047, char[] cArr, int i2) {
                int i3 = (i2 >> 8) & 255;
                int i4 = i2 & 255;
                char[] cArr2 = A06;
                cArr[10] = cArr2[i3 >> 4];
                cArr[11] = cArr2[i3 & 15];
                cArr[12] = cArr2[i4 >> 4];
                cArr[13] = cArr2[i4 & 15];
                anonymousClass047.A05.write(cArr, 8, 6);
            }

            private void A0A(Object obj) throws IOException {
                int i2 = this.A02;
                int i3 = this.A00;
                if (i2 >= i3) {
                    A03();
                }
                char A00 = A00(this);
                A0Y(obj.toString());
                if (this.A02 >= i3) {
                    A03();
                }
                A06(this, A00);
            }

            /* JADX WARN: Removed duplicated region for block: B:17:0x003c A[EDGE_INSN: B:17:0x003c->B:18:0x003c BREAK  A[LOOP:2: B:11:0x0032->B:31:?], SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:31:? A[LOOP:2: B:11:0x0032->B:31:?, LOOP_END, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:77:0x00ce  */
            /* JADX WARN: Removed duplicated region for block: B:80:0x00d3 A[SYNTHETIC] */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private void A0B(java.lang.String r22) throws java.io.IOException, kotlin.C0qS {
                /*
                    Method dump skipped, instructions count: 280
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass047.A0B(java.lang.String):void");
            }

            private char[] A0C() {
                char[] cArr = {'\\', 0, '\\', 'u', '0', '0', 0, 0, '\\', 'u', 0, 0, 0, 0};
                this.A04 = cArr;
                return cArr;
            }

            @Override // kotlin.C0qR
            public final void A0I() throws IOException, C0qS {
                C0qM c0qM = ((C0Hk) this).A00;
                if (((C19o) c0qM).A01 != 1) {
                    throw new C0qS(AnonymousClass001.A0Z(c0qM.A00(), AnonymousClass001.A0i("Current context not an ARRAY but ")));
                }
                InterfaceC070419r interfaceC070419r = ((C0qR) this).A00;
                if (interfaceC070419r != null) {
                    int i2 = ((C19o) c0qM).A00 + 1;
                    C0qJ c0qJ = (C0qJ) interfaceC070419r;
                    C1AU c1au = c0qJ._arrayIndenter;
                    if (!c1au.isInline()) {
                        c0qJ.A00--;
                    }
                    if (i2 > 0) {
                        c1au.A9z(this, c0qJ.A00);
                    } else {
                        A0N(' ');
                    }
                    A0N(']');
                } else {
                    A07(this, this.A02);
                    char[] cArr = this.A03;
                    int i3 = this.A02;
                    this.A02 = i3 + 1;
                    cArr[i3] = ']';
                }
                ((C0Hk) this).A00 = ((C0Hk) this).A00.A02;
            }

            @Override // kotlin.C0qR
            public final void A0J() throws IOException, C0qS {
                C0qM c0qM = ((C0Hk) this).A00;
                if (((C19o) c0qM).A01 != 2) {
                    throw new C0qS(AnonymousClass001.A0Z(c0qM.A00(), AnonymousClass001.A0i("Current context not an object but ")));
                }
                InterfaceC070419r interfaceC070419r = ((C0qR) this).A00;
                if (interfaceC070419r != null) {
                    int i2 = ((C19o) c0qM).A00 + 1;
                    C0qJ c0qJ = (C0qJ) interfaceC070419r;
                    C1AU c1au = c0qJ._objectIndenter;
                    if (!c1au.isInline()) {
                        c0qJ.A00--;
                    }
                    if (i2 > 0) {
                        c1au.A9z(this, c0qJ.A00);
                    } else {
                        A0N(' ');
                    }
                    A0N('}');
                } else {
                    A07(this, this.A02);
                    char[] cArr = this.A03;
                    int i3 = this.A02;
                    this.A02 = i3 + 1;
                    cArr[i3] = '}';
                }
                ((C0Hk) this).A00 = ((C0Hk) this).A00.A02;
            }

            @Override // kotlin.C0qR
            public final void A0K() throws IOException, C0qS {
                A0g("write null value");
                A02();
            }

            @Override // kotlin.C0qR
            public final void A0L() throws IOException, C0qS {
                A0g("start an array");
                C0qM c0qM = ((C0Hk) this).A00;
                C0qM c0qM2 = c0qM.A00;
                if (c0qM2 == null) {
                    c0qM2 = new C0qM(c0qM, 1);
                    c0qM.A00 = c0qM2;
                } else {
                    ((C19o) c0qM2).A01 = 1;
                    ((C19o) c0qM2).A00 = -1;
                    c0qM2.A01 = null;
                }
                ((C0Hk) this).A00 = c0qM2;
                InterfaceC070419r interfaceC070419r = ((C0qR) this).A00;
                if (interfaceC070419r != null) {
                    C0qJ c0qJ = (C0qJ) interfaceC070419r;
                    if (!c0qJ._arrayIndenter.isInline()) {
                        c0qJ.A00++;
                    }
                    A0N('[');
                    return;
                }
                A07(this, this.A02);
                char[] cArr = this.A03;
                int i2 = this.A02;
                this.A02 = i2 + 1;
                cArr[i2] = '[';
            }

            @Override // kotlin.C0qR
            public final void A0M() throws IOException, C0qS {
                A0g("start an object");
                C0qM c0qM = ((C0Hk) this).A00;
                C0qM c0qM2 = c0qM.A00;
                if (c0qM2 == null) {
                    c0qM2 = new C0qM(c0qM, 2);
                    c0qM.A00 = c0qM2;
                } else {
                    ((C19o) c0qM2).A01 = 2;
                    ((C19o) c0qM2).A00 = -1;
                    c0qM2.A01 = null;
                }
                ((C0Hk) this).A00 = c0qM2;
                InterfaceC070419r interfaceC070419r = ((C0qR) this).A00;
                if (interfaceC070419r != null) {
                    C0qJ c0qJ = (C0qJ) interfaceC070419r;
                    A0N('{');
                    if (c0qJ._objectIndenter.isInline()) {
                        return;
                    }
                    c0qJ.A00++;
                    return;
                }
                A07(this, this.A02);
                char[] cArr = this.A03;
                int i2 = this.A02;
                this.A02 = i2 + 1;
                cArr[i2] = '{';
            }

            @Override // kotlin.C0qR
            public final void A0N(char c) throws IOException, C0qS {
                A07(this, this.A02);
                A06(this, c);
            }

            @Override // kotlin.C0qR
            public final void A0O(double d) throws IOException, C0qS {
                if (((C0Hk) this).A03 || ((Double.isNaN(d) || Double.isInfinite(d)) && A0h(C19i.QUOTE_NON_NUMERIC_NUMBERS))) {
                    A0Z(String.valueOf(d));
                } else {
                    A0g("write number");
                    A0Y(String.valueOf(d));
                }
            }

            @Override // kotlin.C0qR
            public final void A0P(float f) throws IOException, C0qS {
                if (((C0Hk) this).A03 || ((Float.isNaN(f) || Float.isInfinite(f)) && A0h(C19i.QUOTE_NON_NUMERIC_NUMBERS))) {
                    A0Z(String.valueOf(f));
                } else {
                    A0g("write number");
                    A0Y(String.valueOf(f));
                }
            }

            @Override // kotlin.C0qR
            public final void A0Q(int i2) throws IOException, C0qS {
                A0g("write number");
                if (!((C0Hk) this).A03) {
                    A07(this, this.A02 + 11);
                    this.A02 = C1AA.A00(this.A03, i2, this.A02);
                    return;
                }
                A07(this, this.A02 + 13);
                char[] cArr = this.A03;
                int i3 = this.A02;
                int i4 = i3 + 1;
                this.A02 = i4;
                cArr[i3] = '\"';
                int A00 = C1AA.A00(cArr, i2, i4);
                this.A02 = A00;
                char[] cArr2 = this.A03;
                this.A02 = A00 + 1;
                cArr2[A00] = '\"';
            }

            @Override // kotlin.C0qR
            public final void A0R(long j) throws IOException, C0qS {
                A0g("write number");
                if (!((C0Hk) this).A03) {
                    A07(this, this.A02 + 21);
                    this.A02 = C1AA.A03(this.A03, this.A02, j);
                    return;
                }
                A07(this, this.A02 + 23);
                char[] cArr = this.A03;
                int i2 = this.A02;
                int i3 = i2 + 1;
                this.A02 = i3;
                cArr[i2] = '\"';
                int A032 = C1AA.A03(cArr, i3, j);
                this.A02 = A032;
                char[] cArr2 = this.A03;
                this.A02 = A032 + 1;
                cArr2[A032] = '\"';
            }

            @Override // kotlin.C0qR
            public final void A0S(C19d c19d, byte[] bArr, int i2, int i3) throws IOException, C0qS {
                int i4 = i2;
                A0g("write binary value");
                int i5 = this.A02;
                int i6 = this.A00;
                if (i5 >= i6) {
                    A03();
                }
                char[] cArr = this.A03;
                int i7 = this.A02;
                int i8 = i7 + 1;
                this.A02 = i8;
                cArr[i7] = '\"';
                int i9 = i3 + i2;
                int i10 = i9 - 3;
                int i11 = i6 - 6;
                int i12 = c19d.A01 >> 2;
                while (i4 <= i10) {
                    if (i8 > i11) {
                        A03();
                    }
                    int i13 = i4 + 1;
                    int i14 = i13 + 1;
                    int i15 = ((bArr[i4] << 8) | (bArr[i13] & 255)) << 8;
                    i4 = i14 + 1;
                    int i16 = i15 | (bArr[i14] & 255);
                    char[] cArr2 = this.A03;
                    int i17 = this.A02;
                    int i18 = i17 + 1;
                    char[] cArr3 = c19d.A03;
                    cArr2[i17] = cArr3[(i16 >> 18) & 63];
                    int i19 = i18 + 1;
                    cArr2[i18] = cArr3[(i16 >> 12) & 63];
                    int i20 = i19 + 1;
                    cArr2[i19] = cArr3[(i16 >> 6) & 63];
                    i8 = i20 + 1;
                    cArr2[i20] = cArr3[i16 & 63];
                    this.A02 = i8;
                    i12--;
                    if (i12 <= 0) {
                        int i21 = i8 + 1;
                        this.A02 = i21;
                        cArr2[i8] = '\\';
                        i8 = i21 + 1;
                        this.A02 = i8;
                        cArr2[i21] = 'n';
                        i12 = i12;
                    }
                }
                int i22 = i9 - i4;
                if (i22 > 0) {
                    if (i8 > i11) {
                        A03();
                    }
                    int i23 = i4 + 1;
                    int i24 = bArr[i4] << 16;
                    if (i22 == 2) {
                        i24 |= (bArr[i23] & 255) << 8;
                    }
                    char[] cArr4 = this.A03;
                    int i25 = this.A02;
                    int i26 = i25 + 1;
                    char[] cArr5 = c19d.A03;
                    cArr4[i25] = cArr5[(i24 >> 18) & 63];
                    i8 = i26 + 1;
                    cArr4[i26] = cArr5[(i24 >> 12) & 63];
                    if (c19d.A02) {
                        int i27 = i8 + 1;
                        cArr4[i8] = i22 == 2 ? cArr5[(i24 >> 6) & 63] : c19d.A00;
                        i8 = i27 + 1;
                        cArr4[i27] = c19d.A00;
                    } else if (i22 == 2) {
                        cArr4[i8] = cArr5[(i24 >> 6) & 63];
                        i8++;
                    }
                    this.A02 = i8;
                }
                if (i8 >= i6) {
                    A03();
                }
                A06(this, '\"');
            }

            @Override // kotlin.C0qR
            public final void A0T(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
                int i2;
                char c;
                int A01 = ((C0Hk) this).A00.A01(((C0qO) interfaceC070519s)._value);
                if (A01 == 4) {
                    throw new C0qS("Can not write a field name, expecting a value");
                }
                boolean z = A01 == 1;
                InterfaceC070419r interfaceC070419r = ((C0qR) this).A00;
                if (interfaceC070419r != null) {
                    C0qJ c0qJ = (C0qJ) interfaceC070419r;
                    if (z) {
                        A0N(',');
                    }
                    c0qJ._objectIndenter.A9z(this, c0qJ.A00);
                    char[] A1I = interfaceC070519s.A1I();
                    if (!A0h(C19i.QUOTE_FIELD_NAMES)) {
                        A0e(A1I, 0, A1I.length);
                        return;
                    }
                    int i3 = this.A02;
                    i2 = this.A00;
                    if (i3 >= i2) {
                        A03();
                    }
                    c = A00(this);
                    A0e(A1I, 0, A1I.length);
                } else {
                    int i4 = this.A02 + 1;
                    i2 = this.A00;
                    if (i4 >= i2) {
                        A03();
                    }
                    if (z) {
                        char[] cArr = this.A03;
                        int i5 = this.A02;
                        this.A02 = i5 + 1;
                        cArr[i5] = ',';
                    }
                    char[] A1I2 = interfaceC070519s.A1I();
                    if (!A0h(C19i.QUOTE_FIELD_NAMES)) {
                        A0e(A1I2, 0, A1I2.length);
                        return;
                    }
                    char[] cArr2 = this.A03;
                    int i6 = this.A02;
                    int i7 = i6 + 1;
                    this.A02 = i7;
                    c = '\"';
                    cArr2[i6] = '\"';
                    int length = A1I2.length;
                    if (i7 + length + 1 < i2) {
                        System.arraycopy(A1I2, 0, cArr2, i7, length);
                        int i8 = this.A02 + length;
                        this.A02 = i8;
                        char[] cArr3 = this.A03;
                        this.A02 = i8 + 1;
                        cArr3[i8] = '\"';
                        return;
                    }
                    A0e(A1I2, 0, length);
                }
                if (this.A02 >= i2) {
                    A03();
                }
                A06(this, c);
            }

            @Override // kotlin.C0qR
            public final void A0U(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
                A0Y(((C0qO) interfaceC070519s)._value);
            }

            @Override // kotlin.C0qR
            public final void A0V(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
                A0g("write text value");
                int i2 = this.A02;
                int i3 = this.A00;
                if (i2 >= i3) {
                    A03();
                }
                char A00 = A00(this);
                char[] A1I = interfaceC070519s.A1I();
                int length = A1I.length;
                if (length < 32) {
                    if (length > i3 - this.A02) {
                        A03();
                    }
                    A08(this, A1I, 0, length);
                } else {
                    A03();
                    this.A05.write(A1I, 0, length);
                }
                if (this.A02 >= i3) {
                    A03();
                }
                A06(this, A00);
            }

            /* JADX WARN: Code restructure failed: missing block: B:32:0x006b, code lost:
            
                if (A0h(kotlin.C19i.QUOTE_FIELD_NAMES) == false) goto L31;
             */
            @Override // kotlin.C0qR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A0W(java.lang.String r5) throws java.io.IOException, kotlin.C0qS {
                /*
                    r4 = this;
                    X.0qM r0 = r4.A00
                    int r2 = r0.A01(r5)
                    r0 = 4
                    if (r2 != r0) goto L11
                    java.lang.String r1 = "Can not write a field name, expecting a value"
                    X.0qS r0 = new X.0qS
                    r0.<init>(r1)
                    throw r0
                L11:
                    r1 = 1
                    if (r2 == r1) goto L15
                    r1 = 0
                L15:
                    X.19r r2 = r4.A00
                    if (r2 == 0) goto L4c
                    X.0qJ r2 = (kotlin.C0qJ) r2
                    if (r1 == 0) goto L22
                    r0 = 44
                    r4.A0N(r0)
                L22:
                    X.1AU r1 = r2._objectIndenter
                    int r0 = r2.A00
                    r1.A9z(r4, r0)
                    X.19i r0 = kotlin.C19i.QUOTE_FIELD_NAMES
                    boolean r0 = r4.A0h(r0)
                    if (r0 == 0) goto L6d
                    int r0 = r4.A02
                    int r3 = r4.A00
                    if (r0 < r3) goto L3a
                    r4.A03()
                L3a:
                    char r1 = A00(r4)
                    r4.A0B(r5)
                    int r0 = r4.A02
                    if (r0 < r3) goto L48
                    r4.A03()
                L48:
                    A06(r4, r1)
                    return
                L4c:
                    int r0 = r4.A02
                    int r0 = r0 + 1
                    int r3 = r4.A00
                    if (r0 < r3) goto L57
                    r4.A03()
                L57:
                    if (r1 == 0) goto L65
                    char[] r2 = r4.A03
                    int r1 = r4.A02
                    int r0 = r1 + 1
                    r4.A02 = r0
                    r0 = 44
                    r2[r1] = r0
                L65:
                    X.19i r0 = kotlin.C19i.QUOTE_FIELD_NAMES
                    boolean r0 = r4.A0h(r0)
                    if (r0 != 0) goto L3a
                L6d:
                    r4.A0B(r5)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass047.A0W(java.lang.String):void");
            }

            @Override // kotlin.C0qR
            public final void A0X(String str) throws IOException, C0qS {
                A0g("write number");
                if (((C0Hk) this).A03) {
                    A0A(str);
                } else {
                    A0Y(str);
                }
            }

            @Override // kotlin.C0qR
            public final void A0Z(String str) throws IOException, C0qS {
                A0g("write text value");
                if (str == null) {
                    A02();
                    return;
                }
                int i2 = this.A02;
                int i3 = this.A00;
                if (i2 >= i3) {
                    A03();
                }
                char A00 = A00(this);
                A0B(str);
                if (this.A02 >= i3) {
                    A03();
                }
                A06(this, A00);
            }

            @Override // kotlin.C0qR
            public final void A0a(BigDecimal bigDecimal) throws IOException, C0qS {
                A0g("write number");
                if (bigDecimal == null) {
                    A02();
                } else if (((C0Hk) this).A03) {
                    A0A(bigDecimal);
                } else {
                    A0Y(bigDecimal.toString());
                }
            }

            @Override // kotlin.C0qR
            public final void A0b(BigInteger bigInteger) throws IOException, C0qS {
                A0g("write number");
                if (bigInteger == null) {
                    A02();
                } else if (((C0Hk) this).A03) {
                    A0A(bigInteger);
                } else {
                    A0Y(bigInteger.toString());
                }
            }

            @Override // kotlin.C0qR
            public final void A0c(short s) throws IOException, C0qS {
                A0g("write number");
                if (!((C0Hk) this).A03) {
                    A07(this, this.A02 + 6);
                    this.A02 = C1AA.A00(this.A03, s, this.A02);
                    return;
                }
                A07(this, this.A02 + 8);
                char[] cArr = this.A03;
                int i2 = this.A02;
                int i3 = i2 + 1;
                this.A02 = i3;
                cArr[i2] = '\"';
                int A00 = C1AA.A00(cArr, s, i3);
                this.A02 = A00;
                char[] cArr2 = this.A03;
                this.A02 = A00 + 1;
                cArr2[A00] = '\"';
            }

            @Override // kotlin.C0qR
            public final void A0d(boolean z) throws IOException, C0qS {
                int i2;
                char c;
                A0g("write boolean value");
                A07(this, this.A02 + 5);
                int i3 = this.A02;
                char[] cArr = this.A03;
                if (z) {
                    cArr[i3] = 't';
                    int i4 = i3 + 1;
                    cArr[i4] = 'r';
                    i2 = i4 + 1;
                    c = 'u';
                } else {
                    cArr[i3] = 'f';
                    int i5 = i3 + 1;
                    cArr[i5] = 'a';
                    int i6 = i5 + 1;
                    cArr[i6] = 'l';
                    i2 = i6 + 1;
                    c = 's';
                }
                cArr[i2] = c;
                int i7 = i2 + 1;
                cArr[i7] = 'e';
                this.A02 = i7 + 1;
            }

            @Override // kotlin.C0qR
            public final void A0e(char[] cArr, int i2, int i3) throws IOException, C0qS {
                if (i3 >= 32) {
                    A03();
                    this.A05.write(cArr, i2, i3);
                } else {
                    if (i3 > this.A00 - this.A02) {
                        A03();
                    }
                    A08(this, cArr, i2, i3);
                }
            }

            /* JADX WARN: Removed duplicated region for block: B:15:0x002c A[EDGE_INSN: B:15:0x002c->B:16:0x002c BREAK  A[LOOP:1: B:9:0x0024->B:33:?], SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:33:? A[LOOP:1: B:9:0x0024->B:33:?, LOOP_END, SYNTHETIC] */
            @Override // kotlin.C0qR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A0f(char[] r11, int r12, int r13) throws java.io.IOException, kotlin.C0qS {
                /*
                    r10 = this;
                    java.lang.String r0 = "write text value"
                    r10.A0g(r0)
                    int r0 = r10.A02
                    int r5 = r10.A00
                    if (r0 < r5) goto Le
                    r10.A03()
                Le:
                    char r4 = A00(r10)
                    int r9 = r10.A00
                    int r13 = r13 + r12
                    if (r9 == 0) goto L59
                    int[] r8 = r10.A02
                    int r1 = r8.length
                    int r0 = r9 + 1
                    int r7 = java.lang.Math.min(r1, r0)
                    r6 = 0
                L21:
                    if (r12 >= r13) goto L94
                    r3 = r12
                L24:
                    char r2 = r11[r3]
                    if (r2 >= r7) goto L50
                    r6 = r8[r2]
                    if (r6 == 0) goto L54
                L2c:
                    int r1 = r3 - r12
                    r0 = 32
                    if (r1 >= r0) goto L47
                    int r0 = r10.A02
                    int r0 = r0 + r1
                    if (r0 <= r5) goto L3a
                    r10.A03()
                L3a:
                    if (r1 <= 0) goto L3f
                    A08(r10, r11, r12, r1)
                L3f:
                    if (r3 >= r13) goto L94
                    int r12 = r3 + 1
                    r10.A04(r6, r2)
                    goto L21
                L47:
                    r10.A03()
                    java.io.Writer r0 = r10.A05
                    r0.write(r11, r12, r1)
                    goto L3f
                L50:
                    if (r2 <= r9) goto L54
                    r6 = -1
                    goto L2c
                L54:
                    int r3 = r3 + 1
                    if (r3 < r13) goto L24
                    goto L2c
                L59:
                    int[] r3 = r10.A02
                    int r2 = r3.length
                L5c:
                    if (r12 >= r13) goto L94
                    r6 = r12
                L5f:
                    char r0 = r11[r6]
                    if (r0 >= r2) goto L8f
                    r0 = r3[r0]
                    if (r0 == 0) goto L8f
                L67:
                    int r1 = r6 - r12
                    r0 = 32
                    if (r1 >= r0) goto L86
                    int r0 = r10.A02
                    int r0 = r0 + r1
                    if (r0 <= r5) goto L75
                    r10.A03()
                L75:
                    if (r1 <= 0) goto L7a
                    A08(r10, r11, r12, r1)
                L7a:
                    if (r6 >= r13) goto L94
                    int r12 = r6 + 1
                    char r1 = r11[r6]
                    r0 = r3[r1]
                    r10.A04(r0, r1)
                    goto L5c
                L86:
                    r10.A03()
                    java.io.Writer r0 = r10.A05
                    r0.write(r11, r12, r1)
                    goto L7a
                L8f:
                    int r6 = r6 + 1
                    if (r6 < r13) goto L5f
                    goto L67
                L94:
                    int r0 = r10.A02
                    if (r0 < r5) goto L9b
                    r10.A03()
                L9b:
                    A06(r10, r4)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass047.A0f(char[], int, int):void");
            }

            /* JADX WARN: Removed duplicated region for block: B:12:0x0039  */
            /* JADX WARN: Removed duplicated region for block: B:29:0x004e  */
            @Override // kotlin.C0Hk
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A0g(java.lang.String r7) throws java.io.IOException, kotlin.C0qS {
                /*
                    r6 = this;
                    X.0qM r5 = r6.A00
                    int r4 = r5.A01
                    r2 = 2
                    r3 = 1
                    if (r4 != r2) goto L1a
                    java.lang.String r0 = r5.A01
                    if (r0 != 0) goto L2b
                    java.lang.String r1 = "Can not "
                    java.lang.String r0 = ", expecting field name"
                    java.lang.String r1 = kotlin.C03K.A0C(r1, r7, r0)
                    X.0qS r0 = new X.0qS
                    r0.<init>(r1)
                    throw r0
                L1a:
                    r2 = 0
                    int r1 = r5.A00
                    int r0 = r1 + 1
                    r5.A00 = r0
                    if (r4 != r3) goto L27
                    if (r1 >= 0) goto L35
                    r3 = 0
                    goto L35
                L27:
                    if (r0 == 0) goto L34
                    r2 = 3
                    goto L34
                L2b:
                    r0 = 0
                    r5.A01 = r0
                    int r0 = r5.A00
                    int r0 = r0 + 1
                    r5.A00 = r0
                L34:
                    r3 = r2
                L35:
                    X.19r r2 = r6.A00
                    if (r2 != 0) goto L4e
                    r0 = 1
                    if (r3 == r0) goto L74
                    r0 = 2
                    if (r3 == r0) goto L77
                    r0 = 3
                    if (r3 != r0) goto L4d
                    X.19s r0 = r6.A01
                    if (r0 == 0) goto L4d
                    X.0qO r0 = (kotlin.C0qO) r0
                    java.lang.String r0 = r0._value
                L4a:
                    r6.A0Y(r0)
                L4d:
                    return
                L4e:
                    r0 = 1
                    if (r3 == 0) goto L67
                    if (r3 == r0) goto L8f
                    r0 = 2
                    X.0qJ r2 = (kotlin.C0qJ) r2
                    if (r3 == r0) goto L60
                    X.19s r0 = r2._rootSeparator
                    if (r0 == 0) goto L4d
                    r6.A0U(r0)
                    return
                L60:
                    boolean r0 = r2._spacesInObjectEntries
                    if (r0 == 0) goto L89
                    java.lang.String r0 = " : "
                    goto L4a
                L67:
                    if (r4 != r0) goto L6c
                    X.0qJ r2 = (kotlin.C0qJ) r2
                    goto L96
                L6c:
                    r0 = 2
                    if (r4 != r0) goto L4d
                    X.0qJ r2 = (kotlin.C0qJ) r2
                    X.1AU r1 = r2._objectIndenter
                    goto L98
                L74:
                    r2 = 44
                    goto L79
                L77:
                    r2 = 58
                L79:
                    int r0 = r6.A02
                    A07(r6, r0)
                    char[] r1 = r6.A03
                    int r0 = r6.A02
                    r1[r0] = r2
                    int r0 = r0 + 1
                    r6.A02 = r0
                    return
                L89:
                    r0 = 58
                    r6.A0N(r0)
                    return
                L8f:
                    X.0qJ r2 = (kotlin.C0qJ) r2
                    r0 = 44
                    r6.A0N(r0)
                L96:
                    X.1AU r1 = r2._arrayIndenter
                L98:
                    int r0 = r2.A00
                    r1.A9z(r6, r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass047.A0g(java.lang.String):void");
            }

            {
                this.A05 = writer;
                if (c1a5.A00 != null) {
                    throw AnonymousClass001.A0N("Trying to call same allocXxx() method second time");
                }
                char[][] cArr = c1a5.A03.A00;
                char[] cArr2 = cArr[1];
                if (cArr2 == null || cArr2.length < 2000) {
                    cArr2 = new char[2000];
                } else {
                    cArr[1] = null;
                }
                c1a5.A00 = cArr2;
                this.A03 = cArr2;
                this.A00 = cArr2.length;
            }

            @Override // kotlin.C0qR
            public final void A0Y(String str) throws IOException, C0qS {
                int i2;
                int length = str.length();
                int i3 = this.A00;
                int i4 = this.A02;
                int i5 = i3 - i4;
                if (i5 == 0) {
                    A03();
                    i4 = this.A02;
                    i5 = i3 - i4;
                }
                if (i5 >= length) {
                    str.getChars(0, length, this.A03, i4);
                    i2 = this.A02 + length;
                } else {
                    str.getChars(0, i5, this.A03, i4);
                    this.A02 += i5;
                    A03();
                    i2 = length - i5;
                    while (i2 > i3) {
                        int i6 = i5 + i3;
                        str.getChars(i5, i6, this.A03, 0);
                        this.A01 = 0;
                        this.A02 = i3;
                        A03();
                        i2 -= i3;
                        i5 = i6;
                    }
                    str.getChars(i5, i5 + i2, this.A03, 0);
                    this.A01 = 0;
                }
                this.A02 = i2;
            }

            @Override // kotlin.C0Hk, kotlin.C0qR, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                super.close();
                if (this.A03 != null && A0h(C19i.AUTO_CLOSE_JSON_CONTENT)) {
                    while (true) {
                        int i2 = ((C19o) ((C0Hk) this).A00).A01;
                        if (i2 != 1) {
                            if (i2 != 2) {
                                break;
                            } else {
                                A0J();
                            }
                        } else {
                            A0I();
                        }
                    }
                }
                A03();
                Writer writer2 = this.A05;
                if (writer2 != null) {
                    if (((C07r) this).A03.A05 || A0h(C19i.AUTO_CLOSE_TARGET)) {
                        writer2.close();
                    } else if (A0h(C19i.FLUSH_PASSED_TO_STREAM)) {
                        writer2.flush();
                    }
                }
                char[] cArr = this.A03;
                if (cArr != null) {
                    this.A03 = null;
                    C1A5 c1a52 = ((C07r) this).A03;
                    if (cArr != c1a52.A00) {
                        throw AnonymousClass001.A0M("Trying to release buffer not owned by the context");
                    }
                    c1a52.A00 = null;
                    c1a52.A03.A00[1] = cArr;
                }
            }

            @Override // kotlin.C0Hk, kotlin.C0qR, java.io.Flushable
            public final void flush() throws IOException {
                A03();
                Writer writer2 = this.A05;
                if (writer2 == null || !A0h(C19i.FLUSH_PASSED_TO_STREAM)) {
                    return;
                }
                writer2.flush();
            }
        };
        InterfaceC070519s interfaceC070519s = this._rootValueSeparator;
        if (interfaceC070519s != A02) {
            c07r.A01 = interfaceC070519s;
        }
        return c07r;
    }

    public C0qP A02(C1A5 c1a5, Reader reader) throws IOException, C0qQ {
        String[] strArr;
        C1AL[] c1alArr;
        int i;
        int i2;
        int i3;
        int i4 = this._parserFeatures;
        C19q c19q = this._objectCodec;
        C1AM c1am = this.A01;
        C19h c19h = C19h.CANONICALIZE_FIELD_NAMES;
        int i5 = this._factoryFeatures;
        boolean A1O = AnonymousClass001.A1O(c19h.getMask() & i5);
        boolean A1O2 = AnonymousClass001.A1O(C19h.INTERN_FIELD_NAMES.getMask() & i5);
        synchronized (c1am) {
            strArr = c1am.A07;
            c1alArr = c1am.A06;
            i = c1am.A02;
            i2 = c1am.A08;
            i3 = c1am.A01;
        }
        return new AnonymousClass048(c19q, c1a5, new C1AM(c1am, c1alArr, strArr, i, i2, i3, A1O, A1O2), reader, i4);
    }

    public final C0qP A03(String str) throws IOException, C0qQ {
        StringReader stringReader = new StringReader(str);
        return A02(new C1A5(A00(), stringReader, true), stringReader);
    }

    public Object readResolve() {
        return new C0qT(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1AK] */
    public C0qT(C0qT c0qT) {
        this.A01 = C1AM.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.1AK
            public final AtomicReference<C1AJ> A00 = new AtomicReference<>(new Object(new int[64], new C1AN[64]) { // from class: X.1AJ
                public final int[] A00;
                public final C1AN[] A01;

                {
                    this.A00 = r1;
                    this.A01 = r2;
                }
            });
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = null;
        this._factoryFeatures = c0qT._factoryFeatures;
        this._parserFeatures = c0qT._parserFeatures;
        this._generatorFeatures = c0qT._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c0qT._rootValueSeparator;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1AK] */
    public C0qT(C19q c19q) {
        this.A01 = C1AM.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.1AK
            public final AtomicReference<C1AJ> A00 = new AtomicReference<>(new Object(new int[64], new C1AN[64]) { // from class: X.1AJ
                public final int[] A00;
                public final C1AN[] A01;

                {
                    this.A00 = r1;
                    this.A01 = r2;
                }
            });
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = c19q;
    }

    public C0qT() {
        this((C19q) null);
    }
}
