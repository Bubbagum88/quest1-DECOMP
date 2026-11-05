package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.05c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC004605c extends AnonymousClass082 {
    public double A00;
    public int A05;
    public int A07;
    public long A0A;
    public EnumC05350hH A0C;
    public C0OS A0D;
    public BigDecimal A0F;
    public BigInteger A0G;
    public boolean A0I;
    public boolean A0K;
    public byte[] A0L;
    public final C2Tm A0N;
    public final C05250gz A0O;
    public static final BigInteger A0V = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigInteger A0T = BigInteger.valueOf(2147483647L);
    public static final BigInteger A0W = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger A0U = BigInteger.valueOf(Long.MAX_VALUE);
    public static final BigDecimal A0S = new BigDecimal(A0W);
    public static final BigDecimal A0Q = new BigDecimal(A0U);
    public static final BigDecimal A0R = new BigDecimal(A0V);
    public static final BigDecimal A0P = new BigDecimal(A0T);
    public int A04 = 0;
    public int A03 = 0;
    public long A0J = 0;
    public int A01 = 1;
    public int A02 = 0;
    public long A0B = 0;
    public int A09 = 1;
    public int A08 = 0;
    public char[] A0M = null;
    public boolean A0H = false;
    public C2Mt A0E = null;
    public int A06 = 0;

    @Override // kotlin.C0OW
    public final Object A0Q() throws IOException {
        return null;
    }

    public abstract char A0s() throws IOException;

    public abstract void A0w() throws IOException;

    public abstract boolean A0z() throws IOException;

    public static final IllegalArgumentException A00(C05450hU c05450hU, String str, int i, int i2) throws IllegalArgumentException {
        String str2;
        StringBuilder sbA0b;
        String str3;
        if (i <= 32) {
            sbA0b = AnonymousClass000.A0f("Illegal white space character (code 0x");
            sbA0b.append(Integer.toHexString(i));
            sbA0b.append(") as character #");
            sbA0b.append(i2 + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c = c05450hU.A00;
            if (i == c) {
                sbA0b = AnonymousClass000.A0f("Unexpected padding character ('");
                sbA0b.append(c);
                sbA0b.append("') as character #");
                sbA0b.append(i2 + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(i) || Character.isISOControl(i)) {
                    sbA0b = AnonymousClass000.A0b();
                    str3 = "Illegal character (code 0x";
                } else {
                    sbA0b = AnonymousClass000.A0f("Illegal character '");
                    sbA0b.append((char) i);
                    str3 = "' (code 0x";
                }
                AnonymousClass000.A18(str3, sbA0b, i);
            }
        }
        String strA0U = AnonymousClass000.A0U(str2, sbA0b);
        if (str != null) {
            strA0U = C003303x.A09(strA0U, ": ", str);
        }
        return AnonymousClass000.A0H(strA0U);
    }

    private void A01(int i) throws IOException {
        int i2 = 16;
        try {
            if (i == 16) {
                this.A0F = this.A0N.A09();
            } else {
                this.A00 = this.A0N.A05();
                i2 = 8;
            }
            this.A06 = i2;
        } catch (NumberFormatException e) {
            throw new C0OZ(A0M(), C003303x.A09("Malformed numeric value '", this.A0N.A08(), "'"), e);
        }
    }

    private final void A02(int i) throws IOException {
        int iA01;
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        if (enumC05350hH != EnumC05350hH.VALUE_NUMBER_INT) {
            if (enumC05350hH == EnumC05350hH.VALUE_NUMBER_FLOAT) {
                A01(i);
                return;
            } else {
                A0q(AnonymousClass000.A0U(") not numeric, can not use numeric value accessors", AnonymousClass000.A0d(enumC05350hH, "Current token (")));
                throw null;
            }
        }
        C2Tm c2Tm = this.A0N;
        char[] cArrA0F = c2Tm.A0F();
        int iA06 = c2Tm.A06();
        int i2 = this.A05;
        boolean z = this.A0I;
        if (z) {
            iA06++;
        }
        int i3 = 1;
        if (i2 <= 9) {
            iA01 = C05220gv.A01(cArrA0F, iA06, i2);
            if (z) {
                iA01 = -iA01;
            }
        } else {
            if (i2 > 18) {
                A03(cArrA0F, iA06, i2);
                return;
            }
            int i4 = i2 - 9;
            long jA01 = (C05220gv.A01(cArrA0F, iA06, i4) * 1000000000) + C05220gv.A01(cArrA0F, iA06 + i4, 9);
            if (z) {
                jA01 = -jA01;
            }
            if (i2 != 10 || (!z ? jA01 <= 2147483647L : jA01 >= LibraryDBContract.VERSION_NOT_INSTALLED)) {
                this.A0A = jA01;
                i3 = 2;
                this.A06 = i3;
            }
            iA01 = (int) jA01;
        }
        this.A07 = iA01;
        this.A06 = i3;
    }

    private void A03(char[] cArr, int i, int i2) throws IOException {
        int i3;
        String strA08 = this.A0N.A08();
        try {
            String str = this.A0I ? C05220gv.A00 : "9223372036854775807";
            int length = str.length();
            if (i2 < length) {
                this.A0A = Long.parseLong(strA08);
                i3 = 2;
            } else {
                if (i2 <= length) {
                    int i4 = 0;
                    while (true) {
                        if (i4 >= length) {
                            break;
                        }
                        int iCharAt = cArr[i + i4] - str.charAt(i4);
                        if (iCharAt == 0) {
                            i4++;
                        } else if (iCharAt < 0) {
                        }
                    }
                    this.A0A = Long.parseLong(strA08);
                    i3 = 2;
                }
                this.A0G = new BigInteger(strA08);
                i3 = 4;
            }
            this.A06 = i3;
        } catch (NumberFormatException e) {
            throw new C0OZ(A0M(), C003303x.A09("Malformed numeric value '", strA08, "'"), e);
        }
    }

    @Override // kotlin.C0OW
    public final double A0I() throws IOException {
        double dDoubleValue;
        int i = this.A06;
        if ((i & 8) == 0) {
            if (i == 0) {
                A02(8);
            }
            int i2 = this.A06;
            if ((i2 & 8) == 0) {
                if ((i2 & 16) != 0) {
                    dDoubleValue = this.A0F.doubleValue();
                } else if ((i2 & 4) != 0) {
                    dDoubleValue = this.A0G.doubleValue();
                } else if ((i2 & 2) != 0) {
                    dDoubleValue = this.A0A;
                } else {
                    if ((i2 & 1) == 0) {
                        AnonymousClass082.A05();
                        throw null;
                    }
                    dDoubleValue = this.A07;
                }
                this.A00 = dDoubleValue;
                this.A06 |= 8;
            }
        }
        return this.A00;
    }

    @Override // kotlin.C0OW
    public final int A0K() throws IOException {
        int iIntValue;
        String strA0U;
        int i = this.A06;
        if ((i & 1) == 0) {
            if (i == 0) {
                A02(1);
            }
            int i2 = this.A06;
            if ((i2 & 1) == 0) {
                if ((i2 & 2) == 0) {
                    if ((i2 & 4) != 0) {
                        if (A0V.compareTo(this.A0G) <= 0 && A0T.compareTo(this.A0G) >= 0) {
                            iIntValue = this.A0G.intValue();
                            this.A07 = iIntValue;
                            this.A06 |= 1;
                        }
                        StringBuilder sbA0f = AnonymousClass000.A0f("Numeric value (");
                        sbA0f.append(A0h());
                        sbA0f.append(") out of range of int (");
                        sbA0f.append(Integer.MIN_VALUE);
                        sbA0f.append(" - ");
                        sbA0f.append(Integer.MAX_VALUE);
                        strA0U = AnonymousClass000.A0U(")", sbA0f);
                        A0q(strA0U);
                    } else if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                            iIntValue = (int) d;
                            this.A07 = iIntValue;
                            this.A06 |= 1;
                        }
                        StringBuilder sbA0f2 = AnonymousClass000.A0f("Numeric value (");
                        sbA0f2.append(A0h());
                        sbA0f2.append(") out of range of int (");
                        sbA0f2.append(Integer.MIN_VALUE);
                        sbA0f2.append(" - ");
                        sbA0f2.append(Integer.MAX_VALUE);
                        strA0U = AnonymousClass000.A0U(")", sbA0f2);
                        A0q(strA0U);
                    } else if ((i2 & 16) != 0) {
                        if (A0R.compareTo(this.A0F) <= 0 && A0P.compareTo(this.A0F) >= 0) {
                            iIntValue = this.A0F.intValue();
                            this.A07 = iIntValue;
                            this.A06 |= 1;
                        }
                        StringBuilder sbA0f22 = AnonymousClass000.A0f("Numeric value (");
                        sbA0f22.append(A0h());
                        sbA0f22.append(") out of range of int (");
                        sbA0f22.append(Integer.MIN_VALUE);
                        sbA0f22.append(" - ");
                        sbA0f22.append(Integer.MAX_VALUE);
                        strA0U = AnonymousClass000.A0U(")", sbA0f22);
                        A0q(strA0U);
                    } else {
                        AnonymousClass082.A05();
                    }
                    throw null;
                }
                long j = this.A0A;
                iIntValue = (int) j;
                if (iIntValue != j) {
                    strA0U = C003303x.A09("Numeric value (", A0h(), ") out of range of int");
                    A0q(strA0U);
                    throw null;
                }
                this.A07 = iIntValue;
                this.A06 |= 1;
            }
        }
        return this.A07;
    }

    @Override // kotlin.C0OW
    public final long A0L() throws IOException {
        long jLongValue;
        int i = this.A06;
        if ((i & 2) == 0) {
            if (i == 0) {
                A02(2);
            }
            int i2 = this.A06;
            if ((i2 & 2) == 0) {
                if ((i2 & 1) == 0) {
                    if ((i2 & 4) != 0) {
                        if (A0W.compareTo(this.A0G) <= 0 && A0U.compareTo(this.A0G) >= 0) {
                            jLongValue = this.A0G.longValue();
                        }
                        StringBuilder sbA0f = AnonymousClass000.A0f("Numeric value (");
                        sbA0f.append(A0h());
                        sbA0f.append(") out of range of long (");
                        sbA0f.append(Long.MIN_VALUE);
                        sbA0f.append(" - ");
                        sbA0f.append(Long.MAX_VALUE);
                        A0q(AnonymousClass000.A0U(")", sbA0f));
                        throw null;
                    }
                    if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                            jLongValue = (long) d;
                        }
                        StringBuilder sbA0f2 = AnonymousClass000.A0f("Numeric value (");
                        sbA0f2.append(A0h());
                        sbA0f2.append(") out of range of long (");
                        sbA0f2.append(Long.MIN_VALUE);
                        sbA0f2.append(" - ");
                        sbA0f2.append(Long.MAX_VALUE);
                        A0q(AnonymousClass000.A0U(")", sbA0f2));
                        throw null;
                    }
                    if ((i2 & 16) == 0) {
                        AnonymousClass082.A05();
                        throw null;
                    }
                    if (A0S.compareTo(this.A0F) <= 0 && A0Q.compareTo(this.A0F) >= 0) {
                        jLongValue = this.A0F.longValue();
                    }
                    StringBuilder sbA0f22 = AnonymousClass000.A0f("Numeric value (");
                    sbA0f22.append(A0h());
                    sbA0f22.append(") out of range of long (");
                    sbA0f22.append(Long.MIN_VALUE);
                    sbA0f22.append(" - ");
                    sbA0f22.append(Long.MAX_VALUE);
                    A0q(AnonymousClass000.A0U(")", sbA0f22));
                    throw null;
                }
                jLongValue = this.A07;
                this.A0A = jLongValue;
                this.A06 |= 2;
            }
        }
        return this.A0A;
    }

    @Override // kotlin.C0OW
    public final C05400hN A0M() {
        int i = this.A04;
        return new C05400hN(this.A0O.A03, this.A01, (i - this.A02) + 1, -1L, (this.A0J + i) - 1);
    }

    @Override // kotlin.C0OW
    public final C05400hN A0N() {
        Object obj = this.A0O.A03;
        long j = this.A0B;
        int i = this.A09;
        int i2 = this.A08;
        if (i2 >= 0) {
            i2++;
        }
        return new C05400hN(obj, i, i2, -1L, j);
    }

    @Override // kotlin.C0OW
    public final Integer A0O() throws IOException {
        if (this.A06 == 0) {
            A02(0);
        }
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        EnumC05350hH enumC05350hH2 = EnumC05350hH.VALUE_NUMBER_INT;
        int i = this.A06;
        return enumC05350hH == enumC05350hH2 ? (i & 1) != 0 ? AnonymousClass004.A00 : (i & 2) != 0 ? AnonymousClass004.A01 : AnonymousClass004.A07 : (i & 16) != 0 ? AnonymousClass004.A0A : AnonymousClass004.A09;
    }

    @Override // kotlin.C0OW
    public final Number A0P() throws IOException {
        if (this.A06 == 0) {
            A02(0);
        }
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        EnumC05350hH enumC05350hH2 = EnumC05350hH.VALUE_NUMBER_INT;
        int i = this.A06;
        if (enumC05350hH == enumC05350hH2) {
            return (i & 1) != 0 ? Integer.valueOf(this.A07) : (i & 2) != 0 ? Long.valueOf(this.A0A) : (i & 4) != 0 ? this.A0G : this.A0F;
        }
        if ((i & 16) != 0) {
            return this.A0F;
        }
        if ((i & 8) != 0) {
            return Double.valueOf(this.A00);
        }
        AnonymousClass082.A05();
        throw null;
    }

    @Override // kotlin.C0OW
    public final BigDecimal A0R() throws IOException {
        long j;
        BigDecimal bigDecimalValueOf;
        int i = this.A06;
        if ((i & 16) == 0) {
            if (i == 0) {
                A02(16);
            }
            int i2 = this.A06;
            if ((i2 & 16) == 0) {
                if ((i2 & 8) != 0) {
                    bigDecimalValueOf = new BigDecimal(A0h());
                } else if ((i2 & 4) != 0) {
                    bigDecimalValueOf = new BigDecimal(this.A0G);
                } else {
                    if ((i2 & 2) != 0) {
                        j = this.A0A;
                    } else {
                        if ((i2 & 1) == 0) {
                            AnonymousClass082.A05();
                            throw null;
                        }
                        j = this.A07;
                    }
                    bigDecimalValueOf = BigDecimal.valueOf(j);
                }
                this.A0F = bigDecimalValueOf;
                this.A06 |= 16;
            }
        }
        return this.A0F;
    }

    @Override // kotlin.C0OW
    public final BigInteger A0S() throws IOException {
        BigInteger bigInteger;
        int i = this.A06;
        if ((i & 4) == 0) {
            if (i == 0) {
                A02(4);
            }
            int i2 = this.A06;
            if ((i2 & 4) == 0) {
                if ((i2 & 16) != 0) {
                    bigInteger = this.A0F.toBigInteger();
                } else if ((i2 & 2) != 0) {
                    bigInteger = BigInteger.valueOf(this.A0A);
                } else if ((i2 & 1) != 0) {
                    bigInteger = BigInteger.valueOf(this.A07);
                } else {
                    if ((i2 & 8) == 0) {
                        AnonymousClass082.A05();
                        throw null;
                    }
                    bigInteger = BigDecimal.valueOf(this.A00).toBigInteger();
                }
                this.A0G = bigInteger;
                this.A06 |= 4;
            }
        }
        return this.A0G;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final String A0Y() throws IOException {
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        return ((enumC05350hH == EnumC05350hH.START_OBJECT || enumC05350hH == EnumC05350hH.START_ARRAY) ? this.A0D.A04 : this.A0D).A02;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final boolean A0a() {
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        if (enumC05350hH == EnumC05350hH.VALUE_STRING) {
            return true;
        }
        if (enumC05350hH == EnumC05350hH.FIELD_NAME) {
            return this.A0H;
        }
        return false;
    }

    @Override // kotlin.AnonymousClass082
    public final void A0l() throws C0OZ {
        C0OS c0os = this.A0D;
        if (((AbstractC05360hI) c0os).A01 == 0) {
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f(": expected close marker for ");
        sbA0f.append(c0os.A00());
        sbA0f.append(" (from ");
        sbA0f.append(new C05400hN(this.A0O.A03, c0os.A01, c0os.A00, -1L, -1L));
        A0r(AnonymousClass000.A0U(")", sbA0f));
        throw null;
    }

    public final int A0t(C05450hU c05450hU, char c, int i) throws IOException {
        if (c == '\\') {
            c = A0s();
            if (c <= ' ') {
                if (i == 0) {
                    return -1;
                }
            } else if (c <= 127) {
            }
            int i2 = c05450hU.A03[c];
            if (i2 >= 0) {
                return i2;
            }
        }
        throw A00(c05450hU, null, c, i);
    }

    public void A0u() throws IOException {
        this.A0N.A0A();
        char[] cArr = this.A0M;
        if (cArr != null) {
            this.A0M = null;
            this.A0O.A01(cArr);
        }
    }

    public final void A0x(int i, char c) throws C0OZ {
        StringBuilder sbA0f = AnonymousClass000.A0f("");
        C0OS c0os = this.A0D;
        String strA0S = AnonymousClass000.A0S(new C05400hN(this.A0O.A03, c0os.A01, c0os.A00, -1L, -1L), sbA0f);
        StringBuilder sbA0f2 = AnonymousClass000.A0f("Unexpected close marker '");
        sbA0f2.append((char) i);
        sbA0f2.append("': expected '");
        sbA0f2.append(c);
        sbA0f2.append("' (for ");
        sbA0f2.append(this.A0D.A00());
        sbA0f2.append(" starting at ");
        sbA0f2.append(strA0S);
        A0q(AnonymousClass000.A0U(")", sbA0f2));
        throw null;
    }

    public final void A0y(int i, String str) throws C0OZ {
        String strA09 = C003303x.A09("Unexpected character (", AnonymousClass082.A04(i), ") in numeric value");
        if (str != null) {
            strA09 = C003303x.A09(strA09, ": ", str);
        }
        A0q(strA09);
        throw null;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.A0K) {
            return;
        }
        this.A0K = true;
        try {
            A0w();
        } finally {
            A0u();
        }
    }

    public AbstractC004605c(C05250gz c05250gz, int i) {
        ((C0OW) this).A00 = i;
        this.A0O = c05250gz;
        this.A0N = c05250gz.A00();
        this.A0D = new C0OS(null, 0, 1, 0);
    }

    @Override // kotlin.C0OW
    public final float A0J() throws IOException {
        return (float) A0I();
    }

    public final void A0v() throws IOException {
        if (A0z()) {
            return;
        }
        A0r(AnonymousClass000.A0S(((AnonymousClass082) this).A00, AnonymousClass000.A0f(" in ")));
        throw null;
    }
}
