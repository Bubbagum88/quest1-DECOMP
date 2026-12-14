package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.privacy.e2ee.genericimpl.store.PeerPublicKeyWireModel;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.io.Reader;
import java.io.StringReader;
import java.io.StringWriter;
import java.io.Writer;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import okhttp3.internal.http2.Http2Connection;

/* renamed from: X.1CS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CS {
    public C15I A00;
    public final C0MO A01;
    public final C02280Kr A02;
    public final C0GX A03;

    public C1CS(C0GX c0gx, C15I c15i) {
        C0U5.A04(c15i, 1);
        this.A03 = c0gx;
        this.A00 = c15i;
        this.A02 = new C02280Kr();
        this.A01 = new C0MO();
    }

    public static final List A00(C15I c15i, C1CS c1cs, boolean z) {
        String[] strArr;
        C0bc[] c0bcArr;
        int i;
        int i2;
        int i3;
        Object obj;
        EnumC05110bw enumC05110bw;
        StringBuilder A0e;
        String str;
        String A04 = c15i.A04(z ? "vesta_backup_public_key" : "keys", "");
        C0U5.A01(A04);
        if (AnonymousClass000.A1Q(A04.length())) {
            return AnonymousClass000.A0i();
        }
        AbstractC04880bY<ArrayList<PeerPublicKeyWireModel>> abstractC04880bY = new AbstractC04880bY<ArrayList<PeerPublicKeyWireModel>>() { // from class: X.1CX
        };
        try {
            C02280Kr c02280Kr = c1cs.A02;
            C0MO c0mo = c02280Kr._jsonFactory;
            final StringReader stringReader = new StringReader(A04);
            final C05010bm A00 = C0MO.A00(stringReader, true);
            final int i4 = c0mo._parserFeatures;
            final AbstractC05100bv abstractC05100bv = c0mo._objectCodec;
            C04910bb c04910bb = c0mo.A00;
            EnumC05180c3 enumC05180c3 = EnumC05180c3.CANONICALIZE_FIELD_NAMES;
            int i5 = c0mo._factoryFeatures;
            boolean A1P = AnonymousClass000.A1P(enumC05180c3.getMask() & i5);
            boolean A1P2 = AnonymousClass000.A1P(EnumC05180c3.INTERN_FIELD_NAMES.getMask() & i5);
            synchronized (c04910bb) {
                strArr = c04910bb.A07;
                c0bcArr = c04910bb.A06;
                i = c04910bb.A02;
                i2 = c04910bb.A08;
                i3 = c04910bb.A01;
            }
            final C04910bb c04910bb2 = new C04910bb(c04910bb, c0bcArr, strArr, i, i2, i3, A1P, A1P2);
            AbstractC00980Ac abstractC00980Ac = new AbstractC00980Ac(abstractC05100bv, A00, c04910bb2, stringReader, i4) { // from class: X.03a
                public static final BigDecimal A0V;
                public static final BigDecimal A0W;
                public static final BigDecimal A0X;
                public static final BigDecimal A0Y;
                public static final BigInteger A0Z;
                public static final BigInteger A0a;
                public static final BigInteger A0b;
                public static final BigInteger A0c;
                public double A00;
                public int A01;
                public int A02;
                public long A0A;
                public EnumC05110bw A0D;
                public C02410Lz A0E;
                public Reader A0G;
                public BigDecimal A0H;
                public BigInteger A0I;
                public boolean A0J;
                public boolean A0K;
                public boolean A0L;
                public char[] A0N;
                public AbstractC05100bv A0P;
                public byte[] A0Q;
                public final int A0R;
                public final C05010bm A0S;
                public final C04910bb A0T;
                public final C04820bR A0U;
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
                public C04850bU A0F = null;
                public int A07 = 0;

                @Override // X.C0MK
                public final Object A0P() {
                    return null;
                }

                /* JADX WARN: Code restructure failed: missing block: B:165:0x021b, code lost:
                
                    if (r5 == '\"') goto L130;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:318:0x0438, code lost:
                
                    if (r8 == 0) goto L288;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:319:0x043a, code lost:
                
                    r0 = "Decimal point not followed by a digit";
                 */
                /* JADX WARN: Code restructure failed: missing block: B:320:0x04eb, code lost:
                
                    A0w(r13, r0);
                 */
                /* JADX WARN: Code restructure failed: missing block: B:321:0x04ee, code lost:
                
                    throw null;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:330:0x050b, code lost:
                
                    if (r5 < 1) goto L356;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:331:0x050d, code lost:
                
                    r20.A0K = r7;
                    r20.A01 = r9;
                    r20.A07 = 0;
                    r17 = X.EnumC05110bw.VALUE_NUMBER_INT;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:354:0x04bd, code lost:
                
                    if (r5 != 0) goto L351;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:355:0x04e9, code lost:
                
                    r0 = "Exponent indicator not followed by a digit";
                 */
                /* JADX WARN: Code restructure failed: missing block: B:406:0x030b, code lost:
                
                    if (r7 != false) goto L191;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:420:0x04fb, code lost:
                
                    if (r12 < 1) goto L356;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:426:0x0412, code lost:
                
                    r1 = r0;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:436:0x04e7, code lost:
                
                    if (r12 == 0) goto L344;
                 */
                /* JADX WARN: Removed duplicated region for block: B:148:0x01f4 A[LOOP:5: B:133:0x01ad->B:148:0x01f4, LOOP_END] */
                /* JADX WARN: Removed duplicated region for block: B:308:0x0362  */
                /* JADX WARN: Removed duplicated region for block: B:309:0x0420  */
                @Override // X.AbstractC00980Ac, X.C0MK
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final X.EnumC05110bw A0Z() {
                    /*
                        Method dump skipped, instructions count: 1534
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03a.A0Z():X.0bw");
                }

                public static char A00(C03a c03a) {
                    char[] cArr = c03a.A0N;
                    int i6 = c03a.A06;
                    c03a.A06 = i6 + 1;
                    return cArr[i6];
                }

                private int A01() {
                    while (true) {
                        if (this.A06 >= this.A05 && !A0x()) {
                            throw new C0ML(A0K(), C000200j.A0H("Unexpected end-of-input within/between ", this.A0E.A00(), " entries"));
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
                            A0k(c);
                            throw null;
                        }
                    }
                }

                private final EnumC05110bw A02(int i6, boolean z2) {
                    String str2;
                    if (i6 == 73) {
                        if (this.A06 < this.A05 || A0x()) {
                            i6 = A00(this);
                            if (i6 == 78) {
                                str2 = z2 ? "-INF" : "+INF";
                            } else if (i6 == 110) {
                                str2 = z2 ? "-Infinity" : "+Infinity";
                            }
                            A09(str2, 3);
                            if (A0F(EnumC05150c0.ALLOW_NON_NUMERIC_NUMBERS)) {
                                return A0s(str2, z2 ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY);
                            }
                            A0o(C000200j.A0H("Non-standard token '", str2, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
                        } else {
                            A0p(" in a value");
                        }
                        throw null;
                    }
                    A0w(i6, "expected digit (0-9) to follow minus sign, for valid numeric value");
                    throw null;
                }

                public static final IllegalArgumentException A03(C0c5 c0c5, String str2, int i6, int i7) {
                    String str3;
                    StringBuilder A0e2;
                    String str4;
                    if (i6 <= 32) {
                        A0e2 = AnonymousClass000.A0h("Illegal white space character (code 0x");
                        AnonymousClass000.A15(A0e2, i6);
                        A0e2.append(") as character #");
                        A0e2.append(i7 + 1);
                        str3 = " of 4-char base64 unit: can only used between units";
                    } else {
                        char c = c0c5.A00;
                        if (i6 == c) {
                            A0e2 = AnonymousClass000.A0h("Unexpected padding character ('");
                            A0e2.append(c);
                            A0e2.append("') as character #");
                            A0e2.append(i7 + 1);
                            str3 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
                        } else {
                            str3 = ") in base64 content";
                            if (!Character.isDefined(i6) || Character.isISOControl(i6)) {
                                A0e2 = AnonymousClass000.A0e();
                                str4 = "Illegal character (code 0x";
                            } else {
                                A0e2 = AnonymousClass000.A0h("Illegal character '");
                                A0e2.append((char) i6);
                                str4 = "' (code 0x";
                            }
                            A0e2.append(str4);
                            AnonymousClass000.A15(A0e2, i6);
                        }
                    }
                    String A0P = AnonymousClass000.A0P(str3, A0e2);
                    if (str2 != null) {
                        A0P = C000200j.A0H(A0P, ": ", str2);
                    }
                    return AnonymousClass000.A0E(A0P);
                }

                /* JADX WARN: Removed duplicated region for block: B:17:0x0043 A[LOOP:1: B:3:0x0011->B:17:0x0043, LOOP_END] */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                private java.lang.String A04(int r6, int r7, int r8) {
                    /*
                        r5 = this;
                        X.0bR r4 = r5.A0U
                        char[] r1 = r5.A0N
                        int r0 = r5.A06
                        int r0 = r0 - r6
                        r4.A06(r1, r6, r0)
                        char[] r3 = r4.A0A()
                        int r1 = r4.A00
                    L10:
                        r2 = r1
                    L11:
                        int r1 = r5.A06
                        int r0 = r5.A05
                        if (r1 < r0) goto L2b
                        boolean r0 = r5.A0x()
                        if (r0 != 0) goto L2b
                        java.lang.String r2 = ": was expecting closing '"
                        char r1 = (char) r8
                        java.lang.String r0 = "' for name"
                        java.lang.String r0 = X.C000200j.A0F(r2, r0, r1)
                        r5.A0p(r0)
                        r0 = 0
                        throw r0
                    L2b:
                        char r1 = A00(r5)
                        r0 = 92
                        if (r1 > r0) goto L6c
                        if (r1 != r0) goto L49
                        char r0 = r5.A0q()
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
                        int r1 = r4.A04()
                        X.0bb r0 = r5.A0T
                        java.lang.String r0 = r0.A03(r3, r2, r1, r7)
                        return r0
                    L63:
                        r0 = 32
                        if (r1 >= r0) goto L6c
                        java.lang.String r0 = "name"
                        r5.A0m(r1, r0)
                    L6c:
                        r0 = r1
                        goto L39
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03a.A04(int, int, int):java.lang.String");
                }

                private void A05() {
                    char c;
                    if (A0F(EnumC05150c0.ALLOW_COMMENTS)) {
                        if (this.A06 < this.A05 || A0x()) {
                            char[] cArr = this.A0N;
                            int i6 = this.A06;
                            int i7 = i6 + 1;
                            this.A06 = i7;
                            char c2 = cArr[i6];
                            if (c2 == '/') {
                                while (true) {
                                    if (i7 >= this.A05 && !A0x()) {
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
                                    if (this.A06 >= this.A05 && !A0x()) {
                                        break;
                                    }
                                    char[] cArr3 = this.A0N;
                                    int i9 = this.A06;
                                    int i10 = i9 + 1;
                                    this.A06 = i10;
                                    c = cArr3[i9];
                                    if (c <= '*') {
                                        if (c == '*') {
                                            if (i10 >= this.A05 && !A0x()) {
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
                                A0l(c2, "was expecting either '*' or '/' for a comment");
                            }
                            A0k(c);
                        }
                        A0p(" in a comment");
                    } else {
                        A0l(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
                    }
                    throw null;
                }

                private final void A06() {
                    int i6 = this.A06;
                    int i7 = i6;
                    int i8 = this.A05;
                    if (i6 < i8) {
                        int[] iArr = C05030bo.A04;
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
                                this.A0U.A06(cArr, i7, i6 - i7);
                                this.A06 = i6 + 1;
                                return;
                            }
                        }
                    }
                    C04820bR c04820bR = this.A0U;
                    char[] cArr2 = this.A0N;
                    int i9 = i6 - i7;
                    c04820bR.A08 = null;
                    c04820bR.A02 = -1;
                    c04820bR.A01 = 0;
                    c04820bR.A04 = null;
                    c04820bR.A09 = null;
                    if (c04820bR.A06) {
                        C04820bR.A00(c04820bR);
                    } else if (c04820bR.A07 == null) {
                        c04820bR.A07 = C04820bR.A03(c04820bR, i9);
                    }
                    c04820bR.A03 = 0;
                    c04820bR.A00 = 0;
                    if (c04820bR.A02 >= 0) {
                        C04820bR.A02(c04820bR, i9);
                    }
                    c04820bR.A04 = null;
                    c04820bR.A09 = null;
                    char[] cArr3 = c04820bR.A07;
                    int length2 = cArr3.length;
                    int i10 = c04820bR.A00;
                    int i11 = length2 - i10;
                    if (i11 >= i9) {
                        System.arraycopy(cArr2, i7, cArr3, i10, i9);
                        c04820bR.A00 += i9;
                    } else {
                        if (i11 > 0) {
                            System.arraycopy(cArr2, i7, cArr3, i10, i11);
                            i7 += i11;
                            i9 -= i11;
                        }
                        do {
                            C04820bR.A01(c04820bR, i9);
                            char[] cArr4 = c04820bR.A07;
                            int min = Math.min(cArr4.length, i9);
                            System.arraycopy(cArr2, i7, cArr4, 0, min);
                            c04820bR.A00 += min;
                            i7 += min;
                            i9 -= min;
                        } while (i9 > 0);
                    }
                    this.A06 = i6;
                    char[] A0A = c04820bR.A0A();
                    int i12 = c04820bR.A00;
                    while (true) {
                        int i13 = i12;
                        if (this.A06 >= this.A05 && !A0x()) {
                            A0p(": was expecting closing quote for a string value");
                            throw null;
                        }
                        char A002 = A00(this);
                        if (A002 <= '\\') {
                            if (A002 == '\\') {
                                A002 = A0q();
                            } else if (A002 <= '\"') {
                                if (A002 == '\"') {
                                    c04820bR.A00 = i12;
                                    return;
                                } else if (A002 < ' ') {
                                    A0m(A002, "string value");
                                }
                            }
                        }
                        if (i12 >= A0A.length) {
                            A0A = c04820bR.A09();
                            i13 = 0;
                        }
                        i12 = i13 + 1;
                        A0A[i13] = A002;
                    }
                }

                private final void A07() {
                    if (this.A06 < this.A05 || A0x()) {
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
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 != EnumC05110bw.VALUE_NUMBER_INT) {
                        if (enumC05110bw2 != EnumC05110bw.VALUE_NUMBER_FLOAT) {
                            A0o(AnonymousClass000.A0P(") not numeric, can not use numeric value accessors", AnonymousClass000.A0f(enumC05110bw2, "Current token (")));
                            throw null;
                        }
                        int i9 = 16;
                        try {
                            if (i6 == 16) {
                                C04820bR c04820bR = this.A0U;
                                char[] cArr = c04820bR.A09;
                                if (cArr == null) {
                                    int i10 = c04820bR.A02;
                                    if (i10 >= 0) {
                                        bigDecimal = new BigDecimal(c04820bR.A08, i10, c04820bR.A01);
                                    } else if (c04820bR.A03 == 0) {
                                        bigDecimal = new BigDecimal(c04820bR.A07, 0, c04820bR.A00);
                                    } else {
                                        cArr = c04820bR.A07();
                                    }
                                    this.A0H = bigDecimal;
                                }
                                bigDecimal = new BigDecimal(cArr);
                                this.A0H = bigDecimal;
                            } else {
                                String A05 = this.A0U.A05();
                                this.A00 = "2.2250738585072012e-308".equals(A05) ? Double.MIN_VALUE : Double.parseDouble(A05);
                                i9 = 8;
                            }
                            this.A07 = i9;
                            return;
                        } catch (NumberFormatException e) {
                            throw new C0ML(A0K(), C000200j.A0H("Malformed numeric value '", this.A0U.A05(), "'"), e);
                        }
                    }
                    C04820bR c04820bR2 = this.A0U;
                    char[] A0B = c04820bR2.A0B();
                    int i11 = c04820bR2.A02;
                    if (i11 < 0) {
                        i11 = 0;
                    }
                    int i12 = this.A01;
                    boolean z2 = this.A0K;
                    if (z2) {
                        i11++;
                    }
                    int i13 = 1;
                    if (i12 <= 9) {
                        i8 = C04980bj.A01(A0B, i11, i12);
                        if (z2) {
                            i8 = -i8;
                        }
                    } else {
                        if (i12 > 18) {
                            String A052 = c04820bR2.A05();
                            try {
                                String str2 = this.A0K ? C04980bj.A00 : "9223372036854775807";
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
                                    this.A0I = new BigInteger(A052);
                                    i7 = 4;
                                    this.A07 = i7;
                                    return;
                                }
                                this.A0A = Long.parseLong(A052);
                                i7 = 2;
                                this.A07 = i7;
                                return;
                            } catch (NumberFormatException e2) {
                                throw new C0ML(A0K(), C000200j.A0H("Malformed numeric value '", A052, "'"), e2);
                            }
                        }
                        int i15 = i12 - 9;
                        long A01 = (C04980bj.A01(A0B, i11, i15) * Http2Connection.DEGRADED_PONG_TIMEOUT_NS) + C04980bj.A01(A0B, i11 + i15, 9);
                        if (z2) {
                            A01 = -A01;
                        }
                        if (i12 != 10 || (!z2 ? A01 <= 2147483647L : A01 >= LibraryDBContract.VERSION_NOT_INSTALLED)) {
                            this.A0A = A01;
                            i13 = 2;
                            this.A07 = i13;
                        }
                        i8 = (int) A01;
                    }
                    this.A02 = i8;
                    this.A07 = i13;
                }

                private final char A0q() {
                    int i6;
                    if (this.A06 < this.A05 || A0x()) {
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
                                    if (i8 < this.A05 || A0x()) {
                                        char[] cArr2 = this.A0N;
                                        int i11 = this.A06;
                                        i8 = i11 + 1;
                                        this.A06 = i8;
                                        char c2 = cArr2[i11];
                                        if (c2 > 127 || (i6 = C05030bo.A03[c2]) < 0) {
                                            A0l(c2, "expected a hex-digit for character escape sequence");
                                        } else {
                                            i10 = (i10 << 4) | i6;
                                            i9++;
                                        }
                                    }
                                } while (i9 < 4);
                                return (char) i10;
                            }
                            if (!A0F(EnumC05150c0.ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER) && (c != '\'' || !A0F(EnumC05150c0.ALLOW_SINGLE_QUOTES))) {
                                A0o(AnonymousClass000.A0P(AbstractC00980Ac.A0A(c), AnonymousClass000.A0g("Unrecognized character escape ")));
                            }
                            throw null;
                        }
                        return c;
                    }
                    A0p(" in character escape sequence");
                    throw null;
                }

                /* JADX WARN: Code restructure failed: missing block: B:12:0x0012, code lost:
                
                    if (r3 <= 127) goto L11;
                 */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                private final int A0r(X.C0c5 r2, char r3, int r4) {
                    /*
                        r1 = this;
                        r0 = 92
                        if (r3 != r0) goto L1b
                        char r3 = r1.A0q()
                        r0 = 32
                        if (r3 > r0) goto L10
                        if (r4 != 0) goto L14
                        r0 = -1
                        return r0
                    L10:
                        r0 = 127(0x7f, float:1.78E-43)
                        if (r3 > r0) goto L1b
                    L14:
                        int[] r0 = r2.A04
                        r0 = r0[r3]
                        if (r0 < 0) goto L1b
                        return r0
                    L1b:
                        r0 = 0
                        java.lang.IllegalArgumentException r0 = A03(r2, r0, r3, r4)
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03a.A0r(X.0c5, char, int):int");
                }

                private final EnumC05110bw A0s(String str2, double d) {
                    C04820bR c04820bR = this.A0U;
                    c04820bR.A08 = null;
                    c04820bR.A02 = -1;
                    c04820bR.A01 = 0;
                    c04820bR.A04 = str2;
                    c04820bR.A09 = null;
                    if (c04820bR.A06) {
                        C04820bR.A00(c04820bR);
                    }
                    c04820bR.A00 = 0;
                    this.A00 = d;
                    this.A07 = 8;
                    return EnumC05110bw.VALUE_NUMBER_FLOAT;
                }

                private final void A0t() {
                    C04820bR c04820bR = this.A0U;
                    C04860bV c04860bV = c04820bR.A0A;
                    if (c04860bV == null) {
                        c04820bR.A02 = -1;
                        c04820bR.A00 = 0;
                        c04820bR.A01 = 0;
                        c04820bR.A08 = null;
                        c04820bR.A04 = null;
                        c04820bR.A09 = null;
                        if (c04820bR.A06) {
                            C04820bR.A00(c04820bR);
                        }
                    } else {
                        char[] cArr = c04820bR.A07;
                        if (cArr != null) {
                            c04820bR.A02 = -1;
                            c04820bR.A00 = 0;
                            c04820bR.A01 = 0;
                            c04820bR.A08 = null;
                            c04820bR.A04 = null;
                            c04820bR.A09 = null;
                            if (c04820bR.A06) {
                                C04820bR.A00(c04820bR);
                            }
                            c04820bR.A07 = null;
                            c04860bV.A00[2] = cArr;
                        }
                    }
                    char[] cArr2 = this.A0O;
                    if (cArr2 != null) {
                        this.A0O = null;
                        C05010bm c05010bm = this.A0S;
                        if (cArr2 == c05010bm.A01) {
                            c05010bm.A01 = null;
                            c05010bm.A03.A00[3] = cArr2;
                        }
                        throw AnonymousClass000.A0E("Trying to release buffer not owned by the context");
                    }
                    char[] cArr3 = this.A0N;
                    if (cArr3 != null) {
                        this.A0N = null;
                        C05010bm c05010bm2 = this.A0S;
                        if (cArr3 == c05010bm2.A02) {
                            c05010bm2.A02 = null;
                            c05010bm2.A03.A00[0] = cArr3;
                            return;
                        }
                        throw AnonymousClass000.A0E("Trying to release buffer not owned by the context");
                    }
                }

                private final void A0v(int i6, char c) {
                    StringBuilder A0h = AnonymousClass000.A0h("");
                    C02410Lz c02410Lz = this.A0E;
                    String A0M = AnonymousClass000.A0M(new C05160c1(this.A0S.A04, c02410Lz.A01, c02410Lz.A00, -1L, -1L), A0h);
                    StringBuilder A0h2 = AnonymousClass000.A0h("Unexpected close marker '");
                    A0h2.append((char) i6);
                    A0h2.append("': expected '");
                    A0h2.append(c);
                    A0h2.append("' (for ");
                    A0h2.append(this.A0E.A00());
                    A0h2.append(" starting at ");
                    A0h2.append(A0M);
                    A0o(AnonymousClass000.A0P(")", A0h2));
                    throw null;
                }

                private final void A0w(int i6, String str2) {
                    String A0H = C000200j.A0H("Unexpected character (", AbstractC00980Ac.A0A(i6), ") in numeric value");
                    if (str2 != null) {
                        A0H = C000200j.A0H(A0H, ": ", str2);
                    }
                    A0o(A0H);
                    throw null;
                }

                private final boolean A0x() {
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
                            if (this.A0S.A05 || A0F(EnumC05150c0.AUTO_CLOSE_SOURCE)) {
                                reader2.close();
                            }
                            this.A0G = null;
                        }
                        if (read == 0) {
                            throw new IOException(C000200j.A0C("Reader returned 0 characters when trying to read ", this.A05));
                        }
                    }
                    return false;
                }

                @Override // X.C0MK
                public final double A0G() {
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
                                    throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
                                }
                                d = this.A02;
                            }
                            this.A00 = d;
                            this.A07 |= 8;
                        }
                    }
                    return this.A00;
                }

                @Override // X.C0MK
                public final int A0I() {
                    int intValue;
                    String A0P;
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
                                    StringBuilder A0h = AnonymousClass000.A0h("Numeric value (");
                                    A0h.append(A0c());
                                    AnonymousClass000.A16(A0h, ") out of range of int (");
                                    A0P = AnonymousClass000.A0P(")", A0h);
                                    A0o(A0P);
                                    throw null;
                                }
                                if ((i7 & 8) != 0) {
                                    double d = this.A00;
                                    if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                                        intValue = (int) d;
                                        this.A02 = intValue;
                                        this.A07 |= 1;
                                    }
                                    StringBuilder A0h2 = AnonymousClass000.A0h("Numeric value (");
                                    A0h2.append(A0c());
                                    AnonymousClass000.A16(A0h2, ") out of range of int (");
                                    A0P = AnonymousClass000.A0P(")", A0h2);
                                    A0o(A0P);
                                    throw null;
                                }
                                if ((i7 & 16) == 0) {
                                    throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
                                }
                                if (A0X.compareTo(this.A0H) <= 0 && A0V.compareTo(this.A0H) >= 0) {
                                    intValue = this.A0H.intValue();
                                    this.A02 = intValue;
                                    this.A07 |= 1;
                                }
                                StringBuilder A0h22 = AnonymousClass000.A0h("Numeric value (");
                                A0h22.append(A0c());
                                AnonymousClass000.A16(A0h22, ") out of range of int (");
                                A0P = AnonymousClass000.A0P(")", A0h22);
                                A0o(A0P);
                                throw null;
                            }
                            long j = this.A0A;
                            intValue = (int) j;
                            if (intValue != j) {
                                A0P = C000200j.A0H("Numeric value (", A0c(), ") out of range of int");
                                A0o(A0P);
                                throw null;
                            }
                            this.A02 = intValue;
                            this.A07 |= 1;
                        }
                    }
                    return this.A02;
                }

                @Override // X.C0MK
                public final long A0J() {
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
                                    StringBuilder A0h = AnonymousClass000.A0h("Numeric value (");
                                    A0h.append(A0c());
                                    A0h.append(") out of range of long (");
                                    A0h.append(Long.MIN_VALUE);
                                    A0h.append(" - ");
                                    A0h.append(RecyclerView.FOREVER_NS);
                                    A0o(AnonymousClass000.A0P(")", A0h));
                                    throw null;
                                }
                                if ((i7 & 8) != 0) {
                                    double d = this.A00;
                                    if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                                        longValue = (long) d;
                                    }
                                    StringBuilder A0h2 = AnonymousClass000.A0h("Numeric value (");
                                    A0h2.append(A0c());
                                    A0h2.append(") out of range of long (");
                                    A0h2.append(Long.MIN_VALUE);
                                    A0h2.append(" - ");
                                    A0h2.append(RecyclerView.FOREVER_NS);
                                    A0o(AnonymousClass000.A0P(")", A0h2));
                                    throw null;
                                }
                                if ((i7 & 16) == 0) {
                                    throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
                                }
                                if (A0Y.compareTo(this.A0H) <= 0 && A0W.compareTo(this.A0H) >= 0) {
                                    longValue = this.A0H.longValue();
                                }
                                StringBuilder A0h22 = AnonymousClass000.A0h("Numeric value (");
                                A0h22.append(A0c());
                                A0h22.append(") out of range of long (");
                                A0h22.append(Long.MIN_VALUE);
                                A0h22.append(" - ");
                                A0h22.append(RecyclerView.FOREVER_NS);
                                A0o(AnonymousClass000.A0P(")", A0h22));
                                throw null;
                            }
                            longValue = this.A02;
                            this.A0A = longValue;
                            this.A07 |= 2;
                        }
                    }
                    return this.A0A;
                }

                @Override // X.C0MK
                public final C05160c1 A0K() {
                    int i6 = this.A06;
                    return new C05160c1(this.A0S.A04, this.A03, (i6 - this.A04) + 1, -1L, (this.A0B + i6) - 1);
                }

                @Override // X.C0MK
                public final C05160c1 A0L() {
                    Object obj2 = this.A0S.A04;
                    long j = this.A0C;
                    int i6 = this.A09;
                    int i7 = this.A08;
                    if (i7 >= 0) {
                        i7++;
                    }
                    return new C05160c1(obj2, i6, i7, -1L, j);
                }

                @Override // X.C0MK
                public final AbstractC05100bv A0M() {
                    return this.A0P;
                }

                @Override // X.C0MK
                public final Integer A0N() {
                    if (this.A07 == 0) {
                        A08(0);
                    }
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    EnumC05110bw enumC05110bw3 = EnumC05110bw.VALUE_NUMBER_INT;
                    int i6 = this.A07;
                    return enumC05110bw2 == enumC05110bw3 ? (i6 & 1) != 0 ? AnonymousClass003.A00 : (i6 & 2) != 0 ? AnonymousClass003.A01 : AnonymousClass003.A0C : (i6 & 16) != 0 ? AnonymousClass003.A0O : AnonymousClass003.A0N;
                }

                @Override // X.C0MK
                public final Number A0O() {
                    if (this.A07 == 0) {
                        A08(0);
                    }
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    EnumC05110bw enumC05110bw3 = EnumC05110bw.VALUE_NUMBER_INT;
                    int i6 = this.A07;
                    if (enumC05110bw2 == enumC05110bw3) {
                        return (i6 & 1) != 0 ? Integer.valueOf(this.A02) : (i6 & 2) != 0 ? Long.valueOf(this.A0A) : (i6 & 4) != 0 ? this.A0I : this.A0H;
                    }
                    if ((i6 & 16) != 0) {
                        return this.A0H;
                    }
                    if ((i6 & 8) == 0) {
                        throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
                    }
                    return Double.valueOf(this.A00);
                }

                @Override // X.C0MK
                public final String A0Q() {
                    if (((AbstractC00980Ac) this).A00 != EnumC05110bw.VALUE_STRING) {
                        return super.A0d(null);
                    }
                    if (this.A0L) {
                        this.A0L = false;
                        A06();
                    }
                    return this.A0U.A05();
                }

                @Override // X.C0MK
                public final BigDecimal A0R() {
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
                                valueOf = new BigDecimal(A0c());
                            } else if ((i7 & 4) != 0) {
                                valueOf = new BigDecimal(this.A0I);
                            } else {
                                if ((i7 & 2) != 0) {
                                    j = this.A0A;
                                } else {
                                    if ((i7 & 1) == 0) {
                                        throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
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

                @Override // X.C0MK
                public final BigInteger A0S() {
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
                                    throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
                                }
                                bigInteger = BigDecimal.valueOf(this.A00).toBigInteger();
                            }
                            this.A0I = bigInteger;
                            this.A07 |= 4;
                        }
                    }
                    return this.A0I;
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final int A0T() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 == null) {
                        return 0;
                    }
                    switch (enumC05110bw2.ordinal()) {
                        case 5:
                            return this.A0E.A02.length();
                        case 6:
                        default:
                            return enumC05110bw2.asCharArray().length;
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
                    return this.A0U.A04();
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final int A0U() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 != null) {
                        switch (enumC05110bw2.ordinal()) {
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

                @Override // X.AbstractC00980Ac, X.C0MK
                public final String A0b() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    return ((enumC05110bw2 == EnumC05110bw.START_OBJECT || enumC05110bw2 == EnumC05110bw.START_ARRAY) ? this.A0E.A04 : this.A0E).A02;
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final String A0c() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 != EnumC05110bw.VALUE_STRING) {
                        if (enumC05110bw2 != null) {
                            switch (enumC05110bw2.ordinal()) {
                                case 5:
                                    return this.A0E.A02;
                                case 6:
                                default:
                                    return enumC05110bw2.asString();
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
                    return this.A0U.A05();
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final String A0d(String str2) {
                    if (((AbstractC00980Ac) this).A00 != EnumC05110bw.VALUE_STRING) {
                        return super.A0d(str2);
                    }
                    if (this.A0L) {
                        this.A0L = false;
                        A06();
                    }
                    return this.A0U.A05();
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final boolean A0g() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 == EnumC05110bw.VALUE_STRING) {
                        return true;
                    }
                    if (enumC05110bw2 == EnumC05110bw.FIELD_NAME) {
                        return this.A0M;
                    }
                    return false;
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final byte[] A0h(C0c5 c0c5) {
                    int A0r;
                    int i6;
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 != EnumC05110bw.VALUE_STRING && (enumC05110bw2 != EnumC05110bw.VALUE_EMBEDDED_OBJECT || this.A0Q == null)) {
                        A0o(AnonymousClass000.A0P(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass000.A0f(enumC05110bw2, "Current token (")));
                        throw null;
                    }
                    if (!this.A0L) {
                        byte[] bArr = this.A0Q;
                        if (bArr != null) {
                            return bArr;
                        }
                        C04850bU c04850bU = this.A0F;
                        if (c04850bU == null) {
                            this.A0F = new C04850bU();
                        } else {
                            c04850bU.A01();
                        }
                        C04850bU c04850bU2 = this.A0F;
                        A0n(c0c5, c04850bU2, A0c());
                        byte[] A05 = c04850bU2.A05();
                        this.A0Q = A05;
                        return A05;
                    }
                    try {
                        C04850bU c04850bU3 = this.A0F;
                        if (c04850bU3 == null) {
                            this.A0F = new C04850bU();
                        } else {
                            c04850bU3.A01();
                        }
                        C04850bU c04850bU4 = this.A0F;
                        while (true) {
                            if (this.A06 >= this.A05) {
                                A0u();
                            }
                            char A002 = A00(this);
                            if (A002 > ' ') {
                                int i7 = A002 <= 127 ? c0c5.A04[A002] : -1;
                                if (i7 < 0) {
                                    if (A002 == '\"') {
                                        break;
                                    }
                                    i7 = A0r(c0c5, A002, 0);
                                    if (i7 < 0) {
                                    }
                                }
                                if (this.A06 >= this.A05) {
                                    A0u();
                                }
                                char A003 = A00(this);
                                if (A003 > 127 || (A0r = c0c5.A04[A003]) < 0) {
                                    A0r = A0r(c0c5, A003, 1);
                                }
                                int i8 = (i7 << 6) | A0r;
                                if (this.A06 >= this.A05) {
                                    A0u();
                                }
                                char[] cArr = this.A0N;
                                int i9 = this.A06;
                                int i10 = i9 + 1;
                                this.A06 = i10;
                                char c = cArr[i9];
                                int i11 = c <= 127 ? c0c5.A04[c] : -1;
                                if (i11 < 0) {
                                    if (i11 == -2) {
                                        if (i10 >= this.A05) {
                                            A0u();
                                        }
                                        char A004 = A00(this);
                                        char c2 = c0c5.A00;
                                        if (A004 != c2) {
                                            throw A03(c0c5, C000200j.A0F("expected padding character '", "'", c2), A004, 3);
                                        }
                                        c04850bU4.A02(i8 >> 4);
                                    } else {
                                        if (c == '\"' && !c0c5.A02) {
                                            c04850bU4.A02(i8 >> 4);
                                            break;
                                        }
                                        i11 = A0r(c0c5, c, 2);
                                    }
                                }
                                int i12 = (i8 << 6) | i11;
                                if (this.A06 >= this.A05) {
                                    A0u();
                                }
                                char A005 = A00(this);
                                if (A005 <= 127) {
                                    i6 = c0c5.A04[A005];
                                    if (i6 >= 0) {
                                        c04850bU4.A03((i12 << 6) | i6);
                                    } else if (i6 == -2) {
                                        c04850bU4.A04(i12 >> 2);
                                    }
                                }
                                if (A005 == '\"' && !c0c5.A02) {
                                    c04850bU4.A04(i12 >> 2);
                                    break;
                                }
                                i6 = A0r(c0c5, A005, 3);
                                c04850bU4.A03((i12 << 6) | i6);
                            }
                        }
                        byte[] A052 = c04850bU4.A05();
                        this.A0Q = A052;
                        this.A0L = false;
                        return A052;
                    } catch (IllegalArgumentException e) {
                        StringBuilder A0f = AnonymousClass000.A0f(c0c5, "Failed to decode VALUE_STRING as base64 (");
                        throw new C0ML(A0K(), AnonymousClass000.A0P(AnonymousClass001.A0L("): ", A0f, e), A0f));
                    }
                }

                @Override // X.AbstractC00980Ac, X.C0MK
                public final char[] A0i() {
                    EnumC05110bw enumC05110bw2 = ((AbstractC00980Ac) this).A00;
                    if (enumC05110bw2 == null) {
                        return null;
                    }
                    switch (enumC05110bw2.ordinal()) {
                        case 5:
                            if (!this.A0M) {
                                String str2 = this.A0E.A02;
                                int length = str2.length();
                                char[] cArr = this.A0O;
                                if (cArr == null) {
                                    C05010bm c05010bm = this.A0S;
                                    if (c05010bm.A01 != null) {
                                        throw AnonymousClass000.A0G("Trying to call same allocXxx() method second time");
                                    }
                                    C04860bV c04860bV = c05010bm.A03;
                                    int i6 = length;
                                    if (200 > length) {
                                        i6 = 200;
                                    }
                                    char[][] cArr2 = c04860bV.A00;
                                    cArr = cArr2[3];
                                    if (cArr == null || cArr.length < i6) {
                                        cArr = new char[i6];
                                    } else {
                                        cArr2[3] = null;
                                    }
                                    c05010bm.A01 = cArr;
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
                            return enumC05110bw2.asCharArray();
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

                @Override // X.AbstractC00980Ac
                public final void A0j() {
                    C02410Lz c02410Lz = this.A0E;
                    if (((AbstractC05120bx) c02410Lz).A01 == 0) {
                        return;
                    }
                    StringBuilder A0h = AnonymousClass000.A0h(": expected close marker for ");
                    A0h.append(c02410Lz.A00());
                    A0h.append(" (from ");
                    A0h.append(new C05160c1(this.A0S.A04, c02410Lz.A01, c02410Lz.A00, -1L, -1L));
                    A0p(AnonymousClass000.A0P(")", A0h));
                    throw null;
                }

                @Override // X.AbstractC00980Ac, X.C0MK, java.io.Closeable, java.lang.AutoCloseable
                public final void close() {
                    C04910bb c04910bb3;
                    if (!this.A0J) {
                        this.A0J = true;
                        try {
                            Reader reader = this.A0G;
                            if (reader != null) {
                                if (this.A0S.A05 || A0F(EnumC05150c0.AUTO_CLOSE_SOURCE)) {
                                    reader.close();
                                }
                                this.A0G = null;
                            }
                        } finally {
                            A0t();
                        }
                    }
                    C04910bb c04910bb4 = this.A0T;
                    if (!c04910bb4.A05 || (c04910bb3 = c04910bb4.A04) == null) {
                        return;
                    }
                    int i6 = c04910bb4.A02;
                    if (i6 > 12000 || c04910bb4.A01 > 63) {
                        synchronized (c04910bb3) {
                            C04910bb.A02(c04910bb3);
                            c04910bb3.A05 = false;
                        }
                    } else if (i6 > c04910bb3.A02) {
                        synchronized (c04910bb3) {
                            c04910bb3.A07 = c04910bb4.A07;
                            c04910bb3.A06 = c04910bb4.A06;
                            c04910bb3.A02 = c04910bb4.A02;
                            c04910bb3.A03 = c04910bb4.A03;
                            c04910bb3.A00 = c04910bb4.A00;
                            c04910bb3.A01 = c04910bb4.A01;
                            c04910bb3.A05 = false;
                        }
                    }
                    c04910bb4.A05 = false;
                }

                static {
                    BigInteger valueOf = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
                    A0b = valueOf;
                    BigInteger valueOf2 = BigInteger.valueOf(2147483647L);
                    A0Z = valueOf2;
                    BigInteger valueOf3 = BigInteger.valueOf(Long.MIN_VALUE);
                    A0c = valueOf3;
                    BigInteger valueOf4 = BigInteger.valueOf(RecyclerView.FOREVER_NS);
                    A0a = valueOf4;
                    A0Y = new BigDecimal(valueOf3);
                    A0W = new BigDecimal(valueOf4);
                    A0X = new BigDecimal(valueOf);
                    A0V = new BigDecimal(valueOf2);
                }

                {
                    ((C0MK) this).A00 = i4;
                    this.A0S = A00;
                    C04860bV c04860bV = A00.A03;
                    this.A0U = new C04820bR(c04860bV);
                    this.A0E = new C02410Lz(null, 0, 1, 0);
                    this.A0L = false;
                    this.A0G = stringReader;
                    if (A00.A02 != null) {
                        throw AnonymousClass000.A0G("Trying to call same allocXxx() method second time");
                    }
                    char[][] cArr = c04860bV.A00;
                    char[] cArr2 = cArr[0];
                    if (cArr2 == null || cArr2.length < 2000) {
                        cArr2 = new char[RecyclerView.MAX_SCROLL_DURATION];
                    } else {
                        cArr[0] = null;
                    }
                    A00.A02 = cArr2;
                    this.A0N = cArr2;
                    this.A0P = abstractC05100bv;
                    this.A0T = c04910bb2;
                    this.A0R = c04910bb2.A08;
                }

                private final void A09(String str2, int i6) {
                    char c;
                    int length = str2.length();
                    while (true) {
                        if ((this.A06 >= this.A05 && !A0x()) || this.A0N[this.A06] != str2.charAt(i6)) {
                            break;
                        }
                        int i7 = this.A06 + 1;
                        this.A06 = i7;
                        i6++;
                        if (i6 >= length) {
                            if ((i7 >= this.A05 && !A0x()) || (c = this.A0N[this.A06]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                                return;
                            }
                        }
                    }
                    StringBuilder A0h = AnonymousClass000.A0h(str2.substring(0, i6));
                    while (true) {
                        if (this.A06 >= this.A05 && !A0x()) {
                            break;
                        }
                        char c2 = this.A0N[this.A06];
                        if (!Character.isJavaIdentifierPart(c2)) {
                            break;
                        }
                        this.A06++;
                        A0h.append(c2);
                    }
                    A0o(C000200j.A0H("Unrecognized token '", A0h.toString(), "': was expecting "));
                    throw null;
                }

                private final void A0u() {
                    if (A0x()) {
                        return;
                    }
                    A0p(AnonymousClass000.A0M(((AbstractC00980Ac) this).A00, AnonymousClass000.A0h(" in ")));
                    throw null;
                }

                @Override // X.C0MK
                public final float A0H() {
                    return (float) A0G();
                }
            };
            C0LL A08 = c02280Kr._typeFactory.A08(null, abstractC04880bY.A00);
            try {
                EnumC05110bw A0Y = abstractC00980Ac.A0Y();
                if (A0Y == null && (A0Y = abstractC00980Ac.A0Z()) == null) {
                    throw C0LC.A00(abstractC00980Ac, "No content to map due to end-of-input");
                }
                if (A0Y == EnumC05110bw.VALUE_NULL) {
                    obj = C02280Kr.A00(new C06L(abstractC00980Ac, c02280Kr._deserializationConfig, (C06L) c02280Kr._deserializationContext), A08, c02280Kr).A0M();
                } else if (A0Y == EnumC05110bw.END_ARRAY || A0Y == (enumC05110bw = EnumC05110bw.END_OBJECT)) {
                    obj = null;
                } else {
                    C06R c06r = c02280Kr._deserializationConfig;
                    C06L c06l = new C06L(abstractC00980Ac, c06r, (C06L) c02280Kr._deserializationContext);
                    JsonDeserializer A002 = C02280Kr.A00(c06l, A08, c02280Kr);
                    String str2 = c06r._rootName;
                    if (str2 != null ? AnonymousClass000.A1R(str2.length()) : c06r.A0A(C0LN.UNWRAP_ROOT_VALUE)) {
                        if (str2 == null) {
                            str2 = c02280Kr._rootNames.A00(c06r, A08._class)._value;
                        }
                        if (abstractC00980Ac.A0Y() != EnumC05110bw.START_OBJECT) {
                            A0e = AnonymousClass000.A0e();
                            str = "Current token not START_OBJECT (needed to unwrap root name '";
                        } else if (abstractC00980Ac.A0Z() == EnumC05110bw.FIELD_NAME) {
                            String A0b = abstractC00980Ac.A0b();
                            if (!str2.equals(A0b)) {
                                A0e = AnonymousClass000.A0h("Root name '");
                                A0e.append(A0b);
                                A0e.append("' does not match expected ('");
                                A0e.append(str2);
                                A0e.append("') for type ");
                                A0e.append(A08);
                                throw C0LC.A00(abstractC00980Ac, A0e.toString());
                            }
                            abstractC00980Ac.A0Z();
                            obj = A002.A0O(abstractC00980Ac, c06l);
                            if (abstractC00980Ac.A0Z() != enumC05110bw) {
                                A0e = AnonymousClass000.A0e();
                                str = "Current token not END_OBJECT (to match wrapper object with root name '";
                            }
                        } else {
                            A0e = AnonymousClass000.A0e();
                            str = "Current token not FIELD_NAME (to contain expected root name '";
                        }
                        C06910gm.A1K(str, str2, "'), but ", A0e);
                        A0e.append(abstractC00980Ac.A0Y());
                        throw C0LC.A00(abstractC00980Ac, A0e.toString());
                    }
                    obj = A002.A0O(abstractC00980Ac, c06l);
                }
                abstractC00980Ac.A0e();
                C0U5.A01(obj);
                return (List) obj;
            } finally {
                try {
                    abstractC00980Ac.close();
                } catch (IOException unused) {
                }
            }
        } catch (IOException e) {
            C0H2.A03("PublicKeyStoreImpl", "readFromStorage: failure", e);
            return AnonymousClass000.A0i();
        }
    }

    public final boolean A01() {
        C15I c15i = this.A00;
        C15I.A00(c15i);
        C15H c15h = new C15H(c15i);
        C15H.A01(c15h);
        Map map = c15h.A00;
        map.put("keys", C15I.A0B);
        int seconds = (int) TimeUnit.MILLISECONDS.toSeconds(System.currentTimeMillis());
        C15H.A01(c15h);
        map.put("ts", Integer.valueOf(seconds));
        return c15h.A04();
    }

    public final boolean A02(List list) {
        C15I c15i = this.A00;
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C1CU c1cu = (C1CU) it.next();
            PeerPublicKeyWireModel peerPublicKeyWireModel = new PeerPublicKeyWireModel();
            peerPublicKeyWireModel.A01 = c1cu.A03;
            byte[] bArr = c1cu.A05;
            byte[] copyOf = Arrays.copyOf(bArr, bArr.length);
            C0U5.A01(copyOf);
            peerPublicKeyWireModel.A04 = copyOf;
            String name = c1cu.A01.name();
            C0U5.A04(name, 0);
            peerPublicKeyWireModel.A03 = name;
            String name2 = c1cu.A02.name();
            C0U5.A04(name2, 0);
            peerPublicKeyWireModel.A02 = name2;
            peerPublicKeyWireModel.A00 = c1cu.A00;
            A0i.add(peerPublicKeyWireModel);
        }
        final StringWriter stringWriter = new StringWriter();
        try {
            C0MO c0mo = this.A01;
            final C05010bm A00 = C0MO.A00(stringWriter, false);
            final int i = c0mo._generatorFeatures;
            final AbstractC05100bv abstractC05100bv = c0mo._objectCodec;
            C06T c06t = new C06T(abstractC05100bv, A00, stringWriter, i) { // from class: X.03Z
                public static final char[] A06 = C05030bo.A02();
                public int A00;
                public int A01 = 0;
                public int A02 = 0;
                public char[] A03;
                public char[] A04;
                public final Writer A05;

                private void A05(int i2, char c) {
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
                            throw AnonymousClass000.A0I("getEscapeSequence");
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
                            cArr3[7] = cArr4[c & 15];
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
                            cArr[i3] = cArr5[i10 & 15];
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

                public static char A00(C03Z c03z) {
                    char[] cArr = c03z.A03;
                    int i2 = c03z.A02;
                    c03z.A02 = i2 + 1;
                    cArr[i2] = '\"';
                    return '\"';
                }

                private int A01(char[] cArr, char c, int i2, int i3, int i4) {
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
                        throw AnonymousClass000.A0I("getEscapeSequence");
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
                        cArr3[7] = cArr4[c & 15];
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
                        cArr[i11] = cArr5[i10 & 15];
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
                    cArr[i13] = cArr6[c & 15];
                    return i13 - 5;
                }

                private void A02() {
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

                private final void A03() {
                    int i2 = this.A02;
                    int i3 = this.A01;
                    int i4 = i2 - i3;
                    if (i4 > 0) {
                        this.A01 = 0;
                        this.A02 = 0;
                        this.A05.write(this.A03, i3, i4);
                    }
                }

                private void A04(int i2, char c) {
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
                        throw AnonymousClass000.A0I("getEscapeSequence");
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
                        cArr2[i10] = cArr3[i9 & 15];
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
                    cArr2[i12] = cArr4[c & 15];
                    this.A02 = i12;
                }

                public static void A06(C03Z c03z, char c) {
                    char[] cArr = c03z.A03;
                    int i2 = c03z.A02;
                    c03z.A02 = i2 + 1;
                    cArr[i2] = c;
                }

                public static void A07(C03Z c03z, int i2) {
                    if (i2 >= c03z.A00) {
                        c03z.A03();
                    }
                }

                public static void A08(C03Z c03z, Object obj, int i2, int i3) {
                    System.arraycopy(obj, i2, c03z.A03, c03z.A02, i3);
                    c03z.A02 += i3;
                }

                public static void A09(C03Z c03z, char[] cArr, int i2) {
                    int i3 = (i2 >> 8) & 255;
                    int i4 = i2 & 255;
                    char[] cArr2 = A06;
                    cArr[10] = cArr2[i3 >> 4];
                    cArr[11] = cArr2[i3 & 15];
                    cArr[12] = cArr2[i4 >> 4];
                    cArr[13] = cArr2[i4 & 15];
                    c03z.A05.write(cArr, 8, 6);
                }

                private void A0A(Object obj) {
                    int i2 = this.A02;
                    int i3 = this.A00;
                    if (i2 >= i3) {
                        A03();
                    }
                    char A002 = A00(this);
                    A0X(obj.toString());
                    if (this.A02 >= i3) {
                        A03();
                    }
                    A06(this, A002);
                }

                /* JADX WARN: Removed duplicated region for block: B:17:0x003c A[EDGE_INSN: B:17:0x003c->B:18:0x003c BREAK  A[LOOP:2: B:11:0x0032->B:31:?], SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:31:? A[LOOP:2: B:11:0x0032->B:31:?, LOOP_END, SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:77:0x00ce  */
                /* JADX WARN: Removed duplicated region for block: B:80:0x00d3 A[SYNTHETIC] */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                private void A0B(java.lang.String r22) {
                    /*
                        Method dump skipped, instructions count: 280
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03Z.A0B(java.lang.String):void");
                }

                private char[] A0C() {
                    char[] cArr = {'\\', 0, '\\', 'u', '0', '0', 0, 0, '\\', 'u', 0, 0, 0, 0};
                    this.A04 = cArr;
                    return cArr;
                }

                @Override // X.C0MM
                public final void A0G() {
                    C02380Lr c02380Lr = ((C0Ae) this).A00;
                    if (((AbstractC05120bx) c02380Lr).A01 != 1) {
                        throw new C0MN(AnonymousClass000.A0P(c02380Lr.A00(), AnonymousClass000.A0g("Current context not an ARRAY but ")));
                    }
                    InterfaceC05090bu interfaceC05090bu = ((C0MM) this).A00;
                    if (interfaceC05090bu != null) {
                        int i2 = ((AbstractC05120bx) c02380Lr).A00 + 1;
                        C0LZ c0lz = (C0LZ) interfaceC05090bu;
                        InterfaceC04840bT interfaceC04840bT = c0lz._arrayIndenter;
                        if (!interfaceC04840bT.A4i()) {
                            c0lz.A00--;
                        }
                        if (i2 > 0) {
                            interfaceC04840bT.A8b(this, c0lz.A00);
                        } else {
                            A0L(' ');
                        }
                        A0L(']');
                    } else {
                        A07(this, this.A02);
                        char[] cArr = this.A03;
                        int i3 = this.A02;
                        this.A02 = i3 + 1;
                        cArr[i3] = ']';
                    }
                    ((C0Ae) this).A00 = ((C0Ae) this).A00.A02;
                }

                @Override // X.C0MM
                public final void A0H() {
                    C02380Lr c02380Lr = ((C0Ae) this).A00;
                    if (((AbstractC05120bx) c02380Lr).A01 != 2) {
                        throw new C0MN(AnonymousClass000.A0P(c02380Lr.A00(), AnonymousClass000.A0g("Current context not an object but ")));
                    }
                    InterfaceC05090bu interfaceC05090bu = ((C0MM) this).A00;
                    if (interfaceC05090bu != null) {
                        int i2 = ((AbstractC05120bx) c02380Lr).A00 + 1;
                        C0LZ c0lz = (C0LZ) interfaceC05090bu;
                        InterfaceC04840bT interfaceC04840bT = c0lz._objectIndenter;
                        if (!interfaceC04840bT.A4i()) {
                            c0lz.A00--;
                        }
                        if (i2 > 0) {
                            interfaceC04840bT.A8b(this, c0lz.A00);
                        } else {
                            A0L(' ');
                        }
                        A0L('}');
                    } else {
                        A07(this, this.A02);
                        char[] cArr = this.A03;
                        int i3 = this.A02;
                        this.A02 = i3 + 1;
                        cArr[i3] = '}';
                    }
                    ((C0Ae) this).A00 = ((C0Ae) this).A00.A02;
                }

                @Override // X.C0MM
                public final void A0I() {
                    A0g("write null value");
                    A02();
                }

                @Override // X.C0MM
                public final void A0J() {
                    A0g("start an array");
                    C02380Lr c02380Lr = ((C0Ae) this).A00;
                    ((C0Ae) this).A00 = C0MM.A0D(c02380Lr.A00, c02380Lr, 1);
                    InterfaceC05090bu interfaceC05090bu = ((C0MM) this).A00;
                    if (interfaceC05090bu != null) {
                        C0LZ c0lz = (C0LZ) interfaceC05090bu;
                        if (!c0lz._arrayIndenter.A4i()) {
                            c0lz.A00++;
                        }
                        A0L('[');
                        return;
                    }
                    A07(this, this.A02);
                    char[] cArr = this.A03;
                    int i2 = this.A02;
                    this.A02 = i2 + 1;
                    cArr[i2] = '[';
                }

                @Override // X.C0MM
                public final void A0K() {
                    A0g("start an object");
                    C02380Lr c02380Lr = ((C0Ae) this).A00;
                    ((C0Ae) this).A00 = C0MM.A0D(c02380Lr.A00, c02380Lr, 2);
                    InterfaceC05090bu interfaceC05090bu = ((C0MM) this).A00;
                    if (interfaceC05090bu != null) {
                        C0LZ c0lz = (C0LZ) interfaceC05090bu;
                        A0L('{');
                        if (c0lz._objectIndenter.A4i()) {
                            return;
                        }
                        c0lz.A00++;
                        return;
                    }
                    A07(this, this.A02);
                    char[] cArr = this.A03;
                    int i2 = this.A02;
                    this.A02 = i2 + 1;
                    cArr[i2] = '{';
                }

                @Override // X.C0MM
                public final void A0L(char c) {
                    A07(this, this.A02);
                    A06(this, c);
                }

                @Override // X.C0MM
                public final void A0M(double d) {
                    if (((C0Ae) this).A03 || ((Double.isNaN(d) || Double.isInfinite(d)) && A0h(EnumC05170c2.QUOTE_NON_NUMERIC_NUMBERS))) {
                        A0Z(String.valueOf(d));
                    } else {
                        A0g("write number");
                        A0X(String.valueOf(d));
                    }
                }

                @Override // X.C0MM
                public final void A0N(float f) {
                    if (((C0Ae) this).A03 || ((Float.isNaN(f) || Float.isInfinite(f)) && A0h(EnumC05170c2.QUOTE_NON_NUMERIC_NUMBERS))) {
                        A0Z(String.valueOf(f));
                    } else {
                        A0g("write number");
                        A0X(String.valueOf(f));
                    }
                }

                @Override // X.C0MM
                public final void A0O(int i2) {
                    A0g("write number");
                    if (!((C0Ae) this).A03) {
                        A07(this, this.A02 + 11);
                        this.A02 = C04970bi.A00(this.A03, i2, this.A02);
                        return;
                    }
                    A07(this, this.A02 + 13);
                    char[] cArr = this.A03;
                    int i3 = this.A02;
                    int i4 = i3 + 1;
                    this.A02 = i4;
                    cArr[i3] = '\"';
                    int A002 = C04970bi.A00(cArr, i2, i4);
                    this.A02 = A002;
                    char[] cArr2 = this.A03;
                    this.A02 = A002 + 1;
                    cArr2[A002] = '\"';
                }

                @Override // X.C0MM
                public final void A0P(long j) {
                    A0g("write number");
                    if (!((C0Ae) this).A03) {
                        A07(this, this.A02 + 21);
                        this.A02 = C04970bi.A03(this.A03, this.A02, j);
                        return;
                    }
                    A07(this, this.A02 + 23);
                    char[] cArr = this.A03;
                    int i2 = this.A02;
                    int i3 = i2 + 1;
                    this.A02 = i3;
                    cArr[i2] = '\"';
                    int A03 = C04970bi.A03(cArr, i3, j);
                    this.A02 = A03;
                    char[] cArr2 = this.A03;
                    this.A02 = A03 + 1;
                    cArr2[A03] = '\"';
                }

                @Override // X.C0MM
                public final void A0Q(C0c5 c0c5, byte[] bArr2, int i2, int i3) {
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
                    int i12 = c0c5.A01 >> 2;
                    while (i4 <= i10) {
                        if (i8 > i11) {
                            A03();
                        }
                        int i13 = i4 + 1;
                        int i14 = i13 + 1;
                        int i15 = ((bArr2[i4] << 8) | (bArr2[i13] & 255)) << 8;
                        i4 = i14 + 1;
                        int i16 = i15 | (bArr2[i14] & 255);
                        char[] cArr2 = this.A03;
                        int i17 = this.A02;
                        int i18 = i17 + 1;
                        char[] cArr3 = c0c5.A03;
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
                        int i24 = bArr2[i4] << 16;
                        if (i22 == 2) {
                            i24 |= (bArr2[i23] & 255) << 8;
                        }
                        char[] cArr4 = this.A03;
                        int i25 = this.A02;
                        int i26 = i25 + 1;
                        char[] cArr5 = c0c5.A03;
                        cArr4[i25] = cArr5[(i24 >> 18) & 63];
                        i8 = i26 + 1;
                        cArr4[i26] = cArr5[(i24 >> 12) & 63];
                        if (c0c5.A02) {
                            int i27 = i8 + 1;
                            cArr4[i8] = i22 == 2 ? cArr5[(i24 >> 6) & 63] : c0c5.A00;
                            i8 = i27 + 1;
                            cArr4[i27] = c0c5.A00;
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

                @Override // X.C0MM
                public final void A0R(InterfaceC05080bt interfaceC05080bt) {
                    int i2;
                    char c;
                    int A01 = ((C0Ae) this).A00.A01(((C0MJ) interfaceC05080bt)._value);
                    if (A01 == 4) {
                        throw new C0MN("Can not write a field name, expecting a value");
                    }
                    boolean A1O = AnonymousClass000.A1O(A01);
                    InterfaceC05090bu interfaceC05090bu = ((C0MM) this).A00;
                    if (interfaceC05090bu != null) {
                        C0LZ c0lz = (C0LZ) interfaceC05090bu;
                        if (A1O) {
                            A0L(',');
                        }
                        c0lz._objectIndenter.A8b(this, c0lz.A00);
                        char[] A1K = interfaceC05080bt.A1K();
                        if (!A0h(EnumC05170c2.QUOTE_FIELD_NAMES)) {
                            A0e(A1K, 0, A1K.length);
                            return;
                        }
                        int i3 = this.A02;
                        i2 = this.A00;
                        if (i3 >= i2) {
                            A03();
                        }
                        c = A00(this);
                        A0e(A1K, 0, A1K.length);
                    } else {
                        int i4 = this.A02 + 1;
                        i2 = this.A00;
                        if (i4 >= i2) {
                            A03();
                        }
                        if (A1O) {
                            char[] cArr = this.A03;
                            int i5 = this.A02;
                            this.A02 = i5 + 1;
                            cArr[i5] = ',';
                        }
                        char[] A1K2 = interfaceC05080bt.A1K();
                        if (!A0h(EnumC05170c2.QUOTE_FIELD_NAMES)) {
                            A0e(A1K2, 0, A1K2.length);
                            return;
                        }
                        char[] cArr2 = this.A03;
                        int i6 = this.A02;
                        int i7 = i6 + 1;
                        this.A02 = i7;
                        c = '\"';
                        cArr2[i6] = '\"';
                        int length = A1K2.length;
                        if (i7 + length + 1 < i2) {
                            System.arraycopy(A1K2, 0, cArr2, i7, length);
                            int i8 = this.A02 + length;
                            this.A02 = i8;
                            char[] cArr3 = this.A03;
                            this.A02 = i8 + 1;
                            cArr3[i8] = '\"';
                            return;
                        }
                        A0e(A1K2, 0, length);
                    }
                    if (this.A02 >= i2) {
                        A03();
                    }
                    A06(this, c);
                }

                @Override // X.C0MM
                public final void A0S(InterfaceC05080bt interfaceC05080bt) {
                    A0X(((C0MJ) interfaceC05080bt)._value);
                }

                @Override // X.C0MM
                public final void A0T(InterfaceC05080bt interfaceC05080bt) {
                    A0g("write text value");
                    int i2 = this.A02;
                    int i3 = this.A00;
                    if (i2 >= i3) {
                        A03();
                    }
                    char A002 = A00(this);
                    char[] A1K = interfaceC05080bt.A1K();
                    int length = A1K.length;
                    if (length < 32) {
                        if (length > i3 - this.A02) {
                            A03();
                        }
                        A08(this, A1K, 0, length);
                    } else {
                        A03();
                        this.A05.write(A1K, 0, length);
                    }
                    if (this.A02 >= i3) {
                        A03();
                    }
                    A06(this, A002);
                }

                /* JADX WARN: Code restructure failed: missing block: B:29:0x006b, code lost:
                
                    if (A0h(X.EnumC05170c2.QUOTE_FIELD_NAMES) == false) goto L28;
                 */
                @Override // X.C0MM
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A0V(java.lang.String r5) {
                    /*
                        r4 = this;
                        X.0Lr r0 = r4.A00
                        int r1 = r0.A01(r5)
                        r0 = 4
                        if (r1 != r0) goto L11
                        java.lang.String r1 = "Can not write a field name, expecting a value"
                        X.0MN r0 = new X.0MN
                        r0.<init>(r1)
                        throw r0
                    L11:
                        boolean r1 = X.AnonymousClass000.A1O(r1)
                        X.0bu r2 = r4.A00
                        if (r2 == 0) goto L4c
                        X.0LZ r2 = (X.C0LZ) r2
                        if (r1 == 0) goto L22
                        r0 = 44
                        r4.A0L(r0)
                    L22:
                        X.0bT r1 = r2._objectIndenter
                        int r0 = r2.A00
                        r1.A8b(r4, r0)
                        X.0c2 r0 = X.EnumC05170c2.QUOTE_FIELD_NAMES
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
                        X.0c2 r0 = X.EnumC05170c2.QUOTE_FIELD_NAMES
                        boolean r0 = r4.A0h(r0)
                        if (r0 != 0) goto L3a
                    L6d:
                        r4.A0B(r5)
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03Z.A0V(java.lang.String):void");
                }

                @Override // X.C0MM
                public final void A0W(String str) {
                    A0g("write number");
                    if (((C0Ae) this).A03) {
                        A0A(str);
                    } else {
                        A0X(str);
                    }
                }

                @Override // X.C0MM
                public final void A0Z(String str) {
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
                    char A002 = A00(this);
                    A0B(str);
                    if (this.A02 >= i3) {
                        A03();
                    }
                    A06(this, A002);
                }

                @Override // X.C0MM
                public final void A0a(BigDecimal bigDecimal) {
                    A0g("write number");
                    if (bigDecimal == null) {
                        A02();
                    } else if (((C0Ae) this).A03) {
                        A0A(bigDecimal);
                    } else {
                        A0X(bigDecimal.toString());
                    }
                }

                @Override // X.C0MM
                public final void A0b(BigInteger bigInteger) {
                    A0g("write number");
                    if (bigInteger == null) {
                        A02();
                    } else if (((C0Ae) this).A03) {
                        A0A(bigInteger);
                    } else {
                        A0X(bigInteger.toString());
                    }
                }

                @Override // X.C0MM
                public final void A0c(short s) {
                    A0g("write number");
                    if (!((C0Ae) this).A03) {
                        A07(this, this.A02 + 6);
                        this.A02 = C04970bi.A00(this.A03, s, this.A02);
                        return;
                    }
                    A07(this, this.A02 + 8);
                    char[] cArr = this.A03;
                    int i2 = this.A02;
                    int i3 = i2 + 1;
                    this.A02 = i3;
                    cArr[i2] = '\"';
                    int A002 = C04970bi.A00(cArr, s, i3);
                    this.A02 = A002;
                    char[] cArr2 = this.A03;
                    this.A02 = A002 + 1;
                    cArr2[A002] = '\"';
                }

                @Override // X.C0MM
                public final void A0d(boolean z) {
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

                @Override // X.C0MM
                public final void A0e(char[] cArr, int i2, int i3) {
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
                @Override // X.C0MM
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A0f(char[] r11, int r12, int r13) {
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
                    throw new UnsupportedOperationException("Method not decompiled: X.C03Z.A0f(char[], int, int):void");
                }

                /* JADX WARN: Removed duplicated region for block: B:12:0x0039  */
                /* JADX WARN: Removed duplicated region for block: B:29:0x004e  */
                @Override // X.C0Ae
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A0g(java.lang.String r7) {
                    /*
                        r6 = this;
                        X.0Lr r5 = r6.A00
                        int r4 = r5.A01
                        r2 = 2
                        r3 = 1
                        if (r4 != r2) goto L1a
                        java.lang.String r0 = r5.A01
                        if (r0 != 0) goto L2b
                        java.lang.String r1 = "Can not "
                        java.lang.String r0 = ", expecting field name"
                        java.lang.String r1 = X.C000200j.A0H(r1, r7, r0)
                        X.0MN r0 = new X.0MN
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
                        X.0bu r2 = r6.A00
                        if (r2 != 0) goto L4e
                        r0 = 1
                        if (r3 == r0) goto L74
                        r0 = 2
                        if (r3 == r0) goto L77
                        r0 = 3
                        if (r3 != r0) goto L4d
                        X.0bt r0 = r6.A01
                        if (r0 == 0) goto L4d
                        X.0MJ r0 = (X.C0MJ) r0
                        java.lang.String r0 = r0._value
                    L4a:
                        r6.A0X(r0)
                    L4d:
                        return
                    L4e:
                        r0 = 1
                        if (r3 == 0) goto L67
                        if (r3 == r0) goto L8f
                        r0 = 2
                        X.0LZ r2 = (X.C0LZ) r2
                        if (r3 == r0) goto L60
                        X.0bt r0 = r2._rootSeparator
                        if (r0 == 0) goto L4d
                        r6.A0S(r0)
                        return
                    L60:
                        boolean r0 = r2._spacesInObjectEntries
                        if (r0 == 0) goto L89
                        java.lang.String r0 = " : "
                        goto L4a
                    L67:
                        if (r4 != r0) goto L6c
                        X.0LZ r2 = (X.C0LZ) r2
                        goto L96
                    L6c:
                        r0 = 2
                        if (r4 != r0) goto L4d
                        X.0LZ r2 = (X.C0LZ) r2
                        X.0bT r1 = r2._objectIndenter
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
                        r6.A0L(r0)
                        return
                    L8f:
                        X.0LZ r2 = (X.C0LZ) r2
                        r0 = 44
                        r6.A0L(r0)
                    L96:
                        X.0bT r1 = r2._arrayIndenter
                    L98:
                        int r0 = r2.A00
                        r1.A8b(r6, r0)
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C03Z.A0g(java.lang.String):void");
                }

                {
                    this.A05 = stringWriter;
                    if (A00.A00 != null) {
                        throw AnonymousClass000.A0G("Trying to call same allocXxx() method second time");
                    }
                    char[][] cArr = A00.A03.A00;
                    char[] cArr2 = cArr[1];
                    if (cArr2 == null || cArr2.length < 2000) {
                        cArr2 = new char[RecyclerView.MAX_SCROLL_DURATION];
                    } else {
                        cArr[1] = null;
                    }
                    A00.A00 = cArr2;
                    this.A03 = cArr2;
                    this.A00 = cArr2.length;
                }

                @Override // X.C0MM
                public final void A0X(String str) {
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

                @Override // X.C0Ae, X.C0MM, java.io.Closeable, java.lang.AutoCloseable
                public final void close() {
                    super.close();
                    if (this.A03 != null && A0h(EnumC05170c2.AUTO_CLOSE_JSON_CONTENT)) {
                        while (true) {
                            int i2 = ((AbstractC05120bx) ((C0Ae) this).A00).A01;
                            if (i2 != 1) {
                                if (i2 != 2) {
                                    break;
                                } else {
                                    A0H();
                                }
                            } else {
                                A0G();
                            }
                        }
                    }
                    A03();
                    Writer writer = this.A05;
                    if (writer != null) {
                        if (((C06T) this).A03.A05 || A0h(EnumC05170c2.AUTO_CLOSE_TARGET)) {
                            writer.close();
                        } else if (A0h(EnumC05170c2.FLUSH_PASSED_TO_STREAM)) {
                            writer.flush();
                        }
                    }
                    char[] cArr = this.A03;
                    if (cArr != null) {
                        this.A03 = null;
                        C05010bm c05010bm = ((C06T) this).A03;
                        if (cArr != c05010bm.A00) {
                            throw AnonymousClass000.A0E("Trying to release buffer not owned by the context");
                        }
                        c05010bm.A00 = null;
                        c05010bm.A03.A00[1] = cArr;
                    }
                }

                @Override // X.C0Ae, X.C0MM, java.io.Flushable
                public final void flush() {
                    A03();
                    Writer writer = this.A05;
                    if (writer == null || !A0h(EnumC05170c2.FLUSH_PASSED_TO_STREAM)) {
                        return;
                    }
                    writer.flush();
                }
            };
            InterfaceC05080bt interfaceC05080bt = c0mo._rootValueSeparator;
            if (interfaceC05080bt != C0MO.A02) {
                c06t.A01 = interfaceC05080bt;
            }
            try {
                c06t.A0F(this.A02);
                c06t.A0U(A0i);
                c06t.close();
                String obj = stringWriter.toString();
                C0U5.A01(obj);
                C15I.A00(c15i);
                C15H c15h = new C15H(c15i);
                C15H.A01(c15h);
                Map map = c15h.A00;
                map.put("keys", obj);
                int seconds = (int) TimeUnit.MILLISECONDS.toSeconds(System.currentTimeMillis());
                C15H.A01(c15h);
                map.put("ts", Integer.valueOf(seconds));
                return c15h.A04();
            } finally {
            }
        } catch (IOException e) {
            C0H2.A03("PublicKeyStoreImpl", "writeToStorage: failure", e);
            return false;
        }
    }
}
