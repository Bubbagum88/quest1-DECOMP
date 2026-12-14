package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Date;
import kotlin.Am;
import kotlin.AnonymousClass00;
import kotlin.C0Z;
import kotlin.C6C;
import kotlin.C8t;
import kotlin.CM;
import kotlin.DN;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;
import kotlin.FK;

/* loaded from: classes.dex */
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
    public final java.lang.Boolean A05(kotlin.FJ r3) throws java.io.IOException, kotlin.CM {
        /*
            r2 = this;
            r0 = r3
            X.8t r0 = (kotlin.C8t) r0
            X.Bw r1 = r0.A00
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_TRUE
            if (r1 == r0) goto L5e
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_FALSE
            if (r1 == r0) goto L1f
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_NUMBER_INT
            if (r1 != r0) goto L22
            java.lang.Integer r1 = r3.A02()
            java.lang.Integer r0 = kotlin.AnonymousClass02.A00
            if (r1 != r0) goto L4e
            int r0 = r3.A00()
            if (r0 != 0) goto L5e
        L1f:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L22:
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_NULL
            if (r1 == r0) goto L57
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_STRING
            if (r1 != r0) goto L4b
            java.lang.String r1 = com.fasterxml.jackson.databind.JsonDeserializer.A01(r3)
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
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(X.FJ):java.lang.Boolean");
    }

    public final Byte A06(FJ fj) throws IOException, CM {
        int A00;
        String str;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_INT && enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                String A01 = JsonDeserializer.A01(fj);
                try {
                    if (A01.length() == 0) {
                        return (Byte) A03();
                    }
                    A00 = Am.A00(A01);
                    str = (A00 < -128 || A00 > 255) ? "weirdStringException" : "mappingException";
                } catch (IllegalArgumentException unused) {
                    throw AnonymousClass00.A0B("weirdStringException");
                }
            } else if (enumC0044Bw == EnumC0044Bw.VALUE_NULL) {
                return (Byte) A03();
            }
            throw AnonymousClass00.A0B(str);
        }
        A00 = fj.A00();
        if (A00 < -128 || A00 > 255) {
            throw new FK(DN.A01, C0Z.A04("Numeric value (", fj.A04(), ") out of range of Java byte"));
        }
        return Byte.valueOf((byte) A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0077 A[Catch: IllegalArgumentException -> 0x0080, TryCatch #0 {IllegalArgumentException -> 0x0080, blocks: (B:22:0x006c, B:25:0x007b, B:28:0x0077), top: B:21:0x006c }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A07(kotlin.FJ r4) throws java.io.IOException, kotlin.CM {
        /*
            r3 = this;
            r0 = r4
            X.8t r0 = (kotlin.C8t) r0
            X.Bw r1 = r0.A00
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_NUMBER_INT
            if (r1 == r0) goto L61
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L61
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_STRING
            if (r1 != r0) goto L87
            java.lang.String r1 = com.fasterxml.jackson.databind.JsonDeserializer.A01(r4)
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
            X.6C r4 = (kotlin.C6C) r4
            java.lang.Number r0 = r4.A07()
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
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L87:
            X.Bw r0 = kotlin.EnumC0044Bw.VALUE_NULL
            if (r1 == r0) goto L92
            java.lang.String r0 = "mappingException"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L92:
            java.lang.Object r0 = r3.A03()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A07(X.FJ):java.lang.Double");
    }

    public final Float A08(FJ fj) throws IOException, CM {
        float floatValue;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_INT && enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                String A01 = JsonDeserializer.A01(fj);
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
                        throw AnonymousClass00.A0B("weirdStringException");
                    }
                }
            } else if (enumC0044Bw != EnumC0044Bw.VALUE_NULL) {
                throw AnonymousClass00.A0B("mappingException");
            }
            return (Float) A03();
        }
        floatValue = ((C6C) fj).A07().floatValue();
        return Float.valueOf(floatValue);
    }

    public final Integer A09(FJ fj) throws IOException, CM {
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT || enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(fj.A00());
        }
        if (enumC0044Bw != EnumC0044Bw.VALUE_STRING) {
            if (enumC0044Bw == EnumC0044Bw.VALUE_NULL) {
                return (Integer) A03();
            }
            throw AnonymousClass00.A0B("mappingException");
        }
        String A01 = JsonDeserializer.A01(fj);
        try {
            int length = A01.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A03() : Integer.valueOf(Am.A00(A01));
            }
            long parseLong = Long.parseLong(A01);
            if (parseLong < -2147483648L || parseLong > 2147483647L) {
                throw AnonymousClass00.A0B("weirdStringException");
            }
            return Integer.valueOf((int) parseLong);
        } catch (IllegalArgumentException unused) {
            throw AnonymousClass00.A0B("weirdStringException");
        }
    }

    public final Long A0A(FJ fj) throws IOException, CM {
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT || enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(((C6C) fj).A07().longValue());
        }
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
            String A01 = JsonDeserializer.A01(fj);
            int length = A01.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? Am.A00(A01) : Long.parseLong(A01));
                } catch (IllegalArgumentException unused) {
                    throw AnonymousClass00.A0B("weirdStringException");
                }
            }
        } else if (enumC0044Bw != EnumC0044Bw.VALUE_NULL) {
            throw AnonymousClass00.A0B("mappingException");
        }
        return (Long) A03();
    }

    public final Short A0B(FJ fj) throws IOException, CM {
        int A00;
        String str;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_INT && enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_FLOAT) {
            if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                String A01 = JsonDeserializer.A01(fj);
                try {
                    if (A01.length() == 0) {
                        return (Short) A03();
                    }
                    A00 = Am.A00(A01);
                    str = (A00 < -32768 || A00 > 32767) ? "weirdStringException" : "mappingException";
                } catch (IllegalArgumentException unused) {
                    throw AnonymousClass00.A0B("weirdStringException");
                }
            } else if (enumC0044Bw == EnumC0044Bw.VALUE_NULL) {
                return (Short) A03();
            }
            throw AnonymousClass00.A0B(str);
        }
        A00 = fj.A00();
        if (A00 < -32768 || A00 > 32767) {
            throw new FK(DN.A01, C0Z.A04("Numeric value (", fj.A04(), ") out of range of Java short"));
        }
        return Short.valueOf((short) A00);
    }

    public Date A0C(FJ fj, FE fe) throws IOException, CM {
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT) {
            return new Date(((C6C) fj).A07().longValue());
        }
        if (enumC0044Bw == EnumC0044Bw.VALUE_NULL) {
            return (Date) A03();
        }
        if (enumC0044Bw != EnumC0044Bw.VALUE_STRING) {
            throw AnonymousClass00.A0B("mappingException");
        }
        try {
            if (JsonDeserializer.A01(fj).length() == 0) {
                return (Date) A03();
            }
            throw AnonymousClass00.A0B("parseDate");
        } catch (IllegalArgumentException e) {
            e.getMessage();
            throw AnonymousClass00.A0B("weirdStringException");
        }
    }

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0031, code lost:
    
        if (com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager.DEFAULT_HW_DEVICE_ID.equals(r1) == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (((kotlin.C6C) r4).A07().longValue() == 0) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0034, code lost:
    
        r0 = java.lang.Boolean.TRUE;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(kotlin.FJ r4) throws java.io.IOException, kotlin.CM {
        /*
            java.lang.Integer r1 = r4.A02()
            java.lang.Integer r0 = kotlin.AnonymousClass02.A01
            if (r1 != r0) goto L1f
            X.6C r4 = (kotlin.C6C) r4
            java.lang.Number r0 = r4.A07()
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
            java.lang.String r1 = r4.A04()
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A02(X.FJ):boolean");
    }
}
