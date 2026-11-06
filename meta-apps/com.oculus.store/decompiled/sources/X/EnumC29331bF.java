package X;

import java.io.IOException;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'A01' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1bF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC29331bF implements InterfaceC29611bk {
    public static final /* synthetic */ EnumC29331bF[] A00;
    public static final EnumC29331bF A01;
    public static final EnumC29331bF A02;

    static {
        final int i = 0;
        EnumC29331bF enumC29331bF = new EnumC29331bF(i) { // from class: X.2fU
            public final int $t;

            /* JADX WARN: Illegal instructions before constructor call */
            {
                String str;
                int i2;
                this.$t = i;
                switch (i) {
                    case 0:
                        str = "DOUBLE";
                        i2 = 0;
                        break;
                    case 1:
                        str = "LAZILY_PARSED_NUMBER";
                        i2 = 1;
                        break;
                    case 2:
                        str = "LONG_OR_DOUBLE";
                        i2 = 2;
                        break;
                    default:
                        str = "BIG_DECIMAL";
                        i2 = 3;
                        break;
                }
                super(str, i2);
            }

            public static Double A00(C29021ak c29021ak, String str) throws NumberFormatException, C29631bn {
                try {
                    Double dValueOf = Double.valueOf(str);
                    if ((!dValueOf.isInfinite() && !dValueOf.isNaN()) || AnonymousClass000.A1X(c29021ak.A08, C1VU.A00)) {
                        return dValueOf;
                    }
                    StringBuilder sbA0n = AnonymousClass000.A0n(dValueOf, "JSON forbids NaN and infinities: ");
                    sbA0n.append("; at path ");
                    throw new C29631bn(AnonymousClass000.A0i(C29021ak.A06(c29021ak, true), sbA0n));
                } catch (NumberFormatException e) {
                    throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", str, "; at path ", C29021ak.A06(c29021ak, true)), e);
                }
            }

            @Override // X.InterfaceC29611bk
            public final /* bridge */ /* synthetic */ Number AJi(C29021ak c29021ak) throws IOException {
                switch (this.$t) {
                    case 0:
                        return Double.valueOf(c29021ak.A0F());
                    case 1:
                        return new C10V(c29021ak.A0L());
                    case 2:
                        String strA0L = c29021ak.A0L();
                        if (strA0L.indexOf(46) >= 0) {
                            return A00(c29021ak, strA0L);
                        }
                        try {
                            return Long.valueOf(Long.parseLong(strA0L));
                        } catch (NumberFormatException unused) {
                            return A00(c29021ak, strA0L);
                        }
                    default:
                        String strA0L2 = c29021ak.A0L();
                        try {
                            return C10S.A00(strA0L2);
                        } catch (NumberFormatException e) {
                            throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", strA0L2, "; at path ", C29021ak.A06(c29021ak, true)), e);
                        }
                }
            }
        };
        A01 = enumC29331bF;
        final int i2 = 1;
        EnumC29331bF enumC29331bF2 = new EnumC29331bF(i2) { // from class: X.2fU
            public final int $t;

            /* JADX WARN: Illegal instructions before constructor call */
            {
                String str;
                int i22;
                this.$t = i2;
                switch (i2) {
                    case 0:
                        str = "DOUBLE";
                        i22 = 0;
                        break;
                    case 1:
                        str = "LAZILY_PARSED_NUMBER";
                        i22 = 1;
                        break;
                    case 2:
                        str = "LONG_OR_DOUBLE";
                        i22 = 2;
                        break;
                    default:
                        str = "BIG_DECIMAL";
                        i22 = 3;
                        break;
                }
                super(str, i22);
            }

            public static Double A00(C29021ak c29021ak, String str) throws NumberFormatException, C29631bn {
                try {
                    Double dValueOf = Double.valueOf(str);
                    if ((!dValueOf.isInfinite() && !dValueOf.isNaN()) || AnonymousClass000.A1X(c29021ak.A08, C1VU.A00)) {
                        return dValueOf;
                    }
                    StringBuilder sbA0n = AnonymousClass000.A0n(dValueOf, "JSON forbids NaN and infinities: ");
                    sbA0n.append("; at path ");
                    throw new C29631bn(AnonymousClass000.A0i(C29021ak.A06(c29021ak, true), sbA0n));
                } catch (NumberFormatException e) {
                    throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", str, "; at path ", C29021ak.A06(c29021ak, true)), e);
                }
            }

            @Override // X.InterfaceC29611bk
            public final /* bridge */ /* synthetic */ Number AJi(C29021ak c29021ak) throws IOException {
                switch (this.$t) {
                    case 0:
                        return Double.valueOf(c29021ak.A0F());
                    case 1:
                        return new C10V(c29021ak.A0L());
                    case 2:
                        String strA0L = c29021ak.A0L();
                        if (strA0L.indexOf(46) >= 0) {
                            return A00(c29021ak, strA0L);
                        }
                        try {
                            return Long.valueOf(Long.parseLong(strA0L));
                        } catch (NumberFormatException unused) {
                            return A00(c29021ak, strA0L);
                        }
                    default:
                        String strA0L2 = c29021ak.A0L();
                        try {
                            return C10S.A00(strA0L2);
                        } catch (NumberFormatException e) {
                            throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", strA0L2, "; at path ", C29021ak.A06(c29021ak, true)), e);
                        }
                }
            }
        };
        A02 = enumC29331bF2;
        final int i3 = 2;
        final int i4 = 3;
        A00 = new EnumC29331bF[]{enumC29331bF, enumC29331bF2, new EnumC29331bF(i3) { // from class: X.2fU
            public final int $t;

            /* JADX WARN: Illegal instructions before constructor call */
            {
                String str;
                int i22;
                this.$t = i3;
                switch (i3) {
                    case 0:
                        str = "DOUBLE";
                        i22 = 0;
                        break;
                    case 1:
                        str = "LAZILY_PARSED_NUMBER";
                        i22 = 1;
                        break;
                    case 2:
                        str = "LONG_OR_DOUBLE";
                        i22 = 2;
                        break;
                    default:
                        str = "BIG_DECIMAL";
                        i22 = 3;
                        break;
                }
                super(str, i22);
            }

            public static Double A00(C29021ak c29021ak, String str) throws NumberFormatException, C29631bn {
                try {
                    Double dValueOf = Double.valueOf(str);
                    if ((!dValueOf.isInfinite() && !dValueOf.isNaN()) || AnonymousClass000.A1X(c29021ak.A08, C1VU.A00)) {
                        return dValueOf;
                    }
                    StringBuilder sbA0n = AnonymousClass000.A0n(dValueOf, "JSON forbids NaN and infinities: ");
                    sbA0n.append("; at path ");
                    throw new C29631bn(AnonymousClass000.A0i(C29021ak.A06(c29021ak, true), sbA0n));
                } catch (NumberFormatException e) {
                    throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", str, "; at path ", C29021ak.A06(c29021ak, true)), e);
                }
            }

            @Override // X.InterfaceC29611bk
            public final /* bridge */ /* synthetic */ Number AJi(C29021ak c29021ak) throws IOException {
                switch (this.$t) {
                    case 0:
                        return Double.valueOf(c29021ak.A0F());
                    case 1:
                        return new C10V(c29021ak.A0L());
                    case 2:
                        String strA0L = c29021ak.A0L();
                        if (strA0L.indexOf(46) >= 0) {
                            return A00(c29021ak, strA0L);
                        }
                        try {
                            return Long.valueOf(Long.parseLong(strA0L));
                        } catch (NumberFormatException unused) {
                            return A00(c29021ak, strA0L);
                        }
                    default:
                        String strA0L2 = c29021ak.A0L();
                        try {
                            return C10S.A00(strA0L2);
                        } catch (NumberFormatException e) {
                            throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", strA0L2, "; at path ", C29021ak.A06(c29021ak, true)), e);
                        }
                }
            }
        }, new EnumC29331bF(i4) { // from class: X.2fU
            public final int $t;

            /* JADX WARN: Illegal instructions before constructor call */
            {
                String str;
                int i22;
                this.$t = i4;
                switch (i4) {
                    case 0:
                        str = "DOUBLE";
                        i22 = 0;
                        break;
                    case 1:
                        str = "LAZILY_PARSED_NUMBER";
                        i22 = 1;
                        break;
                    case 2:
                        str = "LONG_OR_DOUBLE";
                        i22 = 2;
                        break;
                    default:
                        str = "BIG_DECIMAL";
                        i22 = 3;
                        break;
                }
                super(str, i22);
            }

            public static Double A00(C29021ak c29021ak, String str) throws NumberFormatException, C29631bn {
                try {
                    Double dValueOf = Double.valueOf(str);
                    if ((!dValueOf.isInfinite() && !dValueOf.isNaN()) || AnonymousClass000.A1X(c29021ak.A08, C1VU.A00)) {
                        return dValueOf;
                    }
                    StringBuilder sbA0n = AnonymousClass000.A0n(dValueOf, "JSON forbids NaN and infinities: ");
                    sbA0n.append("; at path ");
                    throw new C29631bn(AnonymousClass000.A0i(C29021ak.A06(c29021ak, true), sbA0n));
                } catch (NumberFormatException e) {
                    throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", str, "; at path ", C29021ak.A06(c29021ak, true)), e);
                }
            }

            @Override // X.InterfaceC29611bk
            public final /* bridge */ /* synthetic */ Number AJi(C29021ak c29021ak) throws IOException {
                switch (this.$t) {
                    case 0:
                        return Double.valueOf(c29021ak.A0F());
                    case 1:
                        return new C10V(c29021ak.A0L());
                    case 2:
                        String strA0L = c29021ak.A0L();
                        if (strA0L.indexOf(46) >= 0) {
                            return A00(c29021ak, strA0L);
                        }
                        try {
                            return Long.valueOf(Long.parseLong(strA0L));
                        } catch (NumberFormatException unused) {
                            return A00(c29021ak, strA0L);
                        }
                    default:
                        String strA0L2 = c29021ak.A0L();
                        try {
                            return C10S.A00(strA0L2);
                        } catch (NumberFormatException e) {
                            throw new C29661bq(AbstractC10410d4.A0V("Cannot parse ", strA0L2, "; at path ", C29021ak.A06(c29021ak, true)), e);
                        }
                }
            }
        }};
    }

    public EnumC29331bF(String str, int i) {
    }

    public static EnumC29331bF valueOf(String str) {
        return (EnumC29331bF) Enum.valueOf(EnumC29331bF.class, str);
    }

    public static EnumC29331bF[] values() {
        return (EnumC29331bF[]) A00.clone();
    }
}
