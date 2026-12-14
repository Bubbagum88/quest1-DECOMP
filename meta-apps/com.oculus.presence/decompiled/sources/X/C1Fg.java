package X;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1Fg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fg extends C0eV {
    public C0vb A00;
    public C1Fe A01;
    public int A02;
    public C0eQ A03 = new C0eQ(null, 0);
    public C1Fe A04;

    @Override // X.C0eV, java.io.Flushable
    public final void flush() {
    }

    private final void A02(C0va c0va) {
        int i;
        C1Fe c1Fe = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            long ordinal = c0va.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c1Fe.A00 |= ordinal;
            i = i2 + 1;
        } else {
            C1Fe c1Fe2 = new C1Fe();
            c1Fe.A01 = c1Fe2;
            c1Fe2.A00 |= c0va.ordinal();
            i = 1;
            this.A04 = c1Fe2;
        }
        this.A02 = i;
    }

    private final void A03(C0va c0va, Object obj) {
        int i;
        C1Fe c1Fe = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            c1Fe.A02[i2] = obj;
            long ordinal = c0va.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c1Fe.A00 = ordinal | c1Fe.A00;
            i = i2 + 1;
        } else {
            C1Fe c1Fe2 = new C1Fe();
            c1Fe.A01 = c1Fe2;
            c1Fe2.A02[0] = obj;
            c1Fe2.A00 = c0va.ordinal() | c1Fe2.A00;
            i = 1;
            this.A04 = c1Fe2;
        }
        this.A02 = i;
    }

    public final C0eT A04(C0eT c0eT) {
        C1Fd c1Fd = new C1Fd(c0eT.A0N(), this.A01);
        c1Fd.A01 = c0eT.A0M();
        return c1Fd;
    }

    public final void A05() {
        A02(C0va.END_ARRAY);
        C0eQ c0eQ = this.A03.A02;
        if (c0eQ != null) {
            this.A03 = c0eQ;
        }
    }

    public final void A06() {
        A02(C0va.END_OBJECT);
        C0eQ c0eQ = this.A03.A02;
        if (c0eQ != null) {
            this.A03 = c0eQ;
        }
    }

    public final void A07() {
        A02(C0va.START_ARRAY);
        C0eQ c0eQ = this.A03;
        C0eQ c0eQ2 = c0eQ.A00;
        if (c0eQ2 == null) {
            c0eQ2 = new C0eQ(c0eQ, 1);
            c0eQ.A00 = c0eQ2;
        } else {
            ((C0vZ) c0eQ2).A01 = 1;
            ((C0vZ) c0eQ2).A00 = -1;
            c0eQ2.A01 = null;
        }
        this.A03 = c0eQ2;
    }

    public final void A08() {
        A02(C0va.START_OBJECT);
        C0eQ c0eQ = this.A03;
        C0eQ c0eQ2 = c0eQ.A00;
        if (c0eQ2 == null) {
            c0eQ2 = new C0eQ(c0eQ, 2);
            c0eQ.A00 = c0eQ2;
        } else {
            ((C0vZ) c0eQ2).A01 = 2;
            ((C0vZ) c0eQ2).A00 = -1;
            c0eQ2.A01 = null;
        }
        this.A03 = c0eQ2;
    }

    public final void A0A(String str) {
        A03(C0va.FIELD_NAME, str);
        C0eQ c0eQ = this.A03;
        if (((C0vZ) c0eQ).A01 == 2 && c0eQ.A01 == null) {
            c0eQ.A01 = str;
        }
    }

    public final void A0B(String str) {
        if (str == null) {
            A02(C0va.VALUE_NULL);
        } else {
            A03(C0va.VALUE_STRING, str);
        }
    }

    @Override // X.C0eV, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[TokenBuffer: ");
        C1Fd c1Fd = new C1Fd(this.A00, this.A01);
        int i = 0;
        while (true) {
            try {
                C0va A0a = c1Fd.A0a();
                if (A0a == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        A0o.append(", ");
                    }
                    AnonymousClass002.A1H(A0a, A0o);
                    if (A0a == C0va.FIELD_NAME) {
                        A0o.append('(');
                        A0o.append(c1Fd.A0c());
                        A0o.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0o.append(" ... (truncated ");
            A0o.append(i - 100);
            A0o.append(" entries)");
        }
        return AnonymousClass000.A0l(A0o, ']');
    }

    public C1Fg(C0vb c0vb) {
        this.A00 = c0vb;
        C1Fe c1Fe = new C1Fe();
        this.A04 = c1Fe;
        this.A01 = c1Fe;
        this.A02 = 0;
    }

    public static C1Fg A00(C0eT c0eT) {
        return new C1Fg(c0eT.A0N());
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final void A01(C0eT c0eT, C1Fg c1Fg) {
        C0va c0va;
        switch (c0eT.A0Z().ordinal()) {
            case 1:
                c1Fg.A08();
                return;
            case 2:
                c1Fg.A06();
                return;
            case 3:
                c1Fg.A07();
                return;
            case 4:
                c1Fg.A05();
                return;
            case 5:
                c1Fg.A0A(c0eT.A0c());
                return;
            case 6:
                c1Fg.A03(C0va.VALUE_EMBEDDED_OBJECT, c0eT.A0Q());
                return;
            case 7:
                if (c0eT.A0h()) {
                    c1Fg.A0B(new String(c0eT.A0j(), c0eT.A0V(), c0eT.A0U()));
                    return;
                } else {
                    c1Fg.A0B(c0eT.A0d());
                    return;
                }
            case 8:
                switch (c0eT.A0O().intValue()) {
                    case 0:
                        c1Fg.A03(C0va.VALUE_NUMBER_INT, Integer.valueOf(c0eT.A0J()));
                        return;
                    case 1:
                    default:
                        c1Fg.A03(C0va.VALUE_NUMBER_INT, Long.valueOf(c0eT.A0K()));
                        return;
                    case 2:
                        BigInteger A0T = c0eT.A0T();
                        if (A0T != null) {
                            c1Fg.A03(C0va.VALUE_NUMBER_INT, A0T);
                            return;
                        }
                        break;
                }
                c0va = C0va.VALUE_NULL;
                c1Fg.A02(c0va);
                return;
            case 9:
                switch (c0eT.A0O().intValue()) {
                    case 3:
                        c1Fg.A03(C0va.VALUE_NUMBER_FLOAT, Float.valueOf(c0eT.A0I()));
                        return;
                    case 4:
                    default:
                        c1Fg.A03(C0va.VALUE_NUMBER_FLOAT, Double.valueOf(c0eT.A0H()));
                        return;
                    case 5:
                        BigDecimal A0S = c0eT.A0S();
                        if (A0S != null) {
                            c1Fg.A03(C0va.VALUE_NUMBER_FLOAT, A0S);
                            return;
                        }
                        break;
                }
                c0va = C0va.VALUE_NULL;
                c1Fg.A02(c0va);
                return;
            case 10:
                c0va = C0va.VALUE_TRUE;
                c1Fg.A02(c0va);
                return;
            case 11:
                c0va = C0va.VALUE_FALSE;
                c1Fg.A02(c0va);
                return;
            case 12:
                c0va = C0va.VALUE_NULL;
                c1Fg.A02(c0va);
                return;
            default:
                throw AnonymousClass003.A0P("Internal error: should never end up through this code path");
        }
    }

    public final void A09(C0eT c0eT) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.FIELD_NAME) {
            A0A(c0eT.A0c());
            A0Z = c0eT.A0a();
        }
        switch (A0Z.ordinal()) {
            case 1:
                A08();
                while (c0eT.A0a() != C0va.END_OBJECT) {
                    A09(c0eT);
                }
                A06();
                break;
            case 2:
            default:
                A01(c0eT, this);
                break;
            case 3:
                A07();
                while (c0eT.A0a() != C0va.END_ARRAY) {
                    A09(c0eT);
                }
                A05();
                break;
        }
    }

    static {
        C0vW.A00();
    }
}
