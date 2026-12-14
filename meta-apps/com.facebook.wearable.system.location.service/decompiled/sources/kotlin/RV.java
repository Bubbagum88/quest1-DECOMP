package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* loaded from: classes2.dex */
public final class RV extends AbstractC0117Ah {
    public Ad A00 = new Ad(null, 0);
    public Rx A01;
    public int A02;
    public Rx A03;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public final void A04(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        Jd jd;
        Jd jd2;
        C5s c5s = (C5s) abstractC0116Af;
        Jd jd3 = c5s.A00;
        Jd jd4 = Jd.FIELD_NAME;
        if (jd3 == jd4) {
            String str = ((RT) abstractC0116Af).A01.A01;
            A01(jd4, this, str);
            Ad ad = this.A00;
            if (((Jc) ad).A01 == 2 && ad.A01 == null) {
                ad.A01 = str;
            }
            jd3 = abstractC0116Af.A02();
        }
        switch (jd3.ordinal()) {
            case 1:
                A03();
                while (true) {
                    Jd A02 = abstractC0116Af.A02();
                    jd = Jd.END_OBJECT;
                    if (A02 == jd) {
                        break;
                    } else {
                        A04(abstractC0116Af);
                    }
                }
            case 2:
            default:
                switch (c5s.A00.ordinal()) {
                    case 1:
                        A03();
                        return;
                    case 2:
                        jd = Jd.END_OBJECT;
                        break;
                    case 3:
                        A02();
                        return;
                    case 4:
                        jd = Jd.END_ARRAY;
                        break;
                    case 5:
                        String str2 = ((RT) abstractC0116Af).A01.A01;
                        A01(jd4, this, str2);
                        Ad ad2 = this.A00;
                        if (((Jc) ad2).A01 == 2 && ad2.A01 == null) {
                            ad2.A01 = str2;
                            return;
                        }
                        return;
                    case 6:
                        A01(Jd.VALUE_EMBEDDED_OBJECT, this, abstractC0116Af.A04());
                        return;
                    case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                        String A06 = abstractC0116Af.A06();
                        if (A06 != null) {
                            A01(Jd.VALUE_STRING, this, A06);
                            return;
                        }
                        jd2 = Jd.VALUE_NULL;
                        A00(jd2, this);
                        return;
                    case 8:
                        switch (abstractC0116Af.A03().intValue()) {
                            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                                A01(Jd.VALUE_NUMBER_INT, this, Integer.valueOf(abstractC0116Af.A00()));
                                return;
                            case 1:
                            default:
                                A01(Jd.VALUE_NUMBER_INT, this, Long.valueOf(((RT) abstractC0116Af).A09().longValue()));
                                return;
                            case 2:
                                RT rt = (RT) abstractC0116Af;
                                Number A09 = rt.A09();
                                if (!(A09 instanceof BigInteger)) {
                                    A09 = rt.A03() == AnonymousClass02.A0G ? ((BigDecimal) A09).toBigInteger() : BigInteger.valueOf(A09.longValue());
                                }
                                if (A09 != null) {
                                    A01(Jd.VALUE_NUMBER_INT, this, A09);
                                    return;
                                }
                                break;
                        }
                        jd2 = Jd.VALUE_NULL;
                        A00(jd2, this);
                        return;
                    case 9:
                        switch (abstractC0116Af.A03().intValue()) {
                            case 3:
                                A01(Jd.VALUE_NUMBER_FLOAT, this, Float.valueOf(((RT) abstractC0116Af).A09().floatValue()));
                                return;
                            case 4:
                            default:
                                A01(Jd.VALUE_NUMBER_FLOAT, this, Double.valueOf(((RT) abstractC0116Af).A09().doubleValue()));
                                return;
                            case 5:
                                BigDecimal A07 = abstractC0116Af.A07();
                                if (A07 != null) {
                                    A01(Jd.VALUE_NUMBER_FLOAT, this, A07);
                                    return;
                                }
                                break;
                        }
                        jd2 = Jd.VALUE_NULL;
                        A00(jd2, this);
                        return;
                    case 10:
                        jd2 = Jd.VALUE_TRUE;
                        A00(jd2, this);
                        return;
                    case 11:
                        jd2 = Jd.VALUE_FALSE;
                        A00(jd2, this);
                        return;
                    case 12:
                        jd2 = Jd.VALUE_NULL;
                        A00(jd2, this);
                        return;
                    default:
                        throw new RuntimeException("Internal error: should never end up through this code path");
                }
            case 3:
                A02();
                while (true) {
                    Jd A022 = abstractC0116Af.A02();
                    jd = Jd.END_ARRAY;
                    if (A022 == jd) {
                        break;
                    } else {
                        A04(abstractC0116Af);
                    }
                }
        }
        A00(jd, this);
        Ad ad3 = this.A00.A02;
        if (ad3 != null) {
            this.A00 = ad3;
        }
    }

