package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.io.Reader;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.09E, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09E extends C0Ev {
    public double A00;
    public int A05;
    public int A07;
    public long A0A;
    public EnumC04600kS A0C;
    public C02510Tt A0D;
    public BigDecimal A0F;
    public BigInteger A0G;
    public boolean A0I;
    public boolean A0K;
    public byte[] A0L;
    public final C00Z A0N;
    public final C0YX A0O;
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
    public C02960Ya A0E = null;
    public int A06 = 0;

    @Override // kotlin.C0Tv
    public final Object A0b() throws IOException {
        return null;
    }

    public abstract char A0x() throws IOException;

    public abstract boolean A14() throws IOException;

    public static final IllegalArgumentException A08(C04340jD c04340jD, String str, int i, int i2) throws IllegalArgumentException {
        String str2;
        StringBuilder sbA0U;
        String str3;
        if (i <= 32) {
            sbA0U = AnonymousClass000.A0Y("Illegal white space character (code 0x");
            sbA0U.append(Integer.toHexString(i));
            sbA0U.append(") as character #");
            sbA0U.append(i2 + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c = c04340jD.A00;
            if (i == c) {
                sbA0U = AnonymousClass000.A0Y("Unexpected padding character ('");
                sbA0U.append(c);
                sbA0U.append("') as character #");
                sbA0U.append(i2 + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(i) || Character.isISOControl(i)) {
                    sbA0U = AnonymousClass000.A0U();
                    str3 = "Illegal character (code 0x";
                } else {
                    sbA0U = AnonymousClass000.A0Y("Illegal character '");
                    sbA0U.append((char) i);
                    str3 = "' (code 0x";
                }
                AnonymousClass000.A12(str3, sbA0U, i);
            }
        }
        String strA0Q = AnonymousClass000.A0Q(str2, sbA0U);
        if (str != null) {
            strA0Q = AnonymousClass008.A0C(strA0Q, ": ", str);
        }
        return AnonymousClass000.A0G(strA0Q);
    }

    private final void A09(int i) throws IOException {
        BigDecimal bigDecimal;
        int i2;
        int iA02;
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS != EnumC04600kS.VALUE_NUMBER_INT) {
            if (enumC04600kS != EnumC04600kS.VALUE_NUMBER_FLOAT) {
                A0v(AnonymousClass000.A0Q(") not numeric, can not use numeric value accessors", AnonymousClass000.A0W(enumC04600kS, "Current token (")));
                throw null;
            }
            int i3 = 16;
            try {
                if (i == 16) {
                    C00Z c00z = this.A0N;
                    char[] cArrA03 = c00z.A09;
                    if (cArrA03 != null) {
                        bigDecimal = new BigDecimal(cArrA03);
                        this.A0F = bigDecimal;
                    } else {
                        int i4 = c00z.A02;
                        if (i4 >= 0) {
                            bigDecimal = new BigDecimal(c00z.A08, i4, c00z.A01);
                        } else if (c00z.A03 == 0) {
                            bigDecimal = new BigDecimal(c00z.A07, 0, c00z.A00);
                        } else {
                            cArrA03 = C00Z.A03(c00z);
                            bigDecimal = new BigDecimal(cArrA03);
                        }
                        this.A0F = bigDecimal;
                    }
                } else {
                    this.A00 = C01m.A00(this.A0N.A06());
                    i3 = 8;
                }
                this.A06 = i3;
                return;
            } catch (NumberFormatException e) {
                throw new C0Tw(A0R(), AnonymousClass008.A0C("Malformed numeric value '", this.A0N.A06(), "'"), e);
            }
        }
        C00Z c00z2 = this.A0N;
        char[] cArrA0B = c00z2.A0B();
        int i5 = c00z2.A02;
        if (i5 < 0) {
            i5 = 0;
        }
        int i6 = this.A05;
        boolean z = this.A0I;
        if (z) {
            i5++;
        }
        int i7 = 1;
        if (i6 <= 9) {
            iA02 = C01m.A02(cArrA0B, i5, i6);
            if (z) {
                iA02 = -iA02;
            }
        } else {
            if (i6 > 18) {
                String strA06 = c00z2.A06();
                try {
                    String str = this.A0I ? C01m.A00 : "9223372036854775807";
                    int length = str.length();
                    if (i6 < length) {
                        this.A0A = Long.parseLong(strA06);
                        i2 = 2;
                    } else {
                        if (i6 <= length) {
                            int i8 = 0;
                            while (true) {
                                int iCharAt = cArrA0B[i5 + i8] - str.charAt(i8);
                                if (iCharAt == 0) {
                                    i8++;
                                    if (i8 >= length) {
                                        break;
                                    }
                                } else if (iCharAt < 0) {
                                }
                            }
                            this.A0A = Long.parseLong(strA06);
                            i2 = 2;
                        }
                        this.A0G = new BigInteger(strA06);
                        i2 = 4;
                    }
                    this.A06 = i2;
                    return;
                } catch (NumberFormatException e2) {
                    throw new C0Tw(A0R(), AnonymousClass008.A0C("Malformed numeric value '", strA06, "'"), e2);
                }
            }
            int i9 = i6 - 9;
            long jA02 = (C01m.A02(cArrA0B, i5, i9) * 1000000000) + C01m.A02(cArrA0B, i5 + i9, 9);
            if (z) {
                jA02 = -jA02;
            }
            if (i6 != 10 || (!z ? jA02 <= 2147483647L : jA02 >= LibraryDBContract.VERSION_NOT_INSTALLED)) {
                this.A0A = jA02;
                i7 = 2;
                this.A06 = i7;
            }
            iA02 = (int) jA02;
        }
        this.A07 = iA02;
        this.A06 = i7;
    }

    @Override // kotlin.C0Tv
    public final double A0F() throws IOException {
        double dDoubleValue;
        int i = this.A06;
        if ((i & 8) == 0) {
            if (i == 0) {
                A09(8);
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
                        C00m.A02();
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

    @Override // kotlin.C0Tv
    public final int A0J() throws IOException {
        int iIntValue;
        String strA0Q;
        int i = this.A06;
        if ((i & 1) == 0) {
            if (i == 0) {
                A09(1);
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
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Numeric value (");
                        sbA0Y.append(A0e());
                        AnonymousClass000.A11(") out of range of int (", sbA0Y);
                        strA0Q = AnonymousClass000.A0Q(")", sbA0Y);
                        A0v(strA0Q);
                    } else if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                            iIntValue = (int) d;
                            this.A07 = iIntValue;
                            this.A06 |= 1;
                        }
                        StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Numeric value (");
                        sbA0Y2.append(A0e());
                        AnonymousClass000.A11(") out of range of int (", sbA0Y2);
                        strA0Q = AnonymousClass000.A0Q(")", sbA0Y2);
                        A0v(strA0Q);
                    } else if ((i2 & 16) != 0) {
                        if (A0R.compareTo(this.A0F) <= 0 && A0P.compareTo(this.A0F) >= 0) {
                            iIntValue = this.A0F.intValue();
                            this.A07 = iIntValue;
                            this.A06 |= 1;
                        }
                        StringBuilder sbA0Y22 = AnonymousClass000.A0Y("Numeric value (");
                        sbA0Y22.append(A0e());
                        AnonymousClass000.A11(") out of range of int (", sbA0Y22);
                        strA0Q = AnonymousClass000.A0Q(")", sbA0Y22);
                        A0v(strA0Q);
                    } else {
                        C00m.A02();
                    }
                    throw null;
                }
                long j = this.A0A;
                iIntValue = (int) j;
                if (iIntValue != j) {
                    strA0Q = AnonymousClass008.A0C("Numeric value (", A0e(), ") out of range of int");
                    A0v(strA0Q);
                    throw null;
                }
                this.A07 = iIntValue;
                this.A06 |= 1;
            }
        }
        return this.A07;
    }

    @Override // kotlin.C0Tv
    public final long A0P() throws IOException {
        long jLongValue;
        int i = this.A06;
        if ((i & 2) == 0) {
            if (i == 0) {
                A09(2);
            }
            int i2 = this.A06;
            if ((i2 & 2) == 0) {
                if ((i2 & 1) == 0) {
                    if ((i2 & 4) != 0) {
                        if (A0W.compareTo(this.A0G) <= 0 && A0U.compareTo(this.A0G) >= 0) {
                            jLongValue = this.A0G.longValue();
                        }
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Numeric value (");
                        sbA0Y.append(A0e());
                        sbA0Y.append(") out of range of long (");
                        sbA0Y.append(Long.MIN_VALUE);
                        sbA0Y.append(" - ");
                        sbA0Y.append(Long.MAX_VALUE);
                        A0v(AnonymousClass000.A0Q(")", sbA0Y));
                        throw null;
                    }
                    if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                            jLongValue = (long) d;
                        }
                        StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Numeric value (");
                        sbA0Y2.append(A0e());
                        sbA0Y2.append(") out of range of long (");
                        sbA0Y2.append(Long.MIN_VALUE);
                        sbA0Y2.append(" - ");
                        sbA0Y2.append(Long.MAX_VALUE);
                        A0v(AnonymousClass000.A0Q(")", sbA0Y2));
                        throw null;
                    }
                    if ((i2 & 16) == 0) {
                        C00m.A02();
                        throw null;
                    }
                    if (A0S.compareTo(this.A0F) <= 0 && A0Q.compareTo(this.A0F) >= 0) {
                        jLongValue = this.A0F.longValue();
                    }
                    StringBuilder sbA0Y22 = AnonymousClass000.A0Y("Numeric value (");
                    sbA0Y22.append(A0e());
                    sbA0Y22.append(") out of range of long (");
                    sbA0Y22.append(Long.MIN_VALUE);
                    sbA0Y22.append(" - ");
                    sbA0Y22.append(Long.MAX_VALUE);
                    A0v(AnonymousClass000.A0Q(")", sbA0Y22));
                    throw null;
                }
                jLongValue = this.A07;
                this.A0A = jLongValue;
                this.A06 |= 2;
            }
        }
        return this.A0A;
    }

    @Override // kotlin.C0Tv
    public final C0k6 A0R() {
        int i = this.A04;
        return new C0k6(this.A0O.A03, this.A01, (i - this.A02) + 1, -1L, (this.A0J + i) - 1);
    }

    @Override // kotlin.C0Tv
    public final C0k6 A0S() {
        Object obj = this.A0O.A03;
        long j = this.A0B;
        int i = this.A09;
        int i2 = this.A08;
        if (i2 >= 0) {
            i2++;
        }
        return new C0k6(obj, i, i2, -1L, j);
    }

    @Override // kotlin.C0Tv
    public final Integer A0Y() throws IOException {
        if (this.A06 == 0) {
            A09(0);
        }
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        EnumC04600kS enumC04600kS2 = EnumC04600kS.VALUE_NUMBER_INT;
        int i = this.A06;
        return enumC04600kS == enumC04600kS2 ? (i & 1) != 0 ? AnonymousClass003.A00 : (i & 2) != 0 ? AnonymousClass003.A01 : AnonymousClass003.A02 : (i & 16) != 0 ? AnonymousClass003.A05 : AnonymousClass003.A04;
    }

    @Override // kotlin.C0Tv
    public final Number A0Z() throws IOException {
        if (this.A06 == 0) {
            A09(0);
        }
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        EnumC04600kS enumC04600kS2 = EnumC04600kS.VALUE_NUMBER_INT;
        int i = this.A06;
        if (enumC04600kS == enumC04600kS2) {
            return (i & 1) != 0 ? Integer.valueOf(this.A07) : (i & 2) != 0 ? Long.valueOf(this.A0A) : (i & 4) != 0 ? this.A0G : this.A0F;
        }
        if ((i & 16) != 0) {
            return this.A0F;
        }
        if ((i & 8) != 0) {
            return Double.valueOf(this.A00);
        }
        C00m.A02();
        throw null;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final String A0d() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        return ((enumC04600kS == EnumC04600kS.START_OBJECT || enumC04600kS == EnumC04600kS.START_ARRAY) ? this.A0D.A04 : this.A0D).A02;
    }

    @Override // kotlin.C0Tv
    public final BigDecimal A0g() throws IOException {
        long j;
        BigDecimal bigDecimalValueOf;
        int i = this.A06;
        if ((i & 16) == 0) {
            if (i == 0) {
                A09(16);
            }
            int i2 = this.A06;
            if ((i2 & 16) == 0) {
                if ((i2 & 8) != 0) {
                    bigDecimalValueOf = new BigDecimal(A0e());
                } else if ((i2 & 4) != 0) {
                    bigDecimalValueOf = new BigDecimal(this.A0G);
                } else {
                    if ((i2 & 2) != 0) {
                        j = this.A0A;
                    } else {
                        if ((i2 & 1) == 0) {
                            C00m.A02();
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

    @Override // kotlin.C0Tv
    public final BigInteger A0h() throws IOException {
        BigInteger bigInteger;
        int i = this.A06;
        if ((i & 4) == 0) {
            if (i == 0) {
                A09(4);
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
                        C00m.A02();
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

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final boolean A0l() {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == EnumC04600kS.VALUE_STRING) {
            return true;
        }
        if (enumC04600kS == EnumC04600kS.FIELD_NAME) {
            return this.A0H;
        }
        return false;
    }

    @Override // kotlin.C0Ev
    public final void A0q() throws C0Tw {
        C02510Tt c02510Tt = this.A0D;
        if (((AbstractC04590kM) c02510Tt).A01 == 0) {
            return;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y(": expected close marker for ");
        sbA0Y.append(c02510Tt.A00());
        sbA0Y.append(" (from ");
        sbA0Y.append(new C0k6(this.A0O.A03, c02510Tt.A01, c02510Tt.A00, -1L, -1L));
        A0w(AnonymousClass000.A0Q(")", sbA0Y));
        throw null;
    }

    public final int A0y(C04340jD c04340jD, char c, int i) throws IOException {
        if (c == '\\') {
            c = A0x();
            if (c <= ' ') {
                if (i == 0) {
                    return -1;
                }
            } else if (c <= 127) {
            }
            int i2 = c04340jD.A03[c];
            if (i2 >= 0) {
                return i2;
            }
        }
        throw A08(c04340jD, null, c, i);
    }

    public final EnumC04600kS A0z(String str, double d) {
        C00Z c00z = this.A0N;
        c00z.A08 = null;
        c00z.A02 = -1;
        c00z.A01 = 0;
        c00z.A04 = str;
        c00z.A09 = null;
        if (c00z.A06) {
            C00Z.A00(c00z);
        }
        c00z.A00 = 0;
        this.A00 = d;
        this.A06 = 8;
        return EnumC04600kS.VALUE_NUMBER_FLOAT;
    }

    public void A10() throws IOException {
        C00Z c00z = this.A0N;
        C0YZ c0yz = c00z.A0A;
        char[] cArr = c00z.A07;
        if (cArr != null) {
            c00z.A02 = -1;
            c00z.A00 = 0;
            c00z.A01 = 0;
            c00z.A08 = null;
            c00z.A04 = null;
            c00z.A09 = null;
            if (c00z.A06) {
                C00Z.A00(c00z);
            }
            c00z.A07 = null;
            c0yz.A00[2] = cArr;
        }
        char[] cArr2 = this.A0M;
        if (cArr2 != null) {
            this.A0M = null;
            C0YX c0yx = this.A0O;
            if (cArr2 != c0yx.A00) {
                throw AnonymousClass000.A0G("Trying to release buffer not owned by the context");
            }
            c0yx.A00 = null;
            c0yx.A02.A00[3] = cArr2;
        }
    }

    public final void A12(int i, char c) throws C0Tw {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("");
        C02510Tt c02510Tt = this.A0D;
        String strA0O = AnonymousClass000.A0O(new C0k6(this.A0O.A03, c02510Tt.A01, c02510Tt.A00, -1L, -1L), sbA0Y);
        StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Unexpected close marker '");
        sbA0Y2.append((char) i);
        sbA0Y2.append("': expected '");
        sbA0Y2.append(c);
        sbA0Y2.append("' (for ");
        sbA0Y2.append(this.A0D.A00());
        sbA0Y2.append(" starting at ");
        sbA0Y2.append(strA0O);
        A0v(AnonymousClass000.A0Q(")", sbA0Y2));
        throw null;
    }

    public final void A13(int i, String str) throws C0Tw {
        String strA0C = AnonymousClass008.A0C("Unexpected character (", C0Ev.A0A(i), ") in numeric value");
        if (str != null) {
            strA0C = AnonymousClass008.A0C(strA0C, ": ", str);
        }
        A0v(strA0C);
        throw null;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.A0K) {
            return;
        }
        this.A0K = true;
        try {
            C05s c05s = (C05s) this;
            Reader reader = c05s.A00;
            if (reader != null) {
                reader.close();
                c05s.A00 = null;
            }
        } finally {
            A10();
        }
    }

    public C09E(C0YX c0yx, int i) {
        ((C0Tv) this).A00 = i;
        this.A0O = c0yx;
        this.A0N = new C00Z(c0yx.A02);
        this.A0D = new C02510Tt(null, 0, 1, 0);
    }

    @Override // kotlin.C0Tv
    public final float A0H() throws IOException {
        return (float) A0F();
    }

    public final void A11() throws IOException {
        if (A14()) {
            return;
        }
        A0w(AnonymousClass000.A0O(((C0Ev) this).A00, AnonymousClass000.A0Y(" in ")));
        throw null;
    }
}
