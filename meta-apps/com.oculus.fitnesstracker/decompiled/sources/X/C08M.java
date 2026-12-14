package X;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.08M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08M extends C0MM {
    public AbstractC05100bv A00;
    public C0Z2 A01;
    public int A02;
    public C02380Lr A03 = new C02380Lr(null, 0);
    public C0Z2 A04;

    @Override // X.C0MM
    public final C0MM A0E() {
        return this;
    }

    @Override // X.C0MM, java.io.Flushable
    public final void flush() {
    }

    private final void A02(EnumC05110bw enumC05110bw) {
        int i;
        C0Z2 c0z2 = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            long ordinal = enumC05110bw.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c0z2.A00 |= ordinal;
            i = i2 + 1;
        } else {
            C0Z2 c0z22 = new C0Z2();
            c0z2.A01 = c0z22;
            c0z22.A00 |= enumC05110bw.ordinal();
            i = 1;
            this.A04 = c0z22;
        }
        this.A02 = i;
    }

    private final void A03(EnumC05110bw enumC05110bw, Object obj) {
        int i;
        C0Z2 c0z2 = this.A04;
        int i2 = this.A02;
        if (i2 < 16) {
            c0z2.A02[i2] = obj;
            long ordinal = enumC05110bw.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c0z2.A00 = ordinal | c0z2.A00;
            i = i2 + 1;
        } else {
            C0Z2 c0z22 = new C0Z2();
            c0z2.A01 = c0z22;
            c0z22.A02[0] = obj;
            c0z22.A00 = enumC05110bw.ordinal() | c0z22.A00;
            i = 1;
            this.A04 = c0z22;
        }
        this.A02 = i;
    }

    @Override // X.C0MM
    public final void A0G() {
        A02(EnumC05110bw.END_ARRAY);
        C02380Lr c02380Lr = this.A03.A02;
        if (c02380Lr != null) {
            this.A03 = c02380Lr;
        }
    }

    @Override // X.C0MM
    public final void A0H() {
        A02(EnumC05110bw.END_OBJECT);
        C02380Lr c02380Lr = this.A03.A02;
        if (c02380Lr != null) {
            this.A03 = c02380Lr;
        }
    }

    @Override // X.C0MM
    public final void A0I() {
        A02(EnumC05110bw.VALUE_NULL);
    }

    @Override // X.C0MM
    public final void A0J() {
        A02(EnumC05110bw.START_ARRAY);
        C02380Lr c02380Lr = this.A03;
        this.A03 = C0MM.A0D(c02380Lr.A00, c02380Lr, 1);
    }

    @Override // X.C0MM
    public final void A0K() {
        A02(EnumC05110bw.START_OBJECT);
        C02380Lr c02380Lr = this.A03;
        this.A03 = C0MM.A0D(c02380Lr.A00, c02380Lr, 2);
    }

    @Override // X.C0MM
    public final void A0L(char c) {
        throw new UnsupportedOperationException("Called operation not supported for TokenBuffer");
    }

    @Override // X.C0MM
    public final void A0M(double d) {
        A03(EnumC05110bw.VALUE_NUMBER_FLOAT, Double.valueOf(d));
    }

    @Override // X.C0MM
    public final void A0N(float f) {
        A03(EnumC05110bw.VALUE_NUMBER_FLOAT, Float.valueOf(f));
    }

    @Override // X.C0MM
    public final void A0O(int i) {
        A03(EnumC05110bw.VALUE_NUMBER_INT, Integer.valueOf(i));
    }

    @Override // X.C0MM
    public final void A0P(long j) {
        A03(EnumC05110bw.VALUE_NUMBER_INT, Long.valueOf(j));
    }

    @Override // X.C0MM
    public final void A0Q(C0c5 c0c5, byte[] bArr, int i, int i2) {
        byte[] bArr2 = new byte[i2];
        System.arraycopy(bArr, i, bArr2, 0, i2);
        A0U(bArr2);
    }

    @Override // X.C0MM
    public final void A0R(InterfaceC05080bt interfaceC05080bt) {
        A03(EnumC05110bw.FIELD_NAME, interfaceC05080bt);
        this.A03.A01(((C0MJ) interfaceC05080bt)._value);
    }

    @Override // X.C0MM
    public final void A0S(InterfaceC05080bt interfaceC05080bt) {
        throw new UnsupportedOperationException("Called operation not supported for TokenBuffer");
    }

    @Override // X.C0MM
    public final void A0T(InterfaceC05080bt interfaceC05080bt) {
        if (interfaceC05080bt == null) {
            A0I();
        } else {
            A03(EnumC05110bw.VALUE_STRING, interfaceC05080bt);
        }
    }

    @Override // X.C0MM
    public final void A0U(Object obj) {
        A03(EnumC05110bw.VALUE_EMBEDDED_OBJECT, obj);
    }

    @Override // X.C0MM
    public final void A0V(String str) {
        A03(EnumC05110bw.FIELD_NAME, str);
        this.A03.A01(str);
    }

    @Override // X.C0MM
    public final void A0W(String str) {
        A03(EnumC05110bw.VALUE_NUMBER_FLOAT, str);
    }

    @Override // X.C0MM
    public final void A0X(String str) {
        throw new UnsupportedOperationException("Called operation not supported for TokenBuffer");
    }

    @Override // X.C0MM
    public final void A0Y(String str) {
        throw new UnsupportedOperationException("Called operation not supported for TokenBuffer");
    }

    @Override // X.C0MM
    public final void A0Z(String str) {
        if (str == null) {
            A0I();
        } else {
            A03(EnumC05110bw.VALUE_STRING, str);
        }
    }

    @Override // X.C0MM
    public final void A0a(BigDecimal bigDecimal) {
        if (bigDecimal == null) {
            A0I();
        } else {
            A03(EnumC05110bw.VALUE_NUMBER_FLOAT, bigDecimal);
        }
    }

    @Override // X.C0MM
    public final void A0b(BigInteger bigInteger) {
        if (bigInteger == null) {
            A0I();
        } else {
            A03(EnumC05110bw.VALUE_NUMBER_INT, bigInteger);
        }
    }

    @Override // X.C0MM
    public final void A0c(short s) {
        A03(EnumC05110bw.VALUE_NUMBER_INT, Short.valueOf(s));
    }

    @Override // X.C0MM
    public final void A0d(boolean z) {
        A02(z ? EnumC05110bw.VALUE_TRUE : EnumC05110bw.VALUE_FALSE);
    }

    @Override // X.C0MM
    public final void A0e(char[] cArr, int i, int i2) {
        throw new UnsupportedOperationException("Called operation not supported for TokenBuffer");
    }

    @Override // X.C0MM
    public final void A0f(char[] cArr, int i, int i2) {
        A0Z(new String(cArr, i, i2));
    }

    public final C0MK A0g(C0MK c0mk) {
        C04I c04i = new C04I(c0mk.A0M(), this.A01);
        c04i.A01 = c0mk.A0L();
        return c04i;
    }

    public final void A0h(C0MM c0mm) {
        C0Z2 c0z2 = this.A01;
        int i = -1;
        while (true) {
            i++;
            if (i >= 16) {
                c0z2 = c0z2.A01;
                if (c0z2 == null) {
                    return;
                } else {
                    i = 0;
                }
            }
            long j = c0z2.A00;
            if (i > 0) {
                j >>= i << 2;
            }
            EnumC05110bw enumC05110bw = C0Z2.A03[((int) j) & 15];
            if (enumC05110bw == null) {
                return;
            }
            switch (enumC05110bw.ordinal()) {
                case 1:
                    c0mm.A0K();
                    continue;
                case 2:
                    c0mm.A0H();
                    continue;
                case 3:
                    c0mm.A0J();
                    continue;
                case 4:
                    c0mm.A0G();
                    continue;
                case 5:
                    Object obj = c0z2.A02[i];
                    if (obj instanceof InterfaceC05080bt) {
                        c0mm.A0R((InterfaceC05080bt) obj);
                    } else {
                        c0mm.A0V((String) obj);
                        continue;
                    }
                case 6:
                    c0mm.A0U(c0z2.A02[i]);
                    continue;
                case 7:
                    Object obj2 = c0z2.A02[i];
                    if (obj2 instanceof InterfaceC05080bt) {
                        c0mm.A0T((InterfaceC05080bt) obj2);
                    } else {
                        c0mm.A0Z((String) obj2);
                        continue;
                    }
                case 8:
                    Object obj3 = c0z2.A02[i];
                    if (!(obj3 instanceof Integer)) {
                        if (obj3 instanceof BigInteger) {
                            c0mm.A0b((BigInteger) obj3);
                        } else if (obj3 instanceof Long) {
                            c0mm.A0P(((Number) obj3).longValue());
                        } else if (obj3 instanceof Short) {
                            c0mm.A0c(((Number) obj3).shortValue());
                        }
                    }
                    c0mm.A0O(AnonymousClass000.A06(obj3));
                    continue;
                case 9:
                    Object obj4 = c0z2.A02[i];
                    if (!(obj4 instanceof Double)) {
                        if (!(obj4 instanceof BigDecimal)) {
                            if (!(obj4 instanceof Float)) {
                                if (obj4 == null) {
                                    break;
                                } else {
                                    if (!(obj4 instanceof String)) {
                                        throw new C0MN(C000200j.A0H("Unrecognized value type for VALUE_NUMBER_FLOAT: ", AnonymousClass000.A0K(obj4), ", can not serialize"));
                                    }
                                    c0mm.A0W((String) obj4);
                                }
                            } else {
                                c0mm.A0N(((Number) obj4).floatValue());
                            }
                        } else {
                            c0mm.A0a((BigDecimal) obj4);
                        }
                    } else {
                        c0mm.A0M(AnonymousClass001.A00(obj4));
                    }
                case 10:
                    c0mm.A0d(true);
                    continue;
                case 11:
                    c0mm.A0d(false);
                    continue;
                case 12:
                    break;
                default:
                    throw AnonymousClass001.A0I("Internal error: should never end up through this code path");
            }
            c0mm.A0I();
        }
    }

    @Override // X.C0MM, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[TokenBuffer: ");
        C04I c04i = new C04I(this.A00, this.A01);
        int i = 0;
        while (true) {
            try {
                EnumC05110bw A0Z = c04i.A0Z();
                if (A0Z == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        A0h.append(", ");
                    }
                    AnonymousClass000.A14(A0Z, A0h);
                    if (A0Z == EnumC05110bw.FIELD_NAME) {
                        A0h.append('(');
                        A0h.append(c04i.A0b());
                        A0h.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0h.append(" ... (truncated ");
            A0h.append(i - 100);
            A0h.append(" entries)");
        }
        return AnonymousClass000.A0R(A0h);
    }

    public C08M(AbstractC05100bv abstractC05100bv) {
        this.A00 = abstractC05100bv;
        C0Z2 c0z2 = new C0Z2();
        this.A04 = c0z2;
        this.A01 = c0z2;
        this.A02 = 0;
    }

    public static C08M A00(C0MK c0mk) {
        return new C08M(c0mk.A0M());
    }

    public static final void A01(C0MK c0mk, C08M c08m) {
        EnumC05110bw enumC05110bw;
        switch (c0mk.A0Y().ordinal()) {
            case 1:
                c08m.A0K();
                return;
            case 2:
                c08m.A0H();
                return;
            case 3:
                c08m.A0J();
                return;
            case 4:
                c08m.A0G();
                return;
            case 5:
                c08m.A0V(c0mk.A0b());
                return;
            case 6:
                c08m.A0U(c0mk.A0P());
                return;
            case 7:
                if (c0mk.A0g()) {
                    c08m.A0f(c0mk.A0i(), c0mk.A0U(), c0mk.A0T());
                    return;
                } else {
                    c08m.A0Z(c0mk.A0c());
                    return;
                }
            case 8:
                switch (c0mk.A0N().intValue()) {
                    case 0:
                        c08m.A0O(c0mk.A0I());
                        return;
                    case 1:
                    default:
                        c08m.A0P(c0mk.A0J());
                        return;
                    case 2:
                        c08m.A0b(c0mk.A0S());
                        return;
                }
            case 9:
                switch (c0mk.A0N().intValue()) {
                    case 3:
                        c08m.A0N(c0mk.A0H());
                        return;
                    case 4:
                    default:
                        c08m.A0M(c0mk.A0G());
                        return;
                    case 5:
                        c08m.A0a(c0mk.A0R());
                        return;
                }
            case 10:
                enumC05110bw = EnumC05110bw.VALUE_TRUE;
                break;
            case 11:
                enumC05110bw = EnumC05110bw.VALUE_FALSE;
                break;
            case 12:
                c08m.A0I();
                return;
            default:
                throw AnonymousClass001.A0I("Internal error: should never end up through this code path");
        }
        c08m.A02(enumC05110bw);
    }

    public final void A0i(C0MK c0mk) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.FIELD_NAME) {
            A0V(c0mk.A0b());
            A0Y = c0mk.A0Z();
        }
        switch (A0Y.ordinal()) {
            case 1:
                A0K();
                while (c0mk.A0Z() != EnumC05110bw.END_OBJECT) {
                    A0i(c0mk);
                }
                A0H();
                break;
            case 2:
            default:
                A01(c0mk, this);
                break;
            case 3:
                A0J();
                while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
                    A0i(c0mk);
                }
                A0G();
                break;
        }
    }

    @Override // X.C0MM
    public final C0MM A0F(AbstractC05100bv abstractC05100bv) {
        this.A00 = abstractC05100bv;
        return this;
    }

    static {
        EnumC05150c0.collectDefaults();
    }
}