    @Override // kotlin.AbstractC0117Ah, java.io.Flushable
    public final void flush() throws IOException {
    }

    public static final void A00(Jd jd, RV rv) {
        int i;
        Rx rx = rv.A03;
        int i2 = rv.A02;
        if (i2 < 16) {
            long ordinal = jd.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            rx.A00 |= ordinal;
            i = i2 + 1;
        } else {
            Rx rx2 = new Rx();
            rx.A01 = rx2;
            rx2.A00 |= jd.ordinal();
            i = 1;
            rv.A03 = rx2;
        }
        rv.A02 = i;
    }

    public static final void A01(Jd jd, RV rv, Object obj) {
        int i;
        Rx rx = rv.A03;
        int i2 = rv.A02;
        if (i2 < 16) {
            rx.A02[i2] = obj;
            long ordinal = jd.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            rx.A00 = ordinal | rx.A00;
            i = i2 + 1;
        } else {
            Rx rx2 = new Rx();
            rx.A01 = rx2;
            rx2.A02[0] = obj;
            rx2.A00 = jd.ordinal() | rx2.A00;
            i = 1;
            rv.A03 = rx2;
        }
        rv.A02 = i;
    }

    private final void A02() throws IOException, C0118Ai {
        A00(Jd.START_ARRAY, this);
        Ad ad = this.A00;
        Ad ad2 = ad.A00;
        if (ad2 == null) {
            ad2 = new Ad(ad, 1);
            ad.A00 = ad2;
        } else {
            ((Jc) ad2).A01 = 1;
            ((Jc) ad2).A00 = -1;
            ad2.A01 = null;
        }
        this.A00 = ad2;
    }

    private final void A03() throws IOException, C0118Ai {
        A00(Jd.START_OBJECT, this);
        Ad ad = this.A00;
        Ad ad2 = ad.A00;
        if (ad2 == null) {
            ad2 = new Ad(ad, 2);
            ad.A00 = ad2;
        } else {
            ((Jc) ad2).A01 = 2;
            ((Jc) ad2).A00 = -1;
            ad2.A01 = null;
        }
        this.A00 = ad2;
    }

    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("[TokenBuffer: ");
        RT rt = new RT(this.A01);
        int i = 0;
        while (true) {
            try {
                Jd A02 = rt.A02();
                if (A02 == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        A0C.append(", ");
                    }
                    A0C.append(A02.toString());
                    if (A02 == Jd.FIELD_NAME) {
                        A0C.append('(');
                        A0C.append(rt.A01.A01);
                        A0C.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0C.append(" ... (truncated ");
            A0C.append(i - 100);
            A0C.append(" entries)");
        }
        return C0143Md.A04(A0C);
    }

    public RV() {
        Rx rx = new Rx();
        this.A03 = rx;
        this.A01 = rx;
        this.A02 = 0;
    }

    static {
        Ja.collectDefaults();
    }

    @Override // kotlin.AbstractC0117Ah, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
