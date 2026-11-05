package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.2Tv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11462Tv extends C0Oa {
    public AbstractC05340hG A00;
    public C11412Tn A01;
    public int A02;
    public C0OR A03 = new C0OR(null, 0);
    public C11412Tn A04;

    @Override // kotlin.C0Oa, java.io.Flushable
    public final void flush() throws IOException {
    }

    private final void A01(EnumC05350hH enumC05350hH) {
        int i;
        C11412Tn c11412Tn = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            long jOrdinal = enumC05350hH.ordinal();
            if (i2 > 0) {
                jOrdinal <<= i2 << 2;
            }
            c11412Tn.A00 |= jOrdinal;
            i = i2 + 1;
        } else {
            C11412Tn c11412Tn2 = new C11412Tn();
            c11412Tn.A01 = c11412Tn2;
            c11412Tn2.A00 |= enumC05350hH.ordinal();
            i = 1;
            this.A04 = c11412Tn2;
        }
        this.A02 = i;
    }

    private final void A02(EnumC05350hH enumC05350hH, Object obj) {
        int i;
        C11412Tn c11412Tn = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            c11412Tn.A02[i2] = obj;
            long jOrdinal = enumC05350hH.ordinal();
            if (i2 > 0) {
                jOrdinal <<= i2 << 2;
            }
            c11412Tn.A00 = jOrdinal | c11412Tn.A00;
            i = i2 + 1;
        } else {
            C11412Tn c11412Tn2 = new C11412Tn();
            c11412Tn.A01 = c11412Tn2;
            c11412Tn2.A02[0] = obj;
            c11412Tn2.A00 = enumC05350hH.ordinal() | c11412Tn2.A00;
            i = 1;
            this.A04 = c11412Tn2;
        }
        this.A02 = i;
    }

    public final C0OW A03(C0OW c0ow) {
        C2Tl c2Tl = new C2Tl(c0ow.A0f(), this.A01);
        c2Tl.A01 = c0ow.A0N();
        return c2Tl;
    }

    public final void A04() throws IOException {
        A01(EnumC05350hH.END_ARRAY);
        C0OR c0or = this.A03.A02;
        if (c0or != null) {
            this.A03 = c0or;
        }
    }

    public final void A05() throws IOException {
        A01(EnumC05350hH.END_OBJECT);
        C0OR c0or = this.A03.A02;
        if (c0or != null) {
            this.A03 = c0or;
        }
    }

    public final void A06() throws IOException {
        A01(EnumC05350hH.START_ARRAY);
        C0OR c0or = this.A03;
        C0OR c0or2 = c0or.A00;
        if (c0or2 == null) {
            c0or2 = new C0OR(c0or, 1);
            c0or.A00 = c0or2;
        } else {
            ((AbstractC05360hI) c0or2).A01 = 1;
            ((AbstractC05360hI) c0or2).A00 = -1;
            c0or2.A01 = null;
        }
        this.A03 = c0or2;
    }

    public final void A07() throws IOException {
        A01(EnumC05350hH.START_OBJECT);
        C0OR c0or = this.A03;
        C0OR c0or2 = c0or.A00;
        if (c0or2 == null) {
            c0or2 = new C0OR(c0or, 2);
            c0or.A00 = c0or2;
        } else {
            ((AbstractC05360hI) c0or2).A01 = 2;
            ((AbstractC05360hI) c0or2).A00 = -1;
            c0or2.A01 = null;
        }
        this.A03 = c0or2;
    }

    public final void A09(String str) throws IOException {
        A02(EnumC05350hH.FIELD_NAME, str);
        C0OR c0or = this.A03;
        if (((AbstractC05360hI) c0or).A01 == 2 && c0or.A01 == null) {
            c0or.A01 = str;
        }
    }

    public final void A0A(String str) throws IOException {
        if (str == null) {
            A01(EnumC05350hH.VALUE_NULL);
        } else {
            A02(EnumC05350hH.VALUE_STRING, str);
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[TokenBuffer: ");
        C2Tl c2Tl = new C2Tl(this.A00, this.A01);
        int i = 0;
        while (true) {
            try {
                EnumC05350hH enumC05350hHA0e = c2Tl.A0e();
                if (enumC05350hHA0e == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        sbA0f.append(", ");
                    }
                    sbA0f.append(enumC05350hHA0e.toString());
                    if (enumC05350hHA0e == EnumC05350hH.FIELD_NAME) {
                        sbA0f.append('(');
                        sbA0f.append(c2Tl.A0Y());
                        sbA0f.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            sbA0f.append(" ... (truncated ");
            sbA0f.append(i - 100);
            sbA0f.append(" entries)");
        }
        return C08520qb.A0m(sbA0f);
    }

    static {
        EnumC05380hK.collectDefaults();
    }

    public C11462Tv(AbstractC05340hG abstractC05340hG) {
        this.A00 = abstractC05340hG;
        C11412Tn c11412Tn = new C11412Tn();
        this.A04 = c11412Tn;
        this.A01 = c11412Tn;
        this.A02 = 0;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final void A00(C0OW c0ow, C11462Tv c11462Tv) throws IOException {
        EnumC05350hH enumC05350hH;
        switch (c0ow.A0W().ordinal()) {
            case 1:
                c11462Tv.A07();
                return;
            case 2:
                c11462Tv.A05();
                return;
            case 3:
                c11462Tv.A06();
                return;
            case 4:
                c11462Tv.A04();
                return;
            case 5:
                c11462Tv.A09(c0ow.A0Y());
                return;
            case 6:
                c11462Tv.A02(EnumC05350hH.VALUE_EMBEDDED_OBJECT, c0ow.A0Q());
                return;
            case 7:
                if (c0ow.A0a()) {
                    c11462Tv.A0A(new String(c0ow.A0k(), c0ow.A0d(), c0ow.A0c()));
                    return;
                } else {
                    c11462Tv.A0A(c0ow.A0h());
                    return;
                }
            case 8:
                switch (c0ow.A0O().intValue()) {
                    case 0:
                        c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_INT, Integer.valueOf(c0ow.A0K()));
                        return;
                    case 1:
                    default:
                        c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_INT, Long.valueOf(c0ow.A0L()));
                        return;
                    case 2:
                        BigInteger bigIntegerA0S = c0ow.A0S();
                        if (bigIntegerA0S != null) {
                            c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_INT, bigIntegerA0S);
                            return;
                        }
                        break;
                }
                enumC05350hH = EnumC05350hH.VALUE_NULL;
                c11462Tv.A01(enumC05350hH);
                return;
            case 9:
                switch (c0ow.A0O().intValue()) {
                    case 3:
                        c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_FLOAT, Float.valueOf(c0ow.A0J()));
                        return;
                    case 4:
                    default:
                        c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_FLOAT, Double.valueOf(c0ow.A0I()));
                        return;
                    case 5:
                        BigDecimal bigDecimalA0R = c0ow.A0R();
                        if (bigDecimalA0R != null) {
                            c11462Tv.A02(EnumC05350hH.VALUE_NUMBER_FLOAT, bigDecimalA0R);
                            return;
                        }
                        break;
                }
                enumC05350hH = EnumC05350hH.VALUE_NULL;
                c11462Tv.A01(enumC05350hH);
                return;
            case 10:
                enumC05350hH = EnumC05350hH.VALUE_TRUE;
                c11462Tv.A01(enumC05350hH);
                return;
            case 11:
                enumC05350hH = EnumC05350hH.VALUE_FALSE;
                c11462Tv.A01(enumC05350hH);
                return;
            case 12:
                enumC05350hH = EnumC05350hH.VALUE_NULL;
                c11462Tv.A01(enumC05350hH);
                return;
            default:
                throw AnonymousClass001.A01("Internal error: should never end up through this code path");
        }
    }

    public final void A08(C0OW c0ow) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.FIELD_NAME) {
            A09(c0ow.A0Y());
            enumC05350hHA0W = c0ow.A0e();
        }
        switch (enumC05350hHA0W.ordinal()) {
            case 1:
                A07();
                while (c0ow.A0e() != EnumC05350hH.END_OBJECT) {
                    A08(c0ow);
                }
                A05();
                break;
            case 2:
            default:
                A00(c0ow, this);
                break;
            case 3:
                A06();
                while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                    A08(c0ow);
                }
                A04();
                break;
        }
    }

    @Override // kotlin.C0Oa, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
