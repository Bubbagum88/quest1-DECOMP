package X;

import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.presence.sdk.ServiceApiManager;
import java.io.Reader;
import java.io.Serializable;
import java.io.StringReader;
import java.lang.ref.Reference;
import java.lang.ref.SoftReference;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0eX, reason: invalid class name */
/* loaded from: classes.dex */
public class C0eX implements C0vg, Serializable {
    public static final ThreadLocal A02;
    public static final InterfaceC01620vd A03;
    public static final int A04;
    public static final int A05;
    public static final int A06;
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C0w7 A00;
    public final transient C0w5 A01;
    public AbstractC01650vp _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public AbstractC01660vr _inputDecorator;
    public C0vb _objectCodec;
    public AbstractC01690vw _outputDecorator;
    public int _parserFeatures;
    public InterfaceC01620vd _rootValueSeparator;

    static {
        int i = 0;
        for (Integer num : AnonymousClass006.A00(2)) {
            i |= 1 << num.intValue();
        }
        A04 = i;
        A06 = C0vW.A00();
        int i2 = 0;
        for (EnumC01590vT enumC01590vT : EnumC01590vT.values()) {
            if (enumC01590vT._defaultState) {
                i2 |= enumC01590vT._mask;
            }
        }
        A05 = i2;
        A03 = C0eN.A00;
        A02 = new ThreadLocal();
    }

