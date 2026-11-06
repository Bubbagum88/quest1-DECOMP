package kotlin;

import com.oculus.userserver.managerservice.IOculusUserManager;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0C0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C0 extends AbstractC02530Tx {
    public AbstractC04610kX A00;
    public C04660km A01;
    public int A02;
    public C02500Ts A03 = new C02500Ts(null, 0);
    public C04660km A04;

    @Override // kotlin.AbstractC02530Tx, java.io.Flushable
    public final void flush() throws IOException {
    }

    private final void A01(EnumC04600kS enumC04600kS) {
        int i;
        C04660km c04660km = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            long jOrdinal = enumC04600kS.ordinal();
            if (i2 > 0) {
                jOrdinal <<= i2 << 2;
            }
            c04660km.A00 |= jOrdinal;
            i = i2 + 1;
        } else {
            C04660km c04660km2 = new C04660km();
            c04660km.A01 = c04660km2;
            c04660km2.A00 |= enumC04600kS.ordinal();
            i = 1;
            this.A04 = c04660km2;
        }
        this.A02 = i;
    }

    private final void A02(EnumC04600kS enumC04600kS, Object obj) {
        int i;
        C04660km c04660km = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            c04660km.A02[i2] = obj;
            long jOrdinal = enumC04600kS.ordinal();
            if (i2 > 0) {
                jOrdinal <<= i2 << 2;
            }
            c04660km.A00 = jOrdinal | c04660km.A00;
            i = i2 + 1;
        } else {
            C04660km c04660km2 = new C04660km();
            c04660km.A01 = c04660km2;
            c04660km2.A02[0] = obj;
            c04660km2.A00 = enumC04600kS.ordinal() | c04660km2.A00;
            i = 1;
            this.A04 = c04660km2;
        }
        this.A02 = i;
    }

    public final C0Tv A03(C0Tv c0Tv) {
        C07d c07d = new C07d(c0Tv.A0X(), this.A01);
        c07d.A01 = c0Tv.A0S();
        return c07d;
    }

    public final void A04() throws IOException {
        A01(EnumC04600kS.END_ARRAY);
        C02500Ts c02500Ts = this.A03.A02;
        if (c02500Ts != null) {
            this.A03 = c02500Ts;
        }
    }

    public final void A05() throws IOException {
        A01(EnumC04600kS.END_OBJECT);
        C02500Ts c02500Ts = this.A03.A02;
        if (c02500Ts != null) {
            this.A03 = c02500Ts;
        }
    }

    public final void A06() throws IOException {
        A01(EnumC04600kS.START_ARRAY);
        C02500Ts c02500Ts = this.A03;
        C02500Ts c02500Ts2 = c02500Ts.A00;
        if (c02500Ts2 == null) {
            c02500Ts2 = new C02500Ts(c02500Ts, 1);
            c02500Ts.A00 = c02500Ts2;
        } else {
            ((AbstractC04590kM) c02500Ts2).A01 = 1;
            ((AbstractC04590kM) c02500Ts2).A00 = -1;
            c02500Ts2.A01 = null;
        }
        this.A03 = c02500Ts2;
    }

    public final void A07() throws IOException {
        A01(EnumC04600kS.START_OBJECT);
        C02500Ts c02500Ts = this.A03;
        C02500Ts c02500Ts2 = c02500Ts.A00;
        if (c02500Ts2 == null) {
            c02500Ts2 = new C02500Ts(c02500Ts, 2);
            c02500Ts.A00 = c02500Ts2;
        } else {
            ((AbstractC04590kM) c02500Ts2).A01 = 2;
            ((AbstractC04590kM) c02500Ts2).A00 = -1;
            c02500Ts2.A01 = null;
        }
        this.A03 = c02500Ts2;
    }

    public final void A09(String str) throws IOException {
        A02(EnumC04600kS.FIELD_NAME, str);
        C02500Ts c02500Ts = this.A03;
        if (((AbstractC04590kM) c02500Ts).A01 == 2 && c02500Ts.A01 == null) {
            c02500Ts.A01 = str;
        }
    }

    public final void A0A(String str) throws IOException {
        if (str == null) {
            A01(EnumC04600kS.VALUE_NULL);
        } else {
            A02(EnumC04600kS.VALUE_STRING, str);
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[TokenBuffer: ");
        C07d c07d = new C07d(this.A00, this.A01);
        int i = 0;
        while (true) {
            try {
                EnumC04600kS enumC04600kSA0V = c07d.A0V();
                if (enumC04600kSA0V == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        sbA0Y.append(", ");
                    }
                    sbA0Y.append(enumC04600kSA0V.toString());
                    if (enumC04600kSA0V == EnumC04600kS.FIELD_NAME) {
                        sbA0Y.append('(');
                        sbA0Y.append(c07d.A0d());
                        sbA0Y.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            sbA0Y.append(" ... (truncated ");
            sbA0Y.append(i - 100);
            sbA0Y.append(" entries)");
        }
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    static {
        C0kI.collectDefaults();
    }

    public C0C0(AbstractC04610kX abstractC04610kX) {
        this.A00 = abstractC04610kX;
        C04660km c04660km = new C04660km();
        this.A04 = c04660km;
        this.A01 = c04660km;
        this.A02 = 0;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final void A00(C0Tv c0Tv, C0C0 c0c0) throws IOException {
        EnumC04600kS enumC04600kS;
        switch (c0Tv.A0U().ordinal()) {
            case 1:
                c0c0.A07();
                return;
            case 2:
                c0c0.A05();
                return;
            case 3:
                c0c0.A06();
                return;
            case 4:
                c0c0.A04();
                return;
            case 5:
                c0c0.A09(c0Tv.A0d());
                return;
            case 6:
                c0c0.A02(EnumC04600kS.VALUE_EMBEDDED_OBJECT, c0Tv.A0b());
                return;
            case 7:
                if (c0Tv.A0l()) {
                    c0c0.A0A(new String(c0Tv.A0p(), c0Tv.A0L(), c0Tv.A0K()));
                    return;
                } else {
                    c0c0.A0A(c0Tv.A0e());
                    return;
                }
            case 8:
                switch (c0Tv.A0Y().intValue()) {
                    case 0:
                        c0c0.A02(EnumC04600kS.VALUE_NUMBER_INT, Integer.valueOf(c0Tv.A0J()));
                        return;
                    case 1:
                    default:
                        c0c0.A02(EnumC04600kS.VALUE_NUMBER_INT, Long.valueOf(c0Tv.A0P()));
                        return;
                    case 2:
                        BigInteger bigIntegerA0h = c0Tv.A0h();
                        if (bigIntegerA0h != null) {
                            c0c0.A02(EnumC04600kS.VALUE_NUMBER_INT, bigIntegerA0h);
                            return;
                        }
                        break;
                }
                enumC04600kS = EnumC04600kS.VALUE_NULL;
                c0c0.A01(enumC04600kS);
                return;
            case 9:
                switch (c0Tv.A0Y().intValue()) {
                    case 3:
                        c0c0.A02(EnumC04600kS.VALUE_NUMBER_FLOAT, Float.valueOf(c0Tv.A0H()));
                        return;
                    case 4:
                    default:
                        c0c0.A02(EnumC04600kS.VALUE_NUMBER_FLOAT, Double.valueOf(c0Tv.A0F()));
                        return;
                    case 5:
                        BigDecimal bigDecimalA0g = c0Tv.A0g();
                        if (bigDecimalA0g != null) {
                            c0c0.A02(EnumC04600kS.VALUE_NUMBER_FLOAT, bigDecimalA0g);
                            return;
                        }
                        break;
                }
                enumC04600kS = EnumC04600kS.VALUE_NULL;
                c0c0.A01(enumC04600kS);
                return;
            case 10:
                enumC04600kS = EnumC04600kS.VALUE_TRUE;
                c0c0.A01(enumC04600kS);
                return;
            case 11:
                enumC04600kS = EnumC04600kS.VALUE_FALSE;
                c0c0.A01(enumC04600kS);
                return;
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                enumC04600kS = EnumC04600kS.VALUE_NULL;
                c0c0.A01(enumC04600kS);
                return;
            default:
                throw new RuntimeException("Internal error: should never end up through this code path");
        }
    }

    public final void A08(C0Tv c0Tv) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.FIELD_NAME) {
            A09(c0Tv.A0d());
            enumC04600kSA0U = c0Tv.A0V();
        }
        switch (enumC04600kSA0U.ordinal()) {
            case 1:
                A07();
                while (c0Tv.A0V() != EnumC04600kS.END_OBJECT) {
                    A08(c0Tv);
                }
                A05();
                break;
            case 2:
            default:
                A00(c0Tv, this);
                break;
            case 3:
                A06();
                while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                    A08(c0Tv);
                }
                A04();
                break;
        }
    }

    @Override // kotlin.AbstractC02530Tx, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
