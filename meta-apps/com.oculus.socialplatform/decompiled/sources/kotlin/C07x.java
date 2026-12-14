package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.io.Reader;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.07x, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07x extends C0Hj {
    public static final BigDecimal A0P;
    public static final BigDecimal A0Q;
    public static final BigDecimal A0R;
    public static final BigDecimal A0S;
    public static final BigInteger A0T;
    public static final BigInteger A0U;
    public static final BigInteger A0V;
    public static final BigInteger A0W;
    public double A00;
    public int A05;
    public int A07;
    public long A0A;
    public C19p A0C;
    public C0qN A0D;
    public BigDecimal A0F;
    public BigInteger A0G;
    public boolean A0I;
    public boolean A0K;
    public byte[] A0L;
    public final C1A5 A0N;
    public final C1AW A0O;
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
    public C1AT A0E = null;
    public int A06 = 0;

    @Override // kotlin.C0qP
    public final Object A0a() throws IOException, C0qQ {
        return null;
    }

    public abstract char A10() throws IOException, C0qQ;

    public abstract boolean A17() throws IOException;

    public static final IllegalArgumentException A08(C19d c19d, String str, int i, int i2) throws IllegalArgumentException {
        String str2;
        StringBuilder A0g;
        String str3;
        if (i <= 32) {
            A0g = AnonymousClass001.A0j("Illegal white space character (code 0x");
            A0g.append(Integer.toHexString(i));
            A0g.append(") as character #");
            A0g.append(i2 + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c = c19d.A00;
            if (i == c) {
                A0g = AnonymousClass001.A0j("Unexpected padding character ('");
                A0g.append(c);
                A0g.append("') as character #");
                A0g.append(i2 + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(i) || Character.isISOControl(i)) {
                    A0g = AnonymousClass001.A0g();
                    str3 = "Illegal character (code 0x";
                } else {
                    A0g = AnonymousClass001.A0j("Illegal character '");
                    A0g.append((char) i);
                    str3 = "' (code 0x";
                }
                AnonymousClass001.A1G(str3, A0g, i);
            }
        }
        String A0Z = AnonymousClass001.A0Z(str2, A0g);
        if (str != null) {
            A0Z = C03K.A0C(A0Z, ": ", str);
        }
        return AnonymousClass001.A0M(A0Z);
    }

    private final void A09(int i) throws IOException, C0qQ {
        BigDecimal bigDecimal;
        int i2;
        int i3;
        C19p c19p = ((C0Hj) this).A00;
        if (c19p != C19p.VALUE_NUMBER_INT) {
            if (c19p != C19p.VALUE_NUMBER_FLOAT) {
                A0y(AnonymousClass001.A0Z(") not numeric, can not use numeric value accessors", AnonymousClass001.A0h(c19p, "Current token (")));
                throw null;
            }
            int i4 = 16;
            try {
                if (i == 16) {
                    C1AW c1aw = this.A0O;
                    char[] cArr = c1aw.A09;
                    if (cArr == null) {
                        int i5 = c1aw.A02;
                        if (i5 >= 0) {
                            bigDecimal = new BigDecimal(c1aw.A08, i5, c1aw.A01);
                        } else if (c1aw.A03 == 0) {
                            bigDecimal = new BigDecimal(c1aw.A07, 0, c1aw.A00);
                        } else {
                            cArr = c1aw.A0A();
                        }
                        this.A0F = bigDecimal;
                    }
                    bigDecimal = new BigDecimal(cArr);
                    this.A0F = bigDecimal;
                } else {
                    this.A00 = C1A9.A00(this.A0O.A05());
                    i4 = 8;
                }
                this.A06 = i4;
                return;
            } catch (NumberFormatException e) {
                throw new C0qQ(A0Q(), C03K.A0C("Malformed numeric value '", this.A0O.A05(), "'"), e);
            }
        }
        C1AW c1aw2 = this.A0O;
        char[] A0E = c1aw2.A0E();
        int i6 = c1aw2.A02;
        if (i6 < 0) {
            i6 = 0;
        }
        int i7 = this.A05;
        boolean z = this.A0I;
        if (z) {
            i6++;
        }
        int i8 = 1;
        if (i7 <= 9) {
            i3 = C1A9.A02(A0E, i6, i7);
            if (z) {
                i3 = -i3;
            }
        } else {
            if (i7 > 18) {
                String A05 = c1aw2.A05();
                try {
                    String str = this.A0I ? C1A9.A00 : "9223372036854775807";
                    int length = str.length();
                    if (i7 >= length) {
                        if (i7 <= length) {
                            int i9 = 0;
                            while (true) {
                                int charAt = A0E[i6 + i9] - str.charAt(i9);
                                if (charAt == 0) {
                                    i9++;
                                    if (i9 >= length) {
                                        break;
                                    }
                                } else if (charAt < 0) {
                                }
                            }
                        }
                        this.A0G = new BigInteger(A05);
                        i2 = 4;
                        this.A06 = i2;
                        return;
                    }
                    this.A0A = Long.parseLong(A05);
                    i2 = 2;
                    this.A06 = i2;
                    return;
                } catch (NumberFormatException e2) {
                    throw new C0qQ(A0Q(), C03K.A0C("Malformed numeric value '", A05, "'"), e2);
                }
            }
            int i10 = i7 - 9;
            long A02 = (C1A9.A02(A0E, i6, i10) * 1000000000) + C1A9.A02(A0E, i6 + i10, 9);
            if (z) {
                A02 = -A02;
            }
            if (i7 != 10 || (!z ? A02 <= 2147483647L : A02 >= LibraryDBContract.VERSION_NOT_INSTALLED)) {
                this.A0A = A02;
                i8 = 2;
                this.A06 = i8;
            }
            i3 = (int) A02;
        }
        this.A07 = i3;
        this.A06 = i8;
    }

    @Override // kotlin.C0qP
    public final double A0E() throws IOException, C0qQ {
        double d;
        int i = this.A06;
        if ((i & 8) == 0) {
            if (i == 0) {
                A09(8);
            }
            int i2 = this.A06;
            if ((i2 & 8) == 0) {
                if ((i2 & 16) != 0) {
                    d = this.A0F.doubleValue();
                } else if ((i2 & 4) != 0) {
                    d = this.A0G.doubleValue();
                } else if ((i2 & 2) != 0) {
                    d = this.A0A;
                } else {
                    if ((i2 & 1) == 0) {
                        C1AX.A02();
                        throw null;
                    }
                    d = this.A07;
                }
                this.A00 = d;
                this.A06 |= 8;
            }
        }
        return this.A00;
    }

    @Override // kotlin.C0qP
    public final int A0I() throws IOException, C0qQ {
        int intValue;
        String A0Z;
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
                            intValue = this.A0G.intValue();
                            this.A07 = intValue;
                            this.A06 |= 1;
                        }
                        StringBuilder A0j = AnonymousClass001.A0j("Numeric value (");
                        A0j.append(A0e());
                        AnonymousClass001.A1J(A0j, ") out of range of int (");
                        A0Z = AnonymousClass001.A0Z(")", A0j);
                        A0y(A0Z);
                    } else if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                            intValue = (int) d;
                            this.A07 = intValue;
                            this.A06 |= 1;
                        }
                        StringBuilder A0j2 = AnonymousClass001.A0j("Numeric value (");
                        A0j2.append(A0e());
                        AnonymousClass001.A1J(A0j2, ") out of range of int (");
                        A0Z = AnonymousClass001.A0Z(")", A0j2);
                        A0y(A0Z);
                    } else if ((i2 & 16) != 0) {
                        if (A0R.compareTo(this.A0F) <= 0 && A0P.compareTo(this.A0F) >= 0) {
                            intValue = this.A0F.intValue();
                            this.A07 = intValue;
                            this.A06 |= 1;
                        }
                        StringBuilder A0j22 = AnonymousClass001.A0j("Numeric value (");
                        A0j22.append(A0e());
                        AnonymousClass001.A1J(A0j22, ") out of range of int (");
                        A0Z = AnonymousClass001.A0Z(")", A0j22);
                        A0y(A0Z);
                    } else {
                        C1AX.A02();
                    }
                    throw null;
                }
                long j = this.A0A;
                intValue = (int) j;
                if (intValue != j) {
                    A0Z = C03K.A0C("Numeric value (", A0e(), ") out of range of int");
                    A0y(A0Z);
                    throw null;
                }
                this.A07 = intValue;
                this.A06 |= 1;
            }
        }
        return this.A07;
    }

    @Override // kotlin.C0qP
    public final long A0O() throws IOException, C0qQ {
        long longValue;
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
                            longValue = this.A0G.longValue();
                        }
                        StringBuilder A0j = AnonymousClass001.A0j("Numeric value (");
                        A0j.append(A0e());
                        A0j.append(") out of range of long (");
                        A0j.append(Long.MIN_VALUE);
                        A0j.append(" - ");
                        A0j.append(RecyclerView.FOREVER_NS);
                        A0y(AnonymousClass001.A0Z(")", A0j));
                        throw null;
                    }
                    if ((i2 & 8) != 0) {
                        double d = this.A00;
                        if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                            longValue = (long) d;
                        }
                        StringBuilder A0j2 = AnonymousClass001.A0j("Numeric value (");
                        A0j2.append(A0e());
                        A0j2.append(") out of range of long (");
                        A0j2.append(Long.MIN_VALUE);
                        A0j2.append(" - ");
                        A0j2.append(RecyclerView.FOREVER_NS);
                        A0y(AnonymousClass001.A0Z(")", A0j2));
                        throw null;
                    }
                    if ((i2 & 16) == 0) {
                        C1AX.A02();
                        throw null;
                    }
                    if (A0S.compareTo(this.A0F) <= 0 && A0Q.compareTo(this.A0F) >= 0) {
                        longValue = this.A0F.longValue();
                    }
                    StringBuilder A0j22 = AnonymousClass001.A0j("Numeric value (");
                    A0j22.append(A0e());
                    A0j22.append(") out of range of long (");
                    A0j22.append(Long.MIN_VALUE);
                    A0j22.append(" - ");
                    A0j22.append(RecyclerView.FOREVER_NS);
                    A0y(AnonymousClass001.A0Z(")", A0j22));
                    throw null;
                }
                longValue = this.A07;
                this.A0A = longValue;
                this.A06 |= 2;
            }
        }
        return this.A0A;
    }

    @Override // kotlin.C0qP
    public final C19j A0Q() {
        int i = this.A04;
        return new C19j(this.A0N.A04, this.A01, (i - this.A02) + 1, -1L, (this.A0J + i) - 1);
    }

    @Override // kotlin.C0qP
    public final C19j A0R() {
        Object obj = this.A0N.A04;
        long j = this.A0B;
        int i = this.A09;
        int i2 = this.A08;
        if (i2 >= 0) {
            i2++;
        }
        return new C19j(obj, i, i2, -1L, j);
    }

    @Override // kotlin.C0qP
    public final Integer A0X() throws IOException, C0qQ {
        if (this.A06 == 0) {
            A09(0);
        }
        C19p c19p = ((C0Hj) this).A00;
        C19p c19p2 = C19p.VALUE_NUMBER_INT;
        int i = this.A06;
        return c19p == c19p2 ? (i & 1) != 0 ? AnonymousClass004.A00 : (i & 2) != 0 ? AnonymousClass004.A01 : AnonymousClass004.A03 : (i & 16) != 0 ? AnonymousClass004.A06 : AnonymousClass004.A05;
    }

    @Override // kotlin.C0qP
    public final Number A0Y() throws IOException, C0qQ {
        if (this.A06 == 0) {
            A09(0);
        }
        C19p c19p = ((C0Hj) this).A00;
        C19p c19p2 = C19p.VALUE_NUMBER_INT;
        int i = this.A06;
        if (c19p == c19p2) {
            return (i & 1) != 0 ? Integer.valueOf(this.A07) : (i & 2) != 0 ? Long.valueOf(this.A0A) : (i & 4) != 0 ? this.A0G : this.A0F;
        }
        if ((i & 16) != 0) {
            return this.A0F;
        }
        if ((i & 8) != 0) {
            return Double.valueOf(this.A00);
        }
        C1AX.A02();
        throw null;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final String A0d() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        return ((c19p == C19p.START_OBJECT || c19p == C19p.START_ARRAY) ? this.A0D.A04 : this.A0D).A02;
    }

    @Override // kotlin.C0qP
    public final BigDecimal A0g() throws IOException, C0qQ {
        long j;
        BigDecimal valueOf;
        int i = this.A06;
        if ((i & 16) == 0) {
            if (i == 0) {
                A09(16);
            }
            int i2 = this.A06;
            if ((i2 & 16) == 0) {
                if ((i2 & 8) != 0) {
                    valueOf = new BigDecimal(A0e());
                } else if ((i2 & 4) != 0) {
                    valueOf = new BigDecimal(this.A0G);
                } else {
                    if ((i2 & 2) != 0) {
                        j = this.A0A;
                    } else {
                        if ((i2 & 1) == 0) {
                            C1AX.A02();
                            throw null;
                        }
                        j = this.A07;
                    }
                    valueOf = BigDecimal.valueOf(j);
                }
                this.A0F = valueOf;
                this.A06 |= 16;
            }
        }
        return this.A0F;
    }

    @Override // kotlin.C0qP
    public final BigInteger A0h() throws IOException, C0qQ {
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
                        C1AX.A02();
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

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final boolean A0o() {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == C19p.VALUE_STRING) {
            return true;
        }
        if (c19p == C19p.FIELD_NAME) {
            return this.A0H;
        }
        return false;
    }

    @Override // kotlin.C0Hj
    public final void A0t() throws C0qQ {
        C0qN c0qN = this.A0D;
        if (((C19o) c0qN).A01 == 0) {
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j(": expected close marker for ");
        A0j.append(c0qN.A00());
        A0j.append(" (from ");
        A0j.append(new C19j(this.A0N.A04, c0qN.A01, c0qN.A00, -1L, -1L));
        A0z(AnonymousClass001.A0Z(")", A0j));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0012, code lost:
    
        if (r3 <= 127) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A11(kotlin.C19d r2, char r3, int r4) throws java.io.IOException, kotlin.C0qQ {
        /*
            r1 = this;
            r0 = 92
            if (r3 != r0) goto L1b
            char r3 = r1.A10()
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
            java.lang.IllegalArgumentException r0 = A08(r2, r0, r3, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07x.A11(X.19d, char, int):int");
    }

    public final C19p A12(String str, double d) {
        C1AW c1aw = this.A0O;
        c1aw.A08 = null;
        c1aw.A02 = -1;
        c1aw.A01 = 0;
        c1aw.A04 = str;
        c1aw.A09 = null;
        if (c1aw.A06) {
            C1AW.A00(c1aw);
        }
        c1aw.A00 = 0;
        this.A00 = d;
        this.A06 = 8;
        return C19p.VALUE_NUMBER_FLOAT;
    }

    public void A13() throws IOException {
        this.A0O.A06();
        char[] cArr = this.A0M;
        if (cArr != null) {
            this.A0M = null;
            C1A5 c1a5 = this.A0N;
            if (cArr != c1a5.A01) {
                throw AnonymousClass001.A0M("Trying to release buffer not owned by the context");
            }
            c1a5.A01 = null;
            c1a5.A03.A00[3] = cArr;
        }
    }

    public final void A15(int i, char c) throws C0qQ {
        StringBuilder A0j = AnonymousClass001.A0j("");
        C0qN c0qN = this.A0D;
        String A0W2 = AnonymousClass001.A0W(new C19j(this.A0N.A04, c0qN.A01, c0qN.A00, -1L, -1L), A0j);
        StringBuilder A0j2 = AnonymousClass001.A0j("Unexpected close marker '");
        A0j2.append((char) i);
        A0j2.append("': expected '");
        A0j2.append(c);
        A0j2.append("' (for ");
        A0j2.append(this.A0D.A00());
        A0j2.append(" starting at ");
        A0j2.append(A0W2);
        A0y(AnonymousClass001.A0Z(")", A0j2));
        throw null;
    }

    public final void A16(int i, String str) throws C0qQ {
        String A0C = C03K.A0C("Unexpected character (", C0Hj.A0A(i), ") in numeric value");
        if (str != null) {
            A0C = C03K.A0C(A0C, ": ", str);
        }
        A0y(A0C);
        throw null;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (this.A0K) {
            return;
        }
        this.A0K = true;
        try {
            AnonymousClass048 anonymousClass048 = (AnonymousClass048) this;
            Reader reader = anonymousClass048.A00;
            if (reader != null) {
                if (anonymousClass048.A0N.A05 || anonymousClass048.A0p(C19l.AUTO_CLOSE_SOURCE)) {
                    reader.close();
                }
                anonymousClass048.A00 = null;
            }
        } finally {
            A13();
        }
    }

    static {
        BigInteger valueOf = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
        A0V = valueOf;
        BigInteger valueOf2 = BigInteger.valueOf(2147483647L);
        A0T = valueOf2;
        BigInteger valueOf3 = BigInteger.valueOf(Long.MIN_VALUE);
        A0W = valueOf3;
        BigInteger valueOf4 = BigInteger.valueOf(RecyclerView.FOREVER_NS);
        A0U = valueOf4;
        A0S = new BigDecimal(valueOf3);
        A0Q = new BigDecimal(valueOf4);
        A0R = new BigDecimal(valueOf);
        A0P = new BigDecimal(valueOf2);
    }

    public C07x(C1A5 c1a5, int i) {
        ((C0qP) this).A00 = i;
        this.A0N = c1a5;
        this.A0O = new C1AW(c1a5.A03);
        this.A0D = new C0qN(null, 0, 1, 0);
    }

    @Override // kotlin.C0qP
    public final float A0G() throws IOException, C0qQ {
        return (float) A0E();
    }

    public final void A14() throws IOException {
        if (A17()) {
            return;
        }
        A0z(AnonymousClass001.A0W(((C0Hj) this).A00, AnonymousClass001.A0j(" in ")));
        throw null;
    }
}
