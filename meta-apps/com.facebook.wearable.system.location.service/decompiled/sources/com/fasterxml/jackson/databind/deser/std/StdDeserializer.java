package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Date;
import kotlin.AbstractC0116Af;
import kotlin.Ag;
import kotlin.AnonymousClass08;
import kotlin.C0135Js;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.JZ;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.RT;

/* loaded from: classes2.dex */
public abstract class StdDeserializer<T> extends JsonDeserializer<T> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _valueClass;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001d, code lost:
    
        if (r3.A00() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A05(kotlin.AbstractC0116Af r3) throws java.io.IOException, kotlin.Jb {
        /*
            r2 = this;
            r0 = r3
            X.5s r0 = (kotlin.C5s) r0
            X.Jd r1 = r0.A00
            X.Jd r0 = kotlin.Jd.VALUE_TRUE
            if (r1 == r0) goto L5e
            X.Jd r0 = kotlin.Jd.VALUE_FALSE
            if (r1 == r0) goto L1f
            X.Jd r0 = kotlin.Jd.VALUE_NUMBER_INT
            if (r1 != r0) goto L22
            java.lang.Integer r1 = r3.A03()
            java.lang.Integer r0 = kotlin.AnonymousClass02.A00
            if (r1 != r0) goto L4e
            int r0 = r3.A00()
            if (r0 != 0) goto L5e
        L1f:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L22:
            X.Jd r0 = kotlin.Jd.VALUE_NULL
            if (r1 == r0) goto L57
            X.Jd r0 = kotlin.Jd.VALUE_STRING
            if (r1 != r0) goto L4b
            java.lang.String r1 = A01(r3)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L5e
            java.lang.String r0 = "false"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L1f
            int r0 = r1.length()
            if (r0 == 0) goto L57
            java.lang.String r0 = "weirdStringException"
        L46:
            java.lang.NullPointerException r0 = kotlin.C0143Md.A02(r0)
            throw r0
        L4b:
            java.lang.String r0 = "mappingException"
            goto L46
        L4e:
            boolean r0 = A02(r3)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L57:
            java.lang.Object r0 = r2.A03()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L5e:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(X.Af):java.lang.Boolean");
    }

    public final Byte A06(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        int A00;
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd != Jd.VALUE_NUMBER_INT && jd != Jd.VALUE_NUMBER_FLOAT) {
            if (jd == Jd.VALUE_STRING) {
                String A01 = A01(abstractC0116Af);
                try {
                    if (A01.length() == 0) {
                        return (Byte) A03();
                    }
                    A00 = C0135Js.A00(A01);
                    str = (A00 < -128 || A00 > 255) ? "weirdStringException" : "mappingException";
                } catch (IllegalArgumentException unused) {
                    throw C0143Md.A02("weirdStringException");
                }
            } else if (jd == Jd.VALUE_NULL) {
                return (Byte) A03();
            }
            throw C0143Md.A02(str);
        }
        A00 = abstractC0116Af.A00();
        if (A00 < -128 || A00 > 255) {
            throw new Ag(JZ.A01, AnonymousClass08.A05("Numeric value (", abstractC0116Af.A06(), ") out of range of Java byte"));
        }
        return Byte.valueOf((byte) A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0077 A[Catch: IllegalArgumentException -> 0x0080, TryCatch #0 {IllegalArgumentException -> 0x0080, blocks: (B:22:0x006c, B:25:0x007b, B:28:0x0077), top: B:21:0x006c }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A07(kotlin.AbstractC0116Af r3) throws java.io.IOException, kotlin.Jb {
        /*
            r2 = this;
            r0 = r3
            X.5s r0 = (kotlin.C5s) r0
            X.Jd r1 = r0.A00
            X.Jd r0 = kotlin.Jd.VALUE_NUMBER_INT
            if (r1 == r0) goto L61
            X.Jd r0 = kotlin.Jd.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L61
            X.Jd r0 = kotlin.Jd.VALUE_STRING
            if (r1 != r0) goto L87
            java.lang.String r1 = A01(r3)
            int r0 = r1.length()
            if (r0 == 0) goto L92
            r0 = 0
            char r2 = r1.charAt(r0)
            r0 = 45
            if (r2 == r0) goto L4e
            r0 = 73
            if (r2 == r0) goto L3b
            r0 = 78
            if (r2 != r0) goto L6c
            java.lang.String r0 = "NaN"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L6c
            r0 = 9221120237041090560(0x7ff8000000000000, double:NaN)
        L36:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            return r0
        L3b:
            java.lang.String r0 = "Infinity"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L4b
            java.lang.String r0 = "INF"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L6c
        L4b:
            r0 = 9218868437227405312(0x7ff0000000000000, double:Infinity)
            goto L36
        L4e:
            java.lang.String r0 = "-Infinity"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L5e
            java.lang.String r0 = "-INF"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L6c
        L5e:
            r0 = -4503599627370496(0xfff0000000000000, double:-Infinity)
            goto L36
        L61:
            X.RT r3 = (kotlin.RT) r3
            java.lang.Number r0 = r3.A09()
            double r0 = r0.doubleValue()
            goto L36
        L6c:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r1)     // Catch: java.lang.IllegalArgumentException -> L80
            if (r0 == 0) goto L77
            r0 = 1
            goto L7b
        L77:
            double r0 = java.lang.Double.parseDouble(r1)     // Catch: java.lang.IllegalArgumentException -> L80
        L7b:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)     // Catch: java.lang.IllegalArgumentException -> L80
            return r0
        L80:
            java.lang.String r0 = "weirdStringException"
            java.lang.NullPointerException r0 = kotlin.C0143Md.A02(r0)
            throw r0
        L87:
            X.Jd r0 = kotlin.Jd.VALUE_NULL
            if (r1 == r0) goto L92
            java.lang.String r0 = "mappingException"
            java.lang.NullPointerException r0 = kotlin.C0143Md.A02(r0)
            throw r0
        L92:
            java.lang.Object r0 = r2.A03()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A07(X.Af):java.lang.Double");
    }

    public final Float A08(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        float floatValue;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd != Jd.VALUE_NUMBER_INT && jd != Jd.VALUE_NUMBER_FLOAT) {
            if (jd == Jd.VALUE_STRING) {
                String A01 = A01(abstractC0116Af);
                if (A01.length() != 0) {
                    char charAt = A01.charAt(0);
                    if (charAt == '-') {
                        if ("-Infinity".equals(A01) || "-INF".equals(A01)) {
                            floatValue = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A01));
                    }
                    if (charAt == 'I') {
                        if ("Infinity".equals(A01) || "INF".equals(A01)) {
                            floatValue = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A01));
                    }
                    if (charAt == 'N' && "NaN".equals(A01)) {
                        floatValue = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(A01));
                    } catch (IllegalArgumentException unused) {
                        throw C0143Md.A02("weirdStringException");
                    }
                }
            } else if (jd != Jd.VALUE_NULL) {
                throw C0143Md.A02("mappingException");
            }
            return (Float) A03();
        }
        floatValue = ((RT) abstractC0116Af).A09().floatValue();
        return Float.valueOf(floatValue);
    }

    public final Integer A09(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT || jd == Jd.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(abstractC0116Af.A00());
        }
        if (jd != Jd.VALUE_STRING) {
            if (jd == Jd.VALUE_NULL) {
                return (Integer) A03();
            }
            throw C0143Md.A02("mappingException");
        }
        String A01 = A01(abstractC0116Af);
        try {
            int length = A01.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A03() : Integer.valueOf(C0135Js.A00(A01));
            }
            long parseLong = Long.parseLong(A01);
            if (parseLong < -2147483648L || parseLong > 2147483647L) {
                throw C0143Md.A02("weirdStringException");
            }
            return Integer.valueOf((int) parseLong);
        } catch (IllegalArgumentException unused) {
            throw C0143Md.A02("weirdStringException");
        }
    }

    public final Long A0A(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT || jd == Jd.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(((RT) abstractC0116Af).A09().longValue());
        }
        if (jd == Jd.VALUE_STRING) {
            String A01 = A01(abstractC0116Af);
            int length = A01.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C0135Js.A00(A01) : Long.parseLong(A01));
                } catch (IllegalArgumentException unused) {
                    throw C0143Md.A02("weirdStringException");
                }
            }
        } else if (jd != Jd.VALUE_NULL) {
            throw C0143Md.A02("mappingException");
        }
        return (Long) A03();
    }

    public final Short A0B(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        int A00;
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd != Jd.VALUE_NUMBER_INT && jd != Jd.VALUE_NUMBER_FLOAT) {
            if (jd == Jd.VALUE_STRING) {
                String A01 = A01(abstractC0116Af);
                try {
                    if (A01.length() == 0) {
                        return (Short) A03();
                    }
                    A00 = C0135Js.A00(A01);
                    str = (A00 < -32768 || A00 > 32767) ? "weirdStringException" : "mappingException";
                } catch (IllegalArgumentException unused) {
                    throw C0143Md.A02("weirdStringException");
                }
            } else if (jd == Jd.VALUE_NULL) {
                return (Short) A03();
            }
            throw C0143Md.A02(str);
        }
        A00 = abstractC0116Af.A00();
        if (A00 < -32768 || A00 > 32767) {
            throw new Ag(JZ.A01, AnonymousClass08.A05("Numeric value (", abstractC0116Af.A06(), ") out of range of Java short"));
        }
        return Short.valueOf((short) A00);
    }

    public Date A0C(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT) {
            return new Date(((RT) abstractC0116Af).A09().longValue());
        }
        if (jd == Jd.VALUE_NULL) {
            return (Date) A03();
        }
        if (jd != Jd.VALUE_STRING) {
            throw C0143Md.A02("mappingException");
        }
        try {
            if (A01(abstractC0116Af).length() == 0) {
                return (Date) A03();
            }
            throw C0143Md.A02("parseDate");
        } catch (IllegalArgumentException e) {
            e.getMessage();
            throw C0143Md.A02("weirdStringException");
        }
    }

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }

    public static String A01(AbstractC0116Af abstractC0116Af) {
        return abstractC0116Af.A06().trim();
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0031, code lost:
    
        if ("0".equals(r1) == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (((kotlin.RT) r4).A09().longValue() == 0) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0034, code lost:
    
        r0 = java.lang.Boolean.TRUE;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(kotlin.AbstractC0116Af r4) throws java.io.IOException, kotlin.Jb {
        /*
            java.lang.Integer r1 = r4.A03()
            java.lang.Integer r0 = kotlin.AnonymousClass02.A01
            if (r1 != r0) goto L1f
            X.RT r4 = (kotlin.RT) r4
            java.lang.Number r0 = r4.A09()
            long r3 = r0.longValue()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L34
        L18:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
        L1a:
            boolean r0 = r0.booleanValue()
            return r0
        L1f:
            java.lang.String r1 = r4.A06()
            java.lang.String r0 = "0.0"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L18
            java.lang.String r0 = "0"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L34
            goto L18
        L34:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A02(X.Af):boolean");
    }
}
