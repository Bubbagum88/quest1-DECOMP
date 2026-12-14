package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.8J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8J extends FL {
    public FH A00 = new FH(null, 0);
    public Cc A01;
    public int A02;
    public Cc A03;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public final void A04(FJ fj) throws IOException, CM {
        EnumC0044Bw enumC0044Bw;
        EnumC0044Bw enumC0044Bw2;
        C8t c8t = (C8t) fj;
        EnumC0044Bw enumC0044Bw3 = c8t.A00;
        EnumC0044Bw enumC0044Bw4 = EnumC0044Bw.FIELD_NAME;
        if (enumC0044Bw3 == enumC0044Bw4) {
            String str = ((C6C) fj).A01.A01;
            A01(enumC0044Bw4, this, str);
            FH fh = this.A00;
            if (((AbstractC0045Bx) fh).A01 == 2 && fh.A01 == null) {
                fh.A01 = str;
            }
            enumC0044Bw3 = fj.A01();
        }
        switch (enumC0044Bw3.ordinal()) {
            case 1:
                A03();
                while (true) {
                    EnumC0044Bw A01 = fj.A01();
                    enumC0044Bw = EnumC0044Bw.END_OBJECT;
                    if (A01 == enumC0044Bw) {
                        break;
                    } else {
                        A04(fj);
                    }
                }
            case 2:
            default:
                switch (c8t.A00.ordinal()) {
                    case 1:
                        A03();
                        return;
                    case 2:
                        enumC0044Bw = EnumC0044Bw.END_OBJECT;
                        break;
                    case 3:
                        A02();
                        return;
                    case 4:
                        enumC0044Bw = EnumC0044Bw.END_ARRAY;
                        break;
                    case 5:
                        String str2 = ((C6C) fj).A01.A01;
                        A01(enumC0044Bw4, this, str2);
                        FH fh2 = this.A00;
                        if (((AbstractC0045Bx) fh2).A01 == 2 && fh2.A01 == null) {
                            fh2.A01 = str2;
                            return;
                        }
                        return;
                    case 6:
                        A01(EnumC0044Bw.VALUE_EMBEDDED_OBJECT, this, fj.A03());
                        return;
                    case 7:
                        String A04 = fj.A04();
                        if (A04 != null) {
                            A01(EnumC0044Bw.VALUE_STRING, this, A04);
                            return;
                        }
                        enumC0044Bw2 = EnumC0044Bw.VALUE_NULL;
                        A00(enumC0044Bw2, this);
                        return;
                    case 8:
                        switch (fj.A02().intValue()) {
                            case 0:
                                A01(EnumC0044Bw.VALUE_NUMBER_INT, this, Integer.valueOf(fj.A00()));
                                return;
                            case 1:
                            default:
                                A01(EnumC0044Bw.VALUE_NUMBER_INT, this, Long.valueOf(((C6C) fj).A07().longValue()));
                                return;
                            case 2:
                                C6C c6c = (C6C) fj;
                                Number A07 = c6c.A07();
                                if (!(A07 instanceof BigInteger)) {
                                    A07 = c6c.A02() == AnonymousClass02.A05 ? ((BigDecimal) A07).toBigInteger() : BigInteger.valueOf(A07.longValue());
                                }
                                if (A07 != null) {
                                    A01(EnumC0044Bw.VALUE_NUMBER_INT, this, A07);
                                    return;
                                }
                                break;
                        }
                        enumC0044Bw2 = EnumC0044Bw.VALUE_NULL;
                        A00(enumC0044Bw2, this);
                        return;
                    case 9:
                        switch (fj.A02().intValue()) {
                            case 3:
                                A01(EnumC0044Bw.VALUE_NUMBER_FLOAT, this, Float.valueOf(((C6C) fj).A07().floatValue()));
                                return;
                            case 4:
                            default:
                                A01(EnumC0044Bw.VALUE_NUMBER_FLOAT, this, Double.valueOf(((C6C) fj).A07().doubleValue()));
                                return;
                            case 5:
                                BigDecimal A05 = fj.A05();
                                if (A05 != null) {
                                    A01(EnumC0044Bw.VALUE_NUMBER_FLOAT, this, A05);
                                    return;
                                }
                                break;
                        }
                        enumC0044Bw2 = EnumC0044Bw.VALUE_NULL;
                        A00(enumC0044Bw2, this);
                        return;
                    case 10:
                        enumC0044Bw2 = EnumC0044Bw.VALUE_TRUE;
                        A00(enumC0044Bw2, this);
                        return;
                    case 11:
                        enumC0044Bw2 = EnumC0044Bw.VALUE_FALSE;
                        A00(enumC0044Bw2, this);
                        return;
                    case 12:
                        enumC0044Bw2 = EnumC0044Bw.VALUE_NULL;
                        A00(enumC0044Bw2, this);
                        return;
                    default:
                        throw new RuntimeException("Internal error: should never end up through this code path");
                }
            case 3:
                A02();
                while (true) {
                    EnumC0044Bw A012 = fj.A01();
                    enumC0044Bw = EnumC0044Bw.END_ARRAY;
                    if (A012 == enumC0044Bw) {
                        break;
                    } else {
                        A04(fj);
                    }
                }
        }
        A00(enumC0044Bw, this);
        FH fh3 = this.A00.A02;
        if (fh3 != null) {
            this.A00 = fh3;
        }
    }

    @Override // kotlin.FL, java.io.Flushable
    public final void flush() throws IOException {
    }

    public static final void A00(EnumC0044Bw enumC0044Bw, C8J c8j) {
        int i;
        Cc cc = c8j.A03;
        int i2 = c8j.A02;
        if (i2 < 16) {
            long ordinal = enumC0044Bw.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            cc.A00 |= ordinal;
            i = i2 + 1;
        } else {
            Cc cc2 = new Cc();
            cc.A01 = cc2;
            cc2.A00 |= enumC0044Bw.ordinal();
            i = 1;
            c8j.A03 = cc2;
        }
        c8j.A02 = i;
    }

    public static final void A01(EnumC0044Bw enumC0044Bw, C8J c8j, Object obj) {
        int i;
        Cc cc = c8j.A03;
        int i2 = c8j.A02;
        if (i2 < 16) {
            cc.A02[i2] = obj;
            long ordinal = enumC0044Bw.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            cc.A00 = ordinal | cc.A00;
            i = i2 + 1;
        } else {
            Cc cc2 = new Cc();
            cc.A01 = cc2;
            cc2.A02[0] = obj;
            cc2.A00 = enumC0044Bw.ordinal() | cc2.A00;
            i = 1;
            c8j.A03 = cc2;
        }
        c8j.A02 = i;
    }

    private final void A02() throws IOException, FM {
        A00(EnumC0044Bw.START_ARRAY, this);
        FH fh = this.A00;
        FH fh2 = fh.A00;
        if (fh2 == null) {
            fh2 = new FH(fh, 1);
            fh.A00 = fh2;
        } else {
            ((AbstractC0045Bx) fh2).A01 = 1;
            ((AbstractC0045Bx) fh2).A00 = -1;
            fh2.A01 = null;
        }
        this.A00 = fh2;
    }

    private final void A03() throws IOException, FM {
        A00(EnumC0044Bw.START_OBJECT, this);
        FH fh = this.A00;
        FH fh2 = fh.A00;
        if (fh2 == null) {
            fh2 = new FH(fh, 2);
            fh.A00 = fh2;
        } else {
            ((AbstractC0045Bx) fh2).A01 = 2;
            ((AbstractC0045Bx) fh2).A00 = -1;
            fh2.A01 = null;
        }
        this.A00 = fh2;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("[TokenBuffer: ");
        C6C c6c = new C6C(this.A01);
        int i = 0;
        while (true) {
            try {
                EnumC0044Bw A01 = c6c.A01();
                if (A01 == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        A0N.append(", ");
                    }
                    A0N.append(A01.toString());
                    if (A01 == EnumC0044Bw.FIELD_NAME) {
                        A0N.append('(');
                        A0N.append(c6c.A01.A01);
                        A0N.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0N.append(" ... (truncated ");
            A0N.append(i - 100);
            A0N.append(" entries)");
        }
        A0N.append(']');
        return A0N.toString();
    }

    static {
        CR.collectDefaults();
    }

    public C8J() {
        Cc cc = new Cc();
        this.A03 = cc;
        this.A01 = cc;
        this.A02 = 0;
    }

    @Override // kotlin.FL, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
