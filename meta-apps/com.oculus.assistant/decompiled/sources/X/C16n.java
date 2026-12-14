package X;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.aidl.OVRServiceInterface;
import java.io.Closeable;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.16n, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16n implements Closeable, AnonymousClass180 {
    public int A00;

    public abstract String A0c(String str);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final double A0F() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0F();
        }
        C16m c16m = (C16m) this;
        C16t c16t = c16m.A00;
        if (c16t != null) {
            switch (c16t.ordinal()) {
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    Object A0X = c16m.A0X();
                    if (A0X instanceof Number) {
                        return ((Number) A0X).doubleValue();
                    }
                    break;
                case 7:
                    String A0a = c16m.A0a();
                    if (A0a != null) {
                        String trim = A0a.trim();
                        if (trim.length() != 0) {
                            try {
                                return C16y.A00(trim);
                            } catch (NumberFormatException unused) {
                                break;
                            }
                        }
                    }
                    return 0.0d;
                case 8:
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    return c16m.A0D();
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    return 1.0d;
            }
        }
        return 0.0d;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x004f, code lost:
    
        if (r4 < r5) goto L25;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:29:0x005d -> B:24:0x004f). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0L() {
        /*
            r6 = this;
            boolean r0 = r6 instanceof X.C16p
            if (r0 == 0) goto Ld
            X.16p r6 = (X.C16p) r6
            X.16n r0 = r6.A00
            int r0 = r0.A0L()
            return r0
        Ld:
            X.16m r6 = (X.C16m) r6
            r0 = 0
            X.16t r1 = r6.A00
            if (r1 == 0) goto L1b
            int r1 = r1.ordinal()
            switch(r1) {
                case 6: goto L1c;
                case 7: goto L2b;
                case 8: goto L71;
                case 9: goto L71;
                case 10: goto L76;
                default: goto L1b;
            }
        L1b:
            return r0
        L1c:
            java.lang.Object r2 = r6.A0X()
            boolean r1 = r2 instanceof java.lang.Number
            if (r1 == 0) goto L1b
            java.lang.Number r2 = (java.lang.Number) r2
            int r0 = r2.intValue()
            return r0
        L2b:
            java.lang.String r1 = r6.A0a()
            if (r1 == 0) goto L1b
            java.lang.String r6 = r1.trim()
            int r5 = r6.length()
            if (r5 == 0) goto L1b
            r4 = 0
            r3 = 1
            if (r5 <= 0) goto L6c
            char r2 = r6.charAt(r0)
            r1 = 43
            if (r2 != r1) goto L60
            java.lang.String r6 = r6.substring(r3)
            int r5 = r6.length()
        L4f:
            if (r4 >= r5) goto L6c
        L51:
            char r2 = r6.charAt(r4)
            r1 = 57
            if (r2 > r1) goto L66
            r1 = 48
            if (r2 < r1) goto L66
            int r4 = r4 + 1
            goto L4f
        L60:
            r1 = 45
            if (r2 != r1) goto L51
            r4 = 1
            goto L4f
        L66:
            double r1 = X.C16y.A00(r6)     // Catch: java.lang.NumberFormatException -> L1b
            int r0 = (int) r1     // Catch: java.lang.NumberFormatException -> L1b
            return r0
        L6c:
            int r0 = java.lang.Integer.parseInt(r6)     // Catch: java.lang.NumberFormatException -> L1b
            return r0
        L71:
            int r0 = r6.A0H()
            return r0
        L76:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16n.A0L():int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0050, code lost:
    
        if (r5 < r6) goto L25;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:29:0x005e -> B:24:0x0050). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final long A0O() {
        /*
            r7 = this;
            boolean r0 = r7 instanceof X.C16p
            if (r0 == 0) goto Ld
            X.16p r7 = (X.C16p) r7
            X.16n r0 = r7.A00
            long r0 = r0.A0O()
            return r0
        Ld:
            X.16m r7 = (X.C16m) r7
            r0 = 0
            X.16t r2 = r7.A00
            if (r2 == 0) goto L1c
            int r2 = r2.ordinal()
            switch(r2) {
                case 6: goto L1d;
                case 7: goto L2c;
                case 8: goto L72;
                case 9: goto L72;
                case 10: goto L77;
                default: goto L1c;
            }
        L1c:
            return r0
        L1d:
            java.lang.Object r3 = r7.A0X()
            boolean r2 = r3 instanceof java.lang.Number
            if (r2 == 0) goto L1c
            java.lang.Number r3 = (java.lang.Number) r3
            long r0 = r3.longValue()
            return r0
        L2c:
            java.lang.String r2 = r7.A0a()
            if (r2 == 0) goto L1c
            java.lang.String r7 = r2.trim()
            int r6 = r7.length()
            if (r6 == 0) goto L1c
            r5 = 0
            r4 = 1
            if (r6 <= 0) goto L6d
            char r3 = r7.charAt(r5)
            r2 = 43
            if (r3 != r2) goto L61
            java.lang.String r7 = r7.substring(r4)
            int r6 = r7.length()
        L50:
            if (r5 >= r6) goto L6d
        L52:
            char r3 = r7.charAt(r5)
            r2 = 57
            if (r3 > r2) goto L67
            r2 = 48
            if (r3 < r2) goto L67
            int r5 = r5 + 1
            goto L50
        L61:
            r2 = 45
            if (r3 != r2) goto L52
            r5 = 1
            goto L50
        L67:
            double r2 = X.C16y.A00(r7)     // Catch: java.lang.NumberFormatException -> L1c
            long r0 = (long) r2     // Catch: java.lang.NumberFormatException -> L1c
            return r0
        L6d:
            long r0 = java.lang.Long.parseLong(r7)     // Catch: java.lang.NumberFormatException -> L1c
            return r0
        L72:
            long r0 = r7.A0M()
            return r0
        L77:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16n.A0O():long");
    }

    private final boolean A0j() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0j();
        }
        C16m c16m = (C16m) this;
        C16t c16t = c16m.A00;
        if (c16t == null) {
            return false;
        }
        switch (c16t.ordinal()) {
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                Object A0X = c16m.A0X();
                if (A0X instanceof Boolean) {
                    return C0S9.A1S(A0X);
                }
                break;
            case 7:
                break;
            case 8:
                return c16m.A0H() != 0;
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
            default:
                return false;
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return true;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                return false;
        }
        return "true".equals(A0B(c16m));
    }

    public final byte A0C() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0C();
        }
        int A0H = A0H();
        if (A0H >= -128 && A0H <= 255) {
            return (byte) A0H;
        }
        throw new AnonymousClass137(A0P(), AnonymousClass002.A07("Numeric value (", A0a(), ") out of range of Java byte"));
    }

    public final double A0D() {
        double d;
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0D();
        }
        if (this instanceof C16k) {
            return A0W().doubleValue();
        }
        C16j c16j = (C16j) this;
        int i = c16j.A07;
        if ((i & 8) == 0) {
            if (i == 0) {
                C16j.A08(c16j, 8);
            }
            int i2 = c16j.A07;
            if ((i2 & 8) == 0) {
                if ((i2 & 16) != 0) {
                    d = c16j.A0I.doubleValue();
                } else if ((i2 & 4) != 0) {
                    d = c16j.A0J.doubleValue();
                } else if ((i2 & 2) != 0) {
                    d = c16j.A0A;
                } else {
                    if ((i2 & 1) == 0) {
                        throw C0SA.A0K("Internal error: this code path should never get executed");
                    }
                    d = c16j.A02;
                }
                c16j.A00 = d;
                c16j.A07 |= 8;
            }
        }
        return c16j.A00;
    }

    public final double A0E() {
        return this instanceof C16p ? ((C16p) this).A00.A0E() : A0F();
    }

    public final float A0G() {
        return this instanceof C16p ? ((C16p) this).A00.A0G() : this instanceof C16k ? A0W().floatValue() : (float) A0D();
    }

    public final int A0H() {
        int intValue;
        String A0G;
        Number A0W;
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0H();
        }
        if (this instanceof C16k) {
            C16k c16k = (C16k) this;
            if (((C16m) c16k).A00 == C16t.VALUE_NUMBER_INT) {
                A0W = (Number) c16k.A04.A02[c16k.A00];
            } else {
                A0W = c16k.A0W();
            }
            return A0W.intValue();
        }
        C16j c16j = (C16j) this;
        int i = c16j.A07;
        if ((i & 1) == 0) {
            if (i == 0) {
                C16j.A08(c16j, 1);
            }
            int i2 = c16j.A07;
            if ((i2 & 1) == 0) {
                if ((i2 & 2) == 0) {
                    if ((i2 & 4) != 0) {
                        if (C16j.A0b.compareTo(c16j.A0J) <= 0 && C16j.A0Z.compareTo(c16j.A0J) >= 0) {
                            intValue = c16j.A0J.intValue();
                            c16j.A02 = intValue;
                            c16j.A07 |= 1;
                        }
                        StringBuilder A0O = AnonymousClass000.A0O("Numeric value (");
                        A0O.append(c16j.A0a());
                        C0S9.A1I(") out of range of int (", A0O);
                        A0G = AnonymousClass000.A0G(")", A0O);
                        c16j.A0u(A0G);
                        throw null;
                    }
                    if ((i2 & 8) != 0) {
                        double d = c16j.A00;
                        if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                            intValue = (int) d;
                            c16j.A02 = intValue;
                            c16j.A07 |= 1;
                        }
                        StringBuilder A0O2 = AnonymousClass000.A0O("Numeric value (");
                        A0O2.append(c16j.A0a());
                        C0S9.A1I(") out of range of int (", A0O2);
                        A0G = AnonymousClass000.A0G(")", A0O2);
                        c16j.A0u(A0G);
                        throw null;
                    }
                    if ((i2 & 16) == 0) {
                        throw C0SA.A0K("Internal error: this code path should never get executed");
                    }
                    if (C16j.A0X.compareTo(c16j.A0I) <= 0 && C16j.A0V.compareTo(c16j.A0I) >= 0) {
                        intValue = c16j.A0I.intValue();
                        c16j.A02 = intValue;
                        c16j.A07 |= 1;
                    }
                    StringBuilder A0O22 = AnonymousClass000.A0O("Numeric value (");
                    A0O22.append(c16j.A0a());
                    C0S9.A1I(") out of range of int (", A0O22);
                    A0G = AnonymousClass000.A0G(")", A0O22);
                    c16j.A0u(A0G);
                    throw null;
                }
                long j = c16j.A0A;
                intValue = (int) j;
                if (intValue != j) {
                    A0G = AnonymousClass002.A07("Numeric value (", c16j.A0a(), ") out of range of int");
                    c16j.A0u(A0G);
                    throw null;
                }
                c16j.A02 = intValue;
                c16j.A07 |= 1;
            }
        }
        return c16j.A02;
    }

    public int A0I() {
        return ((C16p) this).A00.A0I();
    }

    public int A0J() {
        return ((C16p) this).A00.A0J();
    }

    public final int A0K() {
        return this instanceof C16p ? ((C16p) this).A00.A0K() : A0L();
    }

    public final long A0M() {
        long longValue;
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0M();
        }
        if (this instanceof C16k) {
            return A0W().longValue();
        }
        C16j c16j = (C16j) this;
        int i = c16j.A07;
        if ((i & 2) == 0) {
            if (i == 0) {
                C16j.A08(c16j, 2);
            }
            int i2 = c16j.A07;
            if ((i2 & 2) == 0) {
                if ((i2 & 1) == 0) {
                    if ((i2 & 4) != 0) {
                        if (C16j.A0c.compareTo(c16j.A0J) <= 0 && C16j.A0a.compareTo(c16j.A0J) >= 0) {
                            longValue = c16j.A0J.longValue();
                        }
                        StringBuilder A0O = AnonymousClass000.A0O("Numeric value (");
                        A0O.append(c16j.A0a());
                        A0O.append(") out of range of long (");
                        A0O.append(Long.MIN_VALUE);
                        A0O.append(" - ");
                        A0O.append(RecyclerView.FOREVER_NS);
                        c16j.A0u(AnonymousClass000.A0G(")", A0O));
                        throw null;
                    }
                    if ((i2 & 8) != 0) {
                        double d = c16j.A00;
                        if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                            longValue = (long) d;
                        }
                        StringBuilder A0O2 = AnonymousClass000.A0O("Numeric value (");
                        A0O2.append(c16j.A0a());
                        A0O2.append(") out of range of long (");
                        A0O2.append(Long.MIN_VALUE);
                        A0O2.append(" - ");
                        A0O2.append(RecyclerView.FOREVER_NS);
                        c16j.A0u(AnonymousClass000.A0G(")", A0O2));
                        throw null;
                    }
                    if ((i2 & 16) == 0) {
                        throw C0SA.A0K("Internal error: this code path should never get executed");
                    }
                    if (C16j.A0Y.compareTo(c16j.A0I) <= 0 && C16j.A0W.compareTo(c16j.A0I) >= 0) {
                        longValue = c16j.A0I.longValue();
                    }
                    StringBuilder A0O22 = AnonymousClass000.A0O("Numeric value (");
                    A0O22.append(c16j.A0a());
                    A0O22.append(") out of range of long (");
                    A0O22.append(Long.MIN_VALUE);
                    A0O22.append(" - ");
                    A0O22.append(RecyclerView.FOREVER_NS);
                    c16j.A0u(AnonymousClass000.A0G(")", A0O22));
                    throw null;
                }
                longValue = c16j.A02;
                c16j.A0A = longValue;
                c16j.A07 |= 2;
            }
        }
        return c16j.A0A;
    }

    public final long A0N() {
        return this instanceof C16p ? ((C16p) this).A00.A0N() : A0O();
    }

    public final AnonymousClass136 A0P() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0P();
        }
        if (this instanceof C16k) {
            AnonymousClass136 anonymousClass136 = ((C16k) this).A01;
            return anonymousClass136 == null ? AnonymousClass136.A01 : anonymousClass136;
        }
        C16j c16j = (C16j) this;
        int i = c16j.A06;
        return new AnonymousClass136(c16j.A0S.A04, c16j.A03, (i - c16j.A04) + 1, -1L, (c16j.A0B + i) - 1);
    }

    public final AnonymousClass136 A0Q() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0Q();
        }
        if (this instanceof C16k) {
            AnonymousClass136 anonymousClass136 = ((C16k) this).A01;
            return anonymousClass136 == null ? AnonymousClass136.A01 : anonymousClass136;
        }
        C16j c16j = (C16j) this;
        Object obj = c16j.A0S.A04;
        long j = c16j.A0C;
        int i = c16j.A09;
        int i2 = c16j.A08;
        if (i2 >= 0) {
            i2++;
        }
        return new AnonymousClass136(obj, i, i2, -1L, j);
    }

    public final C16t A0R() {
        return this instanceof C16p ? ((C16p) this).A00.A0R() : ((C16m) this).A00;
    }

    public C16t A0S() {
        C16z c16z = (C16z) this;
        while (true) {
            C16t A0S = ((C16p) c16z).A00.A0S();
            if (A0S != null) {
                return A0S;
            }
            int i = c16z.A00;
            C16n[] c16nArr = c16z.A01;
            if (i >= c16nArr.length) {
                return null;
            }
            c16z.A00 = i + 1;
            ((C16p) c16z).A00 = c16nArr[i];
        }
    }

    public final C16t A0T() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0T();
        }
        C16t A0S = A0S();
        return A0S == C16t.FIELD_NAME ? A0S() : A0S;
    }

    public final AbstractC137717s A0U() {
        return this instanceof C16p ? ((C16p) this).A00.A0U() : this instanceof C16k ? ((C16k) this).A02 : ((C16j) this).A0E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x004e, code lost:
    
        if ((r1 & 2) != 0) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x005b, code lost:
    
        if ((r1 & 16) != 0) goto L43;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Integer A0V() {
        /*
            r3 = this;
            boolean r0 = r3 instanceof X.C16p
            if (r0 == 0) goto Ld
            X.16p r3 = (X.C16p) r3
            X.16n r0 = r3.A00
            java.lang.Integer r0 = r0.A0V()
            return r0
        Ld:
            boolean r0 = r3 instanceof X.C16k
            if (r0 == 0) goto L36
            java.lang.Number r1 = r3.A0W()
            boolean r0 = r1 instanceof java.lang.Integer
            if (r0 != 0) goto L56
            boolean r0 = r1 instanceof java.lang.Long
            if (r0 != 0) goto L50
            boolean r0 = r1 instanceof java.lang.Double
            if (r0 != 0) goto L60
            boolean r0 = r1 instanceof java.math.BigDecimal
            if (r0 != 0) goto L5d
            boolean r0 = r1 instanceof java.math.BigInteger
            if (r0 != 0) goto L53
            boolean r0 = r1 instanceof java.lang.Float
            if (r0 == 0) goto L30
            java.lang.Integer r0 = X.AnonymousClass001.A0J
            return r0
        L30:
            boolean r0 = r1 instanceof java.lang.Short
            if (r0 != 0) goto L56
            r0 = 0
            return r0
        L36:
            X.16j r3 = (X.C16j) r3
            int r0 = r3.A07
            if (r0 != 0) goto L40
            r0 = 0
            X.C16j.A08(r3, r0)
        L40:
            X.16t r2 = r3.A00
            X.16t r0 = X.C16t.VALUE_NUMBER_INT
            int r1 = r3.A07
            if (r2 != r0) goto L59
            r0 = r1 & 1
            if (r0 != 0) goto L56
            r0 = r1 & 2
            if (r0 == 0) goto L53
        L50:
            java.lang.Integer r0 = X.AnonymousClass001.A01
            return r0
        L53:
            java.lang.Integer r0 = X.AnonymousClass001.A0C
            return r0
        L56:
            java.lang.Integer r0 = X.AnonymousClass001.A00
            return r0
        L59:
            r0 = r1 & 16
            if (r0 == 0) goto L60
        L5d:
            java.lang.Integer r0 = X.AnonymousClass001.A0L
            return r0
        L60:
            java.lang.Integer r0 = X.AnonymousClass001.A0K
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16n.A0V():java.lang.Integer");
    }

    public final Number A0W() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0W();
        }
        if (this instanceof C16k) {
            C16k c16k = (C16k) this;
            C16t c16t = ((C16m) c16k).A00;
            if (c16t == null || !c16t.isNumeric()) {
                throw new AnonymousClass137(c16k.A0P(), AnonymousClass000.A0G(") not numeric, can not use numeric value accessors", AnonymousClass000.A0M(c16t, "Current token (")));
            }
            Object obj = c16k.A04.A02[c16k.A00];
            if (obj instanceof Number) {
                return (Number) obj;
            }
            if (obj instanceof String) {
                String str = (String) obj;
                return str.indexOf(46) >= 0 ? Double.valueOf(Double.parseDouble(str)) : C0SA.A0J(str);
            }
            if (obj == null) {
                return null;
            }
            throw AnonymousClass000.A0A(AnonymousClass002.A02("Internal error: entry should be a Number, but is of type ", AnonymousClass000.A0C(obj)));
        }
        C16j c16j = (C16j) this;
        if (c16j.A07 == 0) {
            C16j.A08(c16j, 0);
        }
        C16t c16t2 = ((C16m) c16j).A00;
        C16t c16t3 = C16t.VALUE_NUMBER_INT;
        int i = c16j.A07;
        if (c16t2 == c16t3) {
            if ((i & 1) != 0) {
                return Integer.valueOf(c16j.A02);
            }
            if ((i & 2) != 0) {
                return Long.valueOf(c16j.A0A);
            }
            if ((i & 4) != 0) {
                return c16j.A0J;
            }
        } else if ((i & 16) == 0) {
            if ((i & 8) == 0) {
                throw C0SA.A0K("Internal error: this code path should never get executed");
            }
            return Double.valueOf(c16j.A00);
        }
        return c16j.A0I;
    }

    public final Object A0X() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0X();
        }
        if (!(this instanceof C16k)) {
            return null;
        }
        C16k c16k = (C16k) this;
        if (((C16m) c16k).A00 != C16t.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        AnonymousClass170 anonymousClass170 = c16k.A04;
        return anonymousClass170.A02[c16k.A00];
    }

    public final Object A0Y() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0Y();
        }
        if (this instanceof C16j) {
            return ((C16j) this).A0H;
        }
        return null;
    }

    public String A0Z() {
        return ((C16p) this).A00.A0Z();
    }

    public String A0a() {
        return ((C16p) this).A00.A0a();
    }

    public String A0b() {
        return this instanceof C16p ? ((C16p) this).A00.A0b() : A0c(null);
    }

    public final BigDecimal A0d() {
        long j;
        BigDecimal valueOf;
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0d();
        }
        if (this instanceof C16k) {
            Number A0W = A0W();
            if (A0W instanceof BigDecimal) {
                return (BigDecimal) A0W;
            }
            switch (A0V().intValue()) {
                case 0:
                case 1:
                    return BigDecimal.valueOf(A0W.longValue());
                case 2:
                    return new BigDecimal((BigInteger) A0W);
                default:
                    return BigDecimal.valueOf(A0W.doubleValue());
            }
        }
        C16j c16j = (C16j) this;
        int i = c16j.A07;
        if ((i & 16) == 0) {
            if (i == 0) {
                C16j.A08(c16j, 16);
            }
            int i2 = c16j.A07;
            if ((i2 & 16) == 0) {
                if ((i2 & 8) != 0) {
                    valueOf = new BigDecimal(c16j.A0a());
                } else if ((i2 & 4) != 0) {
                    valueOf = new BigDecimal(c16j.A0J);
                } else {
                    if ((i2 & 2) != 0) {
                        j = c16j.A0A;
                    } else {
                        if ((i2 & 1) == 0) {
                            throw C0SA.A0K("Internal error: this code path should never get executed");
                        }
                        j = c16j.A02;
                    }
                    valueOf = BigDecimal.valueOf(j);
                }
                c16j.A0I = valueOf;
                c16j.A07 |= 16;
            }
        }
        return c16j.A0I;
    }

    public final BigInteger A0e() {
        BigInteger bigInteger;
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0e();
        }
        if (this instanceof C16k) {
            Number A0W = A0W();
            return A0W instanceof BigInteger ? (BigInteger) A0W : A0V() == AnonymousClass001.A0L ? ((BigDecimal) A0W).toBigInteger() : BigInteger.valueOf(A0W.longValue());
        }
        C16j c16j = (C16j) this;
        int i = c16j.A07;
        if ((i & 4) == 0) {
            if (i == 0) {
                C16j.A08(c16j, 4);
            }
            int i2 = c16j.A07;
            if ((i2 & 4) == 0) {
                if ((i2 & 16) != 0) {
                    bigInteger = c16j.A0I.toBigInteger();
                } else if ((i2 & 2) != 0) {
                    bigInteger = BigInteger.valueOf(c16j.A0A);
                } else if ((i2 & 1) != 0) {
                    bigInteger = BigInteger.valueOf(c16j.A02);
                } else {
                    if ((i2 & 8) == 0) {
                        throw C0SA.A0K("Internal error: this code path should never get executed");
                    }
                    bigInteger = BigDecimal.valueOf(c16j.A00).toBigInteger();
                }
                c16j.A0J = bigInteger;
                c16j.A07 |= 4;
            }
        }
        return c16j.A0J;
    }

    public final short A0f() {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0f();
        }
        int A0H = A0H();
        if (A0H >= -32768 && A0H <= 32767) {
            return (short) A0H;
        }
        throw new AnonymousClass137(A0P(), AnonymousClass002.A07("Numeric value (", A0a(), ") out of range of Java short"));
    }

    public final void A0g() {
        if (this instanceof C16p) {
            ((C16p) this).A00.A0g();
            return;
        }
        C16m c16m = (C16m) this;
        if (c16m.A00 != null) {
            c16m.A00 = null;
        }
    }

    public final void A0h() {
        if (this instanceof C16p) {
            ((C16p) this).A00.A0h();
            return;
        }
        C16m c16m = (C16m) this;
        C16t c16t = c16m.A00;
        if (c16t == C16t.START_OBJECT || c16t == C16t.START_ARRAY) {
            int i = 1;
            while (true) {
                C16t A0S = c16m.A0S();
                if (A0S != null) {
                    switch (A0S.ordinal()) {
                        case 1:
                        case 3:
                            i++;
                            break;
                        case 2:
                        case 4:
                            i--;
                            if (i != 0) {
                                break;
                            } else {
                                return;
                            }
                    }
                } else {
                    c16m.A0p();
                    return;
                }
            }
        }
    }

    public final boolean A0i() {
        return this instanceof C16p ? ((C16p) this).A00.A0i() : A0j();
    }

    public final boolean A0k() {
        return this instanceof C16p ? ((C16p) this).A00.A0k() : AnonymousClass000.A0l(((C16m) this).A00);
    }

    public boolean A0l() {
        return ((C16p) this).A00.A0l();
    }

    public final boolean A0m(AnonymousClass172 anonymousClass172) {
        if (this instanceof C16p) {
            return ((C16p) this).A00.A0m(anonymousClass172);
        }
        return AnonymousClass000.A0g(anonymousClass172.getMask() & this.A00);
    }

    public byte[] A0n(C16o c16o) {
        return ((C16p) this).A00.A0n(c16o);
    }

    public char[] A0o() {
        return ((C16p) this).A00.A0o();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        C16z c16z = (C16z) this;
        while (true) {
            ((C16p) c16z).A00.close();
            int i = c16z.A00;
            C16n[] c16nArr = c16z.A01;
            if (i >= c16nArr.length) {
                return;
            }
            c16z.A00 = i + 1;
            ((C16p) c16z).A00 = c16nArr[i];
        }
    }

    public C16n() {
    }

    public static String A0B(C16n c16n) {
        return c16n.A0a().trim();
    }

    public C16n(int i) {
        this.A00 = 0;
    }
}