    public final C0eT A00(String str) {
        C01700wD c01700wD;
        String[] strArr;
        C0w6[] c0w6Arr;
        int i;
        int i2;
        int i3;
        final StringReader stringReader = new StringReader(str);
        ThreadLocal threadLocal = A02;
        Reference reference = (Reference) threadLocal.get();
        if (reference == null || (c01700wD = (C01700wD) reference.get()) == null) {
            c01700wD = new C01700wD();
            threadLocal.set(new SoftReference(c01700wD));
        }
        final C0vq c0vq = new C0vq(c01700wD, stringReader);
        final int i4 = this._parserFeatures;
        final C0vb c0vb = this._objectCodec;
        C0w7 c0w7 = this.A00;
        int i5 = this._factoryFeatures;
        boolean A1S = AnonymousClass000.A1S((1 << 1) & i5);
        boolean A1S2 = AnonymousClass000.A1S((1 << 0) & i5);
        synchronized (c0w7) {
            strArr = c0w7.A07;
            c0w6Arr = c0w7.A06;
            i = c0w7.A02;
            i2 = c0w7.A08;
            i3 = c0w7.A01;
        }
        final C0w7 c0w72 = new C0w7(c0w7, c0w6Arr, strArr, i, i2, i3, A1S, A1S2);
        return new C0WQ(c0vb, c0vq, c0w72, stringReader, i4) { // from class: X.0JL
            public double A00;
            public int A01;
            public int A02;
            public long A0A;
            public C0va A0D;
            public C0eR A0E;
            public Reader A0G;
            public BigDecimal A0H;
            public BigInteger A0I;
            public boolean A0J;
            public boolean A0K;
            public boolean A0L;
            public char[] A0N;
            public C0vb A0P;
            public byte[] A0Q;
            public final int A0R;
            public final C0vq A0S;
            public final C0w7 A0T;
            public final C01740wH A0U;
            public static final BigInteger A0b = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
            public static final BigInteger A0Z = BigInteger.valueOf(2147483647L);
            public static final BigInteger A0c = BigInteger.valueOf(Long.MIN_VALUE);
            public static final BigInteger A0a = BigInteger.valueOf(Long.MAX_VALUE);
            public static final BigDecimal A0Y = new BigDecimal(A0c);
            public static final BigDecimal A0W = new BigDecimal(A0a);
            public static final BigDecimal A0X = new BigDecimal(A0b);
            public static final BigDecimal A0V = new BigDecimal(A0Z);
            public int A06 = 0;
            public int A05 = 0;
            public long A0B = 0;
            public int A03 = 1;
            public int A04 = 0;
            public long A0C = 0;
            public int A09 = 1;
            public int A08 = 0;
            public char[] A0O = null;
            public boolean A0M = false;
            public C01710wE A0F = null;
            public int A07 = 0;

            @Override // X.C0eT
            public final Object A0Q() {
                return null;
            }

            public static char A00(C0JL c0jl) {
                char[] cArr = c0jl.A0N;
                int i6 = c0jl.A06;
                c0jl.A06 = i6 + 1;
                return cArr[i6];
            }

            private int A01() {
                while (true) {
                    if (this.A06 >= this.A05 && !A0y()) {
                        throw new C0eU(A0L(), C00170Hu.A0B("Unexpected end-of-input within/between ", this.A0E.A00(), " entries"));
                    }
                    char[] cArr = this.A0N;
                    int i6 = this.A06;
                    int i7 = i6 + 1;
                    this.A06 = i7;
                    char c = cArr[i6];
                    if (c > ' ') {
                        if (c != '/') {
                            return c;
                        }
                        A05();
                    } else if (c == ' ') {
                        continue;
                    } else if (c == '\n') {
                        this.A03++;
                        this.A04 = i7;
                    } else if (c == '\r') {
                        A07();
                    } else if (c != '\t') {
                        A0l(c);
                        throw null;
                    }
                }
            }

            private final C0va A02(int i6, boolean z) {
                String str2;
                if (i6 == 73) {
                    if (this.A06 < this.A05 || A0y()) {
                        i6 = A00(this);
                        if (i6 == 78) {
                            str2 = z ? "-INF" : "+INF";
                        } else if (i6 == 110) {
                            str2 = z ? "-Infinity" : "+Infinity";
                        }
                        A09(str2, 3);
                        if (A0G(AnonymousClass006.A09)) {
                            return A0t(str2, z ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY);
                        }
                        A0p(C00170Hu.A0B("Non-standard token '", str2, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
                    } else {
                        A0q(" in a value");
                    }
                    throw null;
                }
                A0x(i6, "expected digit (0-9) to follow minus sign, for valid numeric value");
                throw null;
            }

            public static final IllegalArgumentException A03(C0vO c0vO, String str2, int i6, int i7) {
                String str3;
                StringBuilder A0z;
                String str4;
                if (i6 <= 32) {
                    A0z = AnonymousClass000.A0o("Illegal white space character (code 0x");
                    A0z.append(Integer.toHexString(i6));
                    A0z.append(") as character #");
                    A0z.append(i7 + 1);
                    str3 = " of 4-char base64 unit: can only used between units";
                } else {
                    char c = c0vO.A00;
                    if (i6 == c) {
                        A0z = AnonymousClass000.A0o("Unexpected padding character ('");
                        A0z.append(c);
                        A0z.append("') as character #");
                        A0z.append(i7 + 1);
                        str3 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
                    } else {
                        str3 = ") in base64 content";
                        if (!Character.isDefined(i6) || Character.isISOControl(i6)) {
                            A0z = AnonymousClass001.A0z();
                            str4 = "Illegal character (code 0x";
                        } else {
                            A0z = AnonymousClass000.A0o("Illegal character '");
                            A0z.append((char) i6);
                            str4 = "' (code 0x";
                        }
                        AnonymousClass001.A1Q(str4, A0z, i6);
                    }
                }
                String A0k = AnonymousClass000.A0k(str3, A0z);
                if (str2 != null) {
                    A0k = C00170Hu.A0B(A0k, ": ", str2);
                }
                return AnonymousClass000.A0X(A0k);
            }

            /* JADX WARN: Removed duplicated region for block: B:17:0x0043 A[LOOP:1: B:3:0x0011->B:17:0x0043, LOOP_END] */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private java.lang.String A04(int r6, int r7, int r8) {
                /*
                    r5 = this;
                    X.0wH r4 = r5.A0U
                    char[] r1 = r5.A0N
                    int r0 = r5.A06
                    int r0 = r0 - r6
                    r4.A07(r1, r6, r0)
                    char[] r3 = r4.A0A()
                    int r1 = r4.A00
                L10:
                    r2 = r1
                L11:
                    int r1 = r5.A06
                    int r0 = r5.A05
                    if (r1 < r0) goto L2b
                    boolean r0 = r5.A0y()
                    if (r0 != 0) goto L2b
                    java.lang.String r2 = ": was expecting closing '"
                    char r1 = (char) r8
                    java.lang.String r0 = "' for name"
                    java.lang.String r0 = X.C00170Hu.A03(r2, r1, r0)
                    r5.A0q(r0)
                    r0 = 0
                    throw r0
                L2b:
                    char r1 = A00(r5)
                    r0 = 92
                    if (r1 > r0) goto L6c
                    if (r1 != r0) goto L49
                    char r0 = r5.A0r()
                L39:
                    int r7 = r7 * 33
                    int r7 = r7 + r1
                    int r1 = r2 + 1
                    r3[r2] = r0
                    int r0 = r3.length
                    if (r1 < r0) goto L10
                    char[] r3 = r4.A09()
                    r2 = 0
                    goto L11
                L49:
                    if (r1 > r8) goto L6c
                    if (r1 != r8) goto L63
                    r4.A00 = r2
                    char[] r3 = r4.A0B()
                    int r2 = r4.A02
                    if (r2 >= 0) goto L58
                    r2 = 0
                L58:
                    int r1 = r4.A05()
                    X.0w7 r0 = r5.A0T
                    java.lang.String r0 = r0.A03(r3, r2, r1, r7)
                    return r0
                L63:
                    r0 = 32
                    if (r1 >= r0) goto L6c
                    java.lang.String r0 = "name"
                    r5.A0n(r1, r0)
                L6c:
                    r0 = r1
                    goto L39
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0JL.A04(int, int, int):java.lang.String");
            }

            private void A05() {
                char c;
                if (A0G(AnonymousClass006.A01)) {
                    if (this.A06 < this.A05 || A0y()) {
                        char[] cArr = this.A0N;
                        int i6 = this.A06;
                        int i7 = i6 + 1;
                        this.A06 = i7;
                        char c2 = cArr[i6];
                        if (c2 == '/') {
                            while (true) {
                                if (i7 >= this.A05 && !A0y()) {
                                    return;
                                }
                                char[] cArr2 = this.A0N;
                                int i8 = this.A06;
                                i7 = i8 + 1;
                                this.A06 = i7;
                                c = cArr2[i8];
                                if (c < ' ') {
                                    if (c == '\n') {
                                        this.A03++;
                                        this.A04 = i7;
                                        return;
                                    } else if (c == '\r') {
                                        A07();
                                        return;
                                    } else if (c != '\t') {
                                        break;
                                    }
                                }
                            }
                        } else if (c2 == '*') {
                            while (true) {
                                if (this.A06 >= this.A05 && !A0y()) {
                                    break;
                                }
                                char[] cArr3 = this.A0N;
                                int i9 = this.A06;
                                int i10 = i9 + 1;
                                this.A06 = i10;
                                c = cArr3[i9];
                                if (c <= '*') {
                                    if (c == '*') {
                                        if (i10 >= this.A05 && !A0y()) {
                                            break;
                                        }
                                        char[] cArr4 = this.A0N;
                                        int i11 = this.A06;
                                        if (cArr4[i11] == '/') {
                                            this.A06 = i11 + 1;
                                            return;
                                        }
                                    } else if (c >= ' ') {
                                        continue;
                                    } else if (c == '\n') {
                                        this.A03++;
                                        this.A04 = i10;
                                    } else if (c == '\r') {
                                        A07();
                                    } else if (c != '\t') {
                                        break;
                                    }
                                }
                            }
                        } else {
                            A0m(c2, "was expecting either '*' or '/' for a comment");
                        }
                        A0l(c);
                    }
                    A0q(" in a comment");
                } else {
                    A0m(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
                }
                throw null;
            }

            private final void A06() {
                int i6 = this.A06;
                int i7 = i6;
                int i8 = this.A05;
                if (i6 < i8) {
                    int[] iArr = C01640vo.A05;
                    int length = iArr.length;
                    while (true) {
                        char[] cArr = this.A0N;
                        char c = cArr[i6];
                        if (c >= length || iArr[c] == 0) {
                            i6++;
                            if (i6 >= i8) {
                                break;
                            }
                        } else if (c == '\"') {
                            this.A0U.A07(cArr, i7, i6 - i7);
                            this.A06 = i6 + 1;
                            return;
                        }
                    }
                }
                C01740wH c01740wH = this.A0U;
                char[] cArr2 = this.A0N;
                int i9 = i6 - i7;
                c01740wH.A08 = null;
                c01740wH.A02 = -1;
                c01740wH.A01 = 0;
                c01740wH.A04 = null;
                c01740wH.A09 = null;
                if (c01740wH.A06) {
                    C01740wH.A00(c01740wH);
                } else if (c01740wH.A07 == null) {
                    c01740wH.A07 = C01740wH.A04(c01740wH, i9);
                }
                c01740wH.A03 = 0;
                c01740wH.A00 = 0;
                if (c01740wH.A02 >= 0) {
                    C01740wH.A02(c01740wH, i9);
                }
                c01740wH.A04 = null;
                c01740wH.A09 = null;
                char[] cArr3 = c01740wH.A07;
                int length2 = cArr3.length;
                int i10 = c01740wH.A00;
                int i11 = length2 - i10;
                if (i11 >= i9) {
                    System.arraycopy(cArr2, i7, cArr3, i10, i9);
                    c01740wH.A00 += i9;
                } else {
                    if (i11 > 0) {
                        System.arraycopy(cArr2, i7, cArr3, i10, i11);
                        i7 += i11;
                        i9 -= i11;
                    }
                    do {
                        C01740wH.A01(c01740wH, i9);
                        char[] cArr4 = c01740wH.A07;
                        int min = Math.min(cArr4.length, i9);
                        System.arraycopy(cArr2, i7, cArr4, 0, min);
                        c01740wH.A00 += min;
                        i7 += min;
                        i9 -= min;
                    } while (i9 > 0);
                }
                this.A06 = i6;
                char[] A0A = c01740wH.A0A();
                int i12 = c01740wH.A00;
                while (true) {
                    int i13 = i12;
                    if (this.A06 >= this.A05 && !A0y()) {
                        A0q(": was expecting closing quote for a string value");
                        throw null;
                    }
                    char A00 = A00(this);
                    if (A00 <= '\\') {
                        if (A00 == '\\') {
                            A00 = A0r();
                        } else if (A00 <= '\"') {
                            if (A00 == '\"') {
                                c01740wH.A00 = i12;
                                return;
                            } else if (A00 < ' ') {
                                A0n(A00, "string value");
                            }
                        }
                    }
                    if (i12 >= A0A.length) {
                        A0A = c01740wH.A09();
                        i13 = 0;
                    }
                    i12 = i13 + 1;
                    A0A[i13] = A00;
                }
            }

            private final void A07() {
                if (this.A06 < this.A05 || A0y()) {
                    char[] cArr = this.A0N;
                    int i6 = this.A06;
                    if (cArr[i6] == '\n') {
                        this.A06 = i6 + 1;
                    }
                }
                this.A03++;
                this.A04 = this.A06;
            }

            private final void A08(int i6) {
                BigDecimal bigDecimal;
                int i7;
                int i8;
                C0va c0va = ((C0WQ) this).A00;
                if (c0va != C0va.VALUE_NUMBER_INT) {
                    if (c0va != C0va.VALUE_NUMBER_FLOAT) {
                        A0p(AnonymousClass000.A0k(") not numeric, can not use numeric value accessors", AnonymousClass000.A0m(c0va, "Current token (")));
                        throw null;
                    }
                    int i9 = 16;
                    try {
                        if (i6 == 16) {
                            C01740wH c01740wH = this.A0U;
                            char[] cArr = c01740wH.A09;
                            if (cArr == null) {
                                int i10 = c01740wH.A02;
                                if (i10 >= 0) {
                                    bigDecimal = new BigDecimal(c01740wH.A08, i10, c01740wH.A01);
                                } else if (c01740wH.A03 == 0) {
                                    bigDecimal = new BigDecimal(c01740wH.A07, 0, c01740wH.A00);
                                } else {
                                    cArr = C01740wH.A03(c01740wH);
                                }
                                this.A0H = bigDecimal;
                            }
                            bigDecimal = new BigDecimal(cArr);
                            this.A0H = bigDecimal;
                        } else {
                            String A062 = this.A0U.A06();
                            this.A00 = "2.2250738585072012e-308".equals(A062) ? Double.MIN_VALUE : Double.parseDouble(A062);
                            i9 = 8;
                        }
                        this.A07 = i9;
                        return;
                    } catch (NumberFormatException e) {
                        throw new C0eU(A0L(), C00170Hu.A0B("Malformed numeric value '", this.A0U.A06(), "'"), e);
                    }
                }
                C01740wH c01740wH2 = this.A0U;
                char[] A0B = c01740wH2.A0B();
                int i11 = c01740wH2.A02;
                if (i11 < 0) {
                    i11 = 0;
                }
                int i12 = this.A01;
                boolean z = this.A0K;
                if (z) {
                    i11++;
                }
                int i13 = 1;
                if (i12 <= 9) {
                    i8 = C01670vu.A01(A0B, i11, i12);
                    if (z) {
                        i8 = -i8;
                    }
                } else {
                    if (i12 > 18) {
                        String A063 = c01740wH2.A06();
                        try {
                            String str2 = this.A0K ? C01670vu.A00 : "9223372036854775807";
                            int length = str2.length();
                            if (i12 >= length) {
                                if (i12 <= length) {
                                    int i14 = 0;
                                    while (true) {
                                        int charAt = A0B[i11 + i14] - str2.charAt(i14);
                                        if (charAt == 0) {
                                            i14++;
                                            if (i14 >= length) {
                                                break;
                                            }
                                        } else if (charAt < 0) {
                                        }
                                    }
                                }
                                this.A0I = new BigInteger(A063);
                                i7 = 4;
                                this.A07 = i7;
                                return;
                            }
                            this.A0A = Long.parseLong(A063);
                            i7 = 2;
                            this.A07 = i7;
                            return;
                        } catch (NumberFormatException e2) {
                            throw new C0eU(A0L(), C00170Hu.A0B("Malformed numeric value '", A063, "'"), e2);
                        }
                    }
                    int i15 = i12 - 9;
                    long A01 = (C01670vu.A01(A0B, i11, i15) * 1000000000) + C01670vu.A01(A0B, i11 + i15, 9);
                    if (z) {
                        A01 = -A01;
                    }
                    if (i12 != 10 || (!z ? A01 <= 2147483647L : A01 >= LibraryDBContract.VERSION_NOT_INSTALLED)) {
                        this.A0A = A01;
                        i13 = 2;
                        this.A07 = i13;
                    }
                    i8 = (int) A01;
                }
                this.A02 = i8;
                this.A07 = i13;
            }

            private final char A0r() {
                int i6;
                if (this.A06 < this.A05 || A0y()) {
                    char[] cArr = this.A0N;
                    int i7 = this.A06;
                    int i8 = i7 + 1;
                    this.A06 = i8;
                    char c = cArr[i7];
                    if (c != '\"' && c != '/' && c != '\\') {
                        if (c == 'b') {
                            return '\b';
                        }
                        if (c == 'f') {
                            return '\f';
                        }
                        if (c == 'n') {
                            return '\n';
                        }
                        if (c == 'r') {
                            return '\r';
                        }
                        if (c == 't') {
                            return '\t';
                        }
                        if (c == 'u') {
                            int i9 = 0;
                            int i10 = 0;
                            do {
                                if (i8 < this.A05 || A0y()) {
                                    char[] cArr2 = this.A0N;
                                    int i11 = this.A06;
                                    i8 = i11 + 1;
                                    this.A06 = i8;
                                    char c2 = cArr2[i11];
                                    if (c2 > 127 || (i6 = C01640vo.A04[c2]) < 0) {
                                        A0m(c2, "expected a hex-digit for character escape sequence");
                                    } else {
                                        i10 = (i10 << 4) | i6;
                                        i9++;
                                    }
                                }
                            } while (i9 < 4);
                            return (char) i10;
                        }
                        if (!A0G(AnonymousClass006.A07) && (c != '\'' || !A0G(AnonymousClass006.A05))) {
                            A0p(AnonymousClass000.A0k(C0WQ.A0A(c), AnonymousClass000.A0n("Unrecognized character escape ")));
                        }
                        throw null;
                    }
                    return c;
                }
                A0q(" in character escape sequence");
                throw null;
            }

            /* JADX WARN: Code restructure failed: missing block: B:12:0x0012, code lost:
            
                if (r3 <= 127) goto L11;
             */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private final int A0s(X.C0vO r2, char r3, int r4) {
                /*
                    r1 = this;
                    r0 = 92
                    if (r3 != r0) goto L1b
                    char r3 = r1.A0r()
                    r0 = 32
                    if (r3 > r0) goto L10
                    if (r4 != 0) goto L14
                    r0 = -1
                    return r0
                L10:
                    r0 = 127(0x7f, float:1.78E-43)
                    if (r3 > r0) goto L1b
                L14:
                    int[] r0 = r2.A03
                    r0 = r0[r3]
                    if (r0 < 0) goto L1b
                    return r0
                L1b:
                    r0 = 0
                    java.lang.IllegalArgumentException r0 = A03(r2, r0, r3, r4)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0JL.A0s(X.0vO, char, int):int");
            }

            private final C0va A0t(String str2, double d) {
                C01740wH c01740wH = this.A0U;
                c01740wH.A08 = null;
                c01740wH.A02 = -1;
                c01740wH.A01 = 0;
                c01740wH.A04 = str2;
                c01740wH.A09 = null;
                if (c01740wH.A06) {
                    C01740wH.A00(c01740wH);
                }
                c01740wH.A00 = 0;
                this.A00 = d;
                this.A07 = 8;
                return C0va.VALUE_NUMBER_FLOAT;
            }

            private final void A0u() {
                C01740wH c01740wH = this.A0U;
                C01700wD c01700wD2 = c01740wH.A0A;
                char[] cArr = c01740wH.A07;
                if (cArr != null) {
                    c01740wH.A02 = -1;
                    c01740wH.A00 = 0;
                    c01740wH.A01 = 0;
                    c01740wH.A08 = null;
                    c01740wH.A04 = null;
                    c01740wH.A09 = null;
                    if (c01740wH.A06) {
                        C01740wH.A00(c01740wH);
                    }
                    c01740wH.A07 = null;
                    c01700wD2.A00[2] = cArr;
                }
                char[] cArr2 = this.A0O;
                if (cArr2 != null) {
                    this.A0O = null;
                    C0vq c0vq2 = this.A0S;
                    if (cArr2 == c0vq2.A00) {
                        c0vq2.A00 = null;
                        c0vq2.A02.A00[3] = cArr2;
                    }
                    throw AnonymousClass000.A0X("Trying to release buffer not owned by the context");
                }
                char[] cArr3 = this.A0N;
                if (cArr3 != null) {
                    this.A0N = null;
                    C0vq c0vq3 = this.A0S;
                    if (cArr3 == c0vq3.A01) {
                        c0vq3.A01 = null;
                        c0vq3.A02.A00[0] = cArr3;
                        return;
                    }
                    throw AnonymousClass000.A0X("Trying to release buffer not owned by the context");
                }
            }

            private final void A0w(int i6, char c) {
                StringBuilder A0o = AnonymousClass000.A0o("");
                C0eR c0eR = this.A0E;
                String A0j = AnonymousClass000.A0j(new C01600vU(this.A0S.A03, c0eR.A01, c0eR.A00, -1L, -1L), A0o);
                StringBuilder A0o2 = AnonymousClass000.A0o("Unexpected close marker '");
                A0o2.append((char) i6);
                A0o2.append("': expected '");
                A0o2.append(c);
                A0o2.append("' (for ");
                A0o2.append(this.A0E.A00());
                A0o2.append(" starting at ");
                A0o2.append(A0j);
                A0p(AnonymousClass000.A0k(")", A0o2));
                throw null;
            }

            private final void A0x(int i6, String str2) {
                String A0B = C00170Hu.A0B("Unexpected character (", C0WQ.A0A(i6), ") in numeric value");
                if (str2 != null) {
                    A0B = C00170Hu.A0B(A0B, ": ", str2);
                }
                A0p(A0B);
                throw null;
            }

            private final boolean A0y() {
                long j = this.A0B;
                int i6 = this.A05;
                this.A0B = j + i6;
                this.A04 -= i6;
                Reader reader = this.A0G;
                if (reader != null) {
                    char[] cArr = this.A0N;
                    int read = reader.read(cArr, 0, cArr.length);
                    if (read > 0) {
                        this.A06 = 0;
                        this.A05 = read;
                        return true;
                    }
                    Reader reader2 = this.A0G;
                    if (reader2 != null) {
                        reader2.close();
                        this.A0G = null;
                    }
                    if (read == 0) {
                        throw AnonymousClass002.A0e(AnonymousClass003.A0S(AnonymousClass000.A0n("Reader returned 0 characters when trying to read "), this.A05));
                    }
                }
                return false;
            }

            @Override // X.C0eT
            public final double A0H() {
                double d;
                int i6 = this.A07;
                if ((i6 & 8) == 0) {
                    if (i6 == 0) {
                        A08(8);
                    }
                    int i7 = this.A07;
                    if ((i7 & 8) == 0) {
                        if ((i7 & 16) != 0) {
                            d = this.A0H.doubleValue();
                        } else if ((i7 & 4) != 0) {
                            d = this.A0I.doubleValue();
                        } else if ((i7 & 2) != 0) {
                            d = this.A0A;
                        } else {
                            if ((i7 & 1) == 0) {
                                C01750wI.A02();
                                throw null;
                            }
                            d = this.A02;
                        }
                        this.A00 = d;
                        this.A07 |= 8;
                    }
                }
                return this.A00;
            }

            @Override // X.C0eT
            public final int A0J() {
                int intValue;
                String A0k;
                int i6 = this.A07;
                if ((i6 & 1) == 0) {
                    if (i6 == 0) {
                        A08(1);
                    }
                    int i7 = this.A07;
                    if ((i7 & 1) == 0) {
                        if ((i7 & 2) == 0) {
                            if ((i7 & 4) != 0) {
                                if (A0b.compareTo(this.A0I) <= 0 && A0Z.compareTo(this.A0I) >= 0) {
                                    intValue = this.A0I.intValue();
                                    this.A02 = intValue;
                                    this.A07 |= 1;
                                }
                                StringBuilder A0o = AnonymousClass000.A0o("Numeric value (");
                                A0o.append(A0d());
                                A0o.append(") out of range of int (");
                                A0o.append(Integer.MIN_VALUE);
                                A0o.append(" - ");
                                A0o.append(IntCompanionObject.MAX_VALUE);
                                A0k = AnonymousClass000.A0k(")", A0o);
                                A0p(A0k);
                            } else if ((i7 & 8) != 0) {
                                double d = this.A00;
                                if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                                    intValue = (int) d;
                                    this.A02 = intValue;
                                    this.A07 |= 1;
                                }
                                StringBuilder A0o2 = AnonymousClass000.A0o("Numeric value (");
                                A0o2.append(A0d());
                                A0o2.append(") out of range of int (");
                                A0o2.append(Integer.MIN_VALUE);
                                A0o2.append(" - ");
                                A0o2.append(IntCompanionObject.MAX_VALUE);
                                A0k = AnonymousClass000.A0k(")", A0o2);
                                A0p(A0k);
                            } else if ((i7 & 16) != 0) {
                                if (A0X.compareTo(this.A0H) <= 0 && A0V.compareTo(this.A0H) >= 0) {
                                    intValue = this.A0H.intValue();
                                    this.A02 = intValue;
                                    this.A07 |= 1;
                                }
                                StringBuilder A0o22 = AnonymousClass000.A0o("Numeric value (");
                                A0o22.append(A0d());
                                A0o22.append(") out of range of int (");
                                A0o22.append(Integer.MIN_VALUE);
                                A0o22.append(" - ");
                                A0o22.append(IntCompanionObject.MAX_VALUE);
                                A0k = AnonymousClass000.A0k(")", A0o22);
                                A0p(A0k);
                            } else {
                                C01750wI.A02();
                            }
                            throw null;
                        }
                        long j = this.A0A;
                        intValue = (int) j;
                        if (intValue != j) {
                            A0k = C00170Hu.A0B("Numeric value (", A0d(), ") out of range of int");
                            A0p(A0k);
                            throw null;
                        }
                        this.A02 = intValue;
                        this.A07 |= 1;
                    }
                }
                return this.A02;
            }

            @Override // X.C0eT
            public final long A0K() {
                long longValue;
                int i6 = this.A07;
                if ((i6 & 2) == 0) {
                    if (i6 == 0) {
                        A08(2);
                    }
                    int i7 = this.A07;
                    if ((i7 & 2) == 0) {
                        if ((i7 & 1) == 0) {
                            if ((i7 & 4) != 0) {
                                if (A0c.compareTo(this.A0I) <= 0 && A0a.compareTo(this.A0I) >= 0) {
                                    longValue = this.A0I.longValue();
                                }
                                StringBuilder A0o = AnonymousClass000.A0o("Numeric value (");
                                A0o.append(A0d());
                                A0o.append(") out of range of long (");
                                A0o.append(Long.MIN_VALUE);
                                A0o.append(" - ");
                                A0o.append(Long.MAX_VALUE);
                                A0p(AnonymousClass000.A0k(")", A0o));
                                throw null;
                            }
                            if ((i7 & 8) != 0) {
                                double d = this.A00;
                                if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                                    longValue = (long) d;
                                }
                                StringBuilder A0o2 = AnonymousClass000.A0o("Numeric value (");
                                A0o2.append(A0d());
                                A0o2.append(") out of range of long (");
                                A0o2.append(Long.MIN_VALUE);
                                A0o2.append(" - ");
                                A0o2.append(Long.MAX_VALUE);
                                A0p(AnonymousClass000.A0k(")", A0o2));
                                throw null;
                            }
                            if ((i7 & 16) == 0) {
                                C01750wI.A02();
                                throw null;
                            }
                            if (A0Y.compareTo(this.A0H) <= 0 && A0W.compareTo(this.A0H) >= 0) {
                                longValue = this.A0H.longValue();
                            }
                            StringBuilder A0o22 = AnonymousClass000.A0o("Numeric value (");
                            A0o22.append(A0d());
                            A0o22.append(") out of range of long (");
                            A0o22.append(Long.MIN_VALUE);
                            A0o22.append(" - ");
                            A0o22.append(Long.MAX_VALUE);
                            A0p(AnonymousClass000.A0k(")", A0o22));
                            throw null;
                        }
                        longValue = this.A02;
                        this.A0A = longValue;
                        this.A07 |= 2;
                    }
                }
                return this.A0A;
            }

            @Override // X.C0eT
            public final C01600vU A0L() {
                int i6 = this.A06;
                return new C01600vU(this.A0S.A03, this.A03, (i6 - this.A04) + 1, -1L, (this.A0B + i6) - 1);
            }

            @Override // X.C0eT
            public final C01600vU A0M() {
                Object obj = this.A0S.A03;
                long j = this.A0C;
                int i6 = this.A09;
                int i7 = this.A08;
                if (i7 >= 0) {
                    i7++;
                }
                return new C01600vU(obj, i6, i7, -1L, j);
            }

            @Override // X.C0eT
            public final Integer A0O() {
                if (this.A07 == 0) {
                    A08(0);
                }
                C0va c0va = ((C0WQ) this).A00;
                C0va c0va2 = C0va.VALUE_NUMBER_INT;
                int i6 = this.A07;
                return c0va == c0va2 ? (i6 & 1) != 0 ? AnonymousClass006.A00 : (i6 & 2) != 0 ? AnonymousClass006.A01 : AnonymousClass006.A04 : (i6 & 16) != 0 ? AnonymousClass006.A07 : AnonymousClass006.A06;
            }

            @Override // X.C0eT
            public final Number A0P() {
                if (this.A07 == 0) {
                    A08(0);
                }
                C0va c0va = ((C0WQ) this).A00;
                C0va c0va2 = C0va.VALUE_NUMBER_INT;
                int i6 = this.A07;
                if (c0va == c0va2) {
                    return (i6 & 1) != 0 ? Integer.valueOf(this.A02) : (i6 & 2) != 0 ? Long.valueOf(this.A0A) : (i6 & 4) != 0 ? this.A0I : this.A0H;
                }
                if ((i6 & 16) != 0) {
                    return this.A0H;
                }
                if ((i6 & 8) != 0) {
                    return Double.valueOf(this.A00);
                }
                C01750wI.A02();
                throw null;
            }

            @Override // X.C0eT
            public final String A0R() {
                if (((C0WQ) this).A00 != C0va.VALUE_STRING) {
                    return super.A0e(null);
                }
                if (this.A0L) {
                    this.A0L = false;
                    A06();
                }
                return this.A0U.A06();
            }

            @Override // X.C0eT
            public final BigDecimal A0S() {
                long j;
                BigDecimal valueOf;
                int i6 = this.A07;
                if ((i6 & 16) == 0) {
                    if (i6 == 0) {
                        A08(16);
                    }
                    int i7 = this.A07;
                    if ((i7 & 16) == 0) {
                        if ((i7 & 8) != 0) {
                            valueOf = new BigDecimal(A0d());
                        } else if ((i7 & 4) != 0) {
                            valueOf = new BigDecimal(this.A0I);
                        } else {
                            if ((i7 & 2) != 0) {
                                j = this.A0A;
                            } else {
                                if ((i7 & 1) == 0) {
                                    C01750wI.A02();
                                    throw null;
                                }
                                j = this.A02;
                            }
                            valueOf = BigDecimal.valueOf(j);
                        }
                        this.A0H = valueOf;
                        this.A07 |= 16;
                    }
                }
                return this.A0H;
            }

            @Override // X.C0eT
            public final BigInteger A0T() {
                BigInteger bigInteger;
                int i6 = this.A07;
                if ((i6 & 4) == 0) {
                    if (i6 == 0) {
                        A08(4);
                    }
                    int i7 = this.A07;
                    if ((i7 & 4) == 0) {
                        if ((i7 & 16) != 0) {
                            bigInteger = this.A0H.toBigInteger();
                        } else if ((i7 & 2) != 0) {
                            bigInteger = BigInteger.valueOf(this.A0A);
                        } else if ((i7 & 1) != 0) {
                            bigInteger = BigInteger.valueOf(this.A02);
                        } else {
                            if ((i7 & 8) == 0) {
                                C01750wI.A02();
                                throw null;
                            }
                            bigInteger = BigDecimal.valueOf(this.A00).toBigInteger();
                        }
                        this.A0I = bigInteger;
                        this.A07 |= 4;
                    }
                }
                return this.A0I;
            }

            @Override // X.C0WQ, X.C0eT
            public final int A0U() {
                C0va c0va = ((C0WQ) this).A00;
                if (c0va == null) {
                    return 0;
                }
                switch (c0va.ordinal()) {
                    case 5:
                        return this.A0E.A02.length();
                    case 6:
                    default:
                        return c0va._serializedChars.length;
                    case 7:
                        if (this.A0L) {
                            this.A0L = false;
                            A06();
                            break;
                        }
                        break;
                    case 8:
                    case 9:
                        break;
                }
                return this.A0U.A05();
            }

            @Override // X.C0WQ, X.C0eT
            public final int A0V() {
                C0va c0va = ((C0WQ) this).A00;
                if (c0va != null) {
                    switch (c0va.ordinal()) {
                        case 7:
                            if (this.A0L) {
                                this.A0L = false;
                                A06();
                                break;
                            }
                            break;
                    }
                    int i6 = this.A0U.A02;
                    if (i6 < 0) {
                        return 0;
                    }
                    return i6;
                }
                return 0;
            }

            @Override // X.C0WQ, X.C0eT
            public final String A0c() {
                C0va c0va = ((C0WQ) this).A00;
                return ((c0va == C0va.START_OBJECT || c0va == C0va.START_ARRAY) ? this.A0E.A04 : this.A0E).A02;
            }

            @Override // X.C0WQ, X.C0eT
            public final String A0d() {
                C0va c0va = ((C0WQ) this).A00;
                if (c0va != C0va.VALUE_STRING) {
                    if (c0va != null) {
                        switch (c0va.ordinal()) {
                            case 5:
                                return this.A0E.A02;
                            case 6:
                            default:
                                return c0va._serialized;
                            case 7:
                            case 8:
                            case 9:
                                break;
                        }
                    } else {
                        return null;
                    }
                } else if (this.A0L) {
                    this.A0L = false;
                    A06();
                }
                return this.A0U.A06();
            }

            @Override // X.C0WQ, X.C0eT
            public final String A0e(String str2) {
                if (((C0WQ) this).A00 != C0va.VALUE_STRING) {
                    return super.A0e(str2);
                }
                if (this.A0L) {
                    this.A0L = false;
                    A06();
                }
                return this.A0U.A06();
            }

            @Override // X.C0WQ, X.C0eT
            public final boolean A0h() {
                C0va c0va = ((C0WQ) this).A00;
                if (c0va == C0va.VALUE_STRING) {
                    return true;
                }
                if (c0va == C0va.FIELD_NAME) {
                    return this.A0M;
                }
                return false;
            }

            @Override // X.C0WQ, X.C0eT
            public final byte[] A0i(C0vO c0vO) {
                int A0s;
                int i6;
                C0va c0va = ((C0WQ) this).A00;
                if (c0va != C0va.VALUE_STRING && (c0va != C0va.VALUE_EMBEDDED_OBJECT || this.A0Q == null)) {
                    A0p(AnonymousClass000.A0k(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass000.A0m(c0va, "Current token (")));
                    throw null;
                }
                if (!this.A0L) {
                    byte[] bArr = this.A0Q;
                    if (bArr != null) {
                        return bArr;
                    }
                    C01710wE c01710wE = this.A0F;
                    if (c01710wE == null) {
                        this.A0F = new C01710wE();
                    } else {
                        c01710wE.A01();
                    }
                    C01710wE c01710wE2 = this.A0F;
                    A0o(c0vO, c01710wE2, A0d());
                    byte[] A052 = c01710wE2.A05();
                    this.A0Q = A052;
                    return A052;
                }
                try {
                    C01710wE c01710wE3 = this.A0F;
                    if (c01710wE3 == null) {
                        this.A0F = new C01710wE();
                    } else {
                        c01710wE3.A01();
                    }
                    C01710wE c01710wE4 = this.A0F;
                    while (true) {
                        if (this.A06 >= this.A05) {
                            A0v();
                        }
                        char A00 = A00(this);
                        if (A00 > ' ') {
                            int i7 = A00 <= 127 ? c0vO.A03[A00] : -1;
                            if (i7 < 0) {
                                if (A00 == '\"') {
                                    break;
                                }
                                i7 = A0s(c0vO, A00, 0);
                                if (i7 < 0) {
                                }
                            }
                            if (this.A06 >= this.A05) {
                                A0v();
                            }
                            char A002 = A00(this);
                            if (A002 > 127 || (A0s = c0vO.A03[A002]) < 0) {
                                A0s = A0s(c0vO, A002, 1);
                            }
                            int i8 = (i7 << 6) | A0s;
                            if (this.A06 >= this.A05) {
                                A0v();
                            }
                            char[] cArr = this.A0N;
                            int i9 = this.A06;
                            int i10 = i9 + 1;
                            this.A06 = i10;
                            char c = cArr[i9];
                            int i11 = c <= 127 ? c0vO.A03[c] : -1;
                            if (i11 < 0) {
                                if (i11 == -2) {
                                    if (i10 >= this.A05) {
                                        A0v();
                                    }
                                    char A003 = A00(this);
                                    char c2 = c0vO.A00;
                                    if (A003 != c2) {
                                        throw A03(c0vO, C00170Hu.A03("expected padding character '", c2, "'"), A003, 3);
                                    }
                                    c01710wE4.A02(i8 >> 4);
                                } else {
                                    if (c == '\"' && !c0vO.A01) {
                                        c01710wE4.A02(i8 >> 4);
                                        break;
                                    }
                                    i11 = A0s(c0vO, c, 2);
                                }
                            }
                            int i12 = (i8 << 6) | i11;
                            if (this.A06 >= this.A05) {
                                A0v();
                            }
                            char A004 = A00(this);
                            if (A004 <= 127) {
                                i6 = c0vO.A03[A004];
                                if (i6 >= 0) {
                                    c01710wE4.A03((i12 << 6) | i6);
                                } else if (i6 == -2) {
                                    c01710wE4.A04(i12 >> 2);
                                }
                            }
                            if (A004 == '\"' && !c0vO.A01) {
                                c01710wE4.A04(i12 >> 2);
                                break;
                            }
                            i6 = A0s(c0vO, A004, 3);
                            c01710wE4.A03((i12 << 6) | i6);
                        }
                    }
                    byte[] A053 = c01710wE4.A05();
                    this.A0Q = A053;
                    this.A0L = false;
                    return A053;
                } catch (IllegalArgumentException e) {
                    StringBuilder A0m = AnonymousClass000.A0m(c0vO, "Failed to decode VALUE_STRING as base64 (");
                    A0m.append("): ");
                    throw new C0eU(A0L(), AnonymousClass000.A0k(e.getMessage(), A0m));
                }
            }

            @Override // X.C0WQ, X.C0eT
            public final char[] A0j() {
                C0va c0va = ((C0WQ) this).A00;
                if (c0va == null) {
                    return null;
                }
                switch (c0va.ordinal()) {
                    case 5:
                        if (!this.A0M) {
                            String str2 = this.A0E.A02;
                            int length = str2.length();
                            char[] cArr = this.A0O;
                            if (cArr == null) {
                                C0vq c0vq2 = this.A0S;
                                if (c0vq2.A00 != null) {
                                    throw AnonymousClass000.A0Z("Trying to call same allocXxx() method second time");
                                }
                                C01700wD c01700wD2 = c0vq2.A02;
                                int i6 = length;
                                if (200 > length) {
                                    i6 = 200;
                                }
                                char[][] cArr2 = c01700wD2.A00;
                                cArr = cArr2[3];
                                if (cArr == null || cArr.length < i6) {
                                    cArr = new char[i6];
                                } else {
                                    cArr2[3] = null;
                                }
                                c0vq2.A00 = cArr;
                            } else {
                                if (cArr.length < length) {
                                    cArr = new char[length];
                                }
                                str2.getChars(0, length, cArr, 0);
                                this.A0M = true;
                            }
                            this.A0O = cArr;
                            str2.getChars(0, length, cArr, 0);
                            this.A0M = true;
                        }
                        return this.A0O;
                    case 6:
                    default:
                        return c0va._serializedChars;
                    case 7:
                        if (this.A0L) {
                            this.A0L = false;
                            A06();
                            break;
                        }
                        break;
                    case 8:
                    case 9:
                        break;
                }
                return this.A0U.A0B();
            }

            @Override // X.C0WQ
            public final void A0k() {
                C0eR c0eR = this.A0E;
                if (((C0vZ) c0eR).A01 == 0) {
                    return;
                }
                StringBuilder A0o = AnonymousClass000.A0o(": expected close marker for ");
                A0o.append(c0eR.A00());
                A0o.append(" (from ");
                A0o.append(new C01600vU(this.A0S.A03, c0eR.A01, c0eR.A00, -1L, -1L));
                A0q(AnonymousClass000.A0k(")", A0o));
                throw null;
            }

            @Override // X.C0WQ, X.C0eT, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                C0w7 c0w73;
                if (!this.A0J) {
                    this.A0J = true;
                    try {
                        Reader reader = this.A0G;
                        if (reader != null) {
                            reader.close();
                            this.A0G = null;
                        }
                    } finally {
                        A0u();
                    }
                }
                C0w7 c0w74 = this.A0T;
                if (!c0w74.A05 || (c0w73 = c0w74.A04) == null) {
                    return;
                }
                int i6 = c0w74.A02;
                if (i6 > 12000 || c0w74.A01 > 63) {
                    synchronized (c0w73) {
                        C0w7.A02(c0w73);
                        c0w73.A05 = false;
                    }
                } else if (i6 > c0w73.A02) {
                    synchronized (c0w73) {
                        c0w73.A07 = c0w74.A07;
                        c0w73.A06 = c0w74.A06;
                        c0w73.A02 = c0w74.A02;
                        c0w73.A03 = c0w74.A03;
                        c0w73.A00 = c0w74.A00;
                        c0w73.A01 = c0w74.A01;
                        c0w73.A05 = false;
                    }
                }
                c0w74.A05 = false;
            }

            {
                ((C0eT) this).A00 = i4;
                this.A0S = c0vq;
                C01700wD c01700wD2 = c0vq.A02;
                this.A0U = new C01740wH(c01700wD2);
                this.A0E = new C0eR(null, 0, 1, 0);
                this.A0L = false;
                this.A0G = stringReader;
                if (c0vq.A01 != null) {
                    throw AnonymousClass000.A0Z("Trying to call same allocXxx() method second time");
                }
                char[][] cArr = c01700wD2.A00;
                char[] cArr2 = cArr[0];
                if (cArr2 == null || cArr2.length < 2000) {
                    cArr2 = new char[ServiceApiManager.RETRY_INTERVAL_MS];
                } else {
                    cArr[0] = null;
                }
                c0vq.A01 = cArr2;
                this.A0N = cArr2;
                this.A0P = c0vb;
                this.A0T = c0w72;
                this.A0R = c0w72.A08;
            }

            private final void A09(String str2, int i6) {
                char c;
                int length = str2.length();
                while (true) {
                    if ((this.A06 >= this.A05 && !A0y()) || this.A0N[this.A06] != str2.charAt(i6)) {
                        break;
                    }
                    int i7 = this.A06 + 1;
                    this.A06 = i7;
                    i6++;
                    if (i6 >= length) {
                        if ((i7 >= this.A05 && !A0y()) || (c = this.A0N[this.A06]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                            return;
                        }
                    }
                }
                StringBuilder A0o = AnonymousClass000.A0o(str2.substring(0, i6));
                while (true) {
                    if (this.A06 >= this.A05 && !A0y()) {
                        break;
                    }
                    char c2 = this.A0N[this.A06];
                    if (!Character.isJavaIdentifierPart(c2)) {
                        break;
                    }
                    this.A06++;
                    A0o.append(c2);
                }
                A0p(C00170Hu.A0B("Unrecognized token '", A0o.toString(), "': was expecting "));
                throw null;
            }

            private final void A0v() {
                if (A0y()) {
                    return;
                }
                A0q(AnonymousClass000.A0j(((C0WQ) this).A00, AnonymousClass000.A0o(" in ")));
                throw null;
            }

            @Override // X.C0eT
            public final float A0I() {
                return (float) A0H();
            }

            @Override // X.C0eT
            public final C0vb A0N() {
                return this.A0P;
            }

            /* JADX WARN: Code restructure failed: missing block: B:357:0x04b2, code lost:
            
                if (r12 != 0) goto L356;
             */
            /* JADX WARN: Code restructure failed: missing block: B:358:0x04fd, code lost:
            
                r0 = "Exponent indicator not followed by a digit";
             */
            /* JADX WARN: Code restructure failed: missing block: B:412:0x0314, code lost:
            
                if (r6 != false) goto L192;
             */
            /* JADX WARN: Code restructure failed: missing block: B:419:0x03fc, code lost:
            
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:421:0x0403, code lost:
            
                if (r14 == 'e') goto L267;
             */
            /* JADX WARN: Code restructure failed: missing block: B:423:0x0407, code lost:
            
                if (r14 != 'E') goto L352;
             */
            /* JADX WARN: Code restructure failed: missing block: B:424:0x0503, code lost:
            
                r3 = r15 - 1;
                r20.A06 = r3;
                r20.A0U.A07(r2, r13, r3 - r13);
             */
            /* JADX WARN: Code restructure failed: missing block: B:425:0x050d, code lost:
            
                if (r1 >= 1) goto L363;
             */
            /* JADX WARN: Code restructure failed: missing block: B:426:0x050f, code lost:
            
                if (r12 >= 1) goto L363;
             */
            /* JADX WARN: Code restructure failed: missing block: B:427:0x0511, code lost:
            
                r20.A0K = r6;
                r20.A01 = r7;
             */
            /* JADX WARN: Code restructure failed: missing block: B:428:0x052e, code lost:
            
                r20.A0K = r6;
                r20.A01 = r7;
             */
            /* JADX WARN: Code restructure failed: missing block: B:429:0x0409, code lost:
            
                if (r15 >= r5) goto L191;
             */
            /* JADX WARN: Code restructure failed: missing block: B:430:0x040b, code lost:
            
                r16 = r15 + 1;
                r14 = r2[r15];
             */
            /* JADX WARN: Code restructure failed: missing block: B:431:0x0411, code lost:
            
                if (r14 == '-') goto L279;
             */
            /* JADX WARN: Code restructure failed: missing block: B:433:0x0415, code lost:
            
                if (r14 == '+') goto L279;
             */
            /* JADX WARN: Code restructure failed: missing block: B:434:0x0417, code lost:
            
                r15 = r16;
             */
            /* JADX WARN: Code restructure failed: missing block: B:436:0x0419, code lost:
            
                if (r14 > '9') goto L495;
             */
            /* JADX WARN: Code restructure failed: missing block: B:437:0x041b, code lost:
            
                if (r14 < '0') goto L496;
             */
            /* JADX WARN: Code restructure failed: missing block: B:438:0x041d, code lost:
            
                r12 = r12 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:439:0x041f, code lost:
            
                if (r15 >= r5) goto L497;
             */
            /* JADX WARN: Code restructure failed: missing block: B:440:0x0421, code lost:
            
                r0 = r15 + 1;
                r14 = r2[r15];
             */
            /* JADX WARN: Code restructure failed: missing block: B:441:0x0425, code lost:
            
                r15 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:444:0x04fb, code lost:
            
                if (r12 != 0) goto L352;
             */
            /* JADX WARN: Code restructure failed: missing block: B:447:0x0429, code lost:
            
                if (r16 >= r5) goto L191;
             */
            /* JADX WARN: Code restructure failed: missing block: B:448:0x042b, code lost:
            
                r0 = r16 + 1;
                r14 = r2[r16];
             */
            /* JADX WARN: Code restructure failed: missing block: B:449:0x0419, code lost:
            
                r15 = r0;
             */
            /* JADX WARN: Removed duplicated region for block: B:148:0x01f5 A[LOOP:5: B:133:0x01ae->B:148:0x01f5, LOOP_END] */
            /* JADX WARN: Removed duplicated region for block: B:310:0x036b  */
            /* JADX WARN: Removed duplicated region for block: B:311:0x0430  */
            @Override // X.C0WQ, X.C0eT
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C0va A0a() {
                /*
                    Method dump skipped, instructions count: 1560
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0JL.A0a():X.0va");
            }
        };
    }

    public Object readResolve() {
        return new C0eX(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0w5] */
    public C0eX(C0eX c0eX) {
        this.A00 = C0w7.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.0w5
            public final AtomicReference A00 = new AtomicReference(new Object(new int[64], new C0w8[64]) { // from class: X.0w4
                public final int[] A00;
                public final C0w8[] A01;

                {
                    this.A00 = r1;
                    this.A01 = r2;
                }
            });
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A03;
        this._objectCodec = null;
        this._factoryFeatures = c0eX._factoryFeatures;
        this._parserFeatures = c0eX._parserFeatures;
        this._generatorFeatures = c0eX._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c0eX._rootValueSeparator;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0w5] */
    public C0eX(C0vb c0vb) {
        this.A00 = C0w7.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.0w5
            public final AtomicReference A00 = new AtomicReference(new Object(new int[64], new C0w8[64]) { // from class: X.0w4
                public final int[] A00;
                public final C0w8[] A01;

                {
                    this.A00 = r1;
                    this.A01 = r2;
                }
            });
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A03;
        this._objectCodec = c0vb;
    }

    public C0eX() {
        this((C0vb) null);
    }
}
