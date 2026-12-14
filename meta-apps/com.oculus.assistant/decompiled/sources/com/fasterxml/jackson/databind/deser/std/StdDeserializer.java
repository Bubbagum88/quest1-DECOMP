package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0S9;
import X.C12030ws;
import X.C13961As;
import X.C16n;
import X.C16t;
import X.C16y;
import X.C18z;
import X.C19e;
import X.C19w;
import X.C1A5;
import X.C1AR;
import X.C1Ba;
import X.C1CX;
import X.C1ER;
import X.InterfaceC138418r;
import androidx.recyclerview.widget.RecyclerView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;

/* loaded from: classes2.dex */
public abstract class StdDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _valueClass;

    public static final void A01(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserialize A00;
        Class contentConverter;
        C19w A03 = c19e._config.A03();
        if (A03 == null || interfaceC138418r == null) {
            return;
        }
        C1CX A2o = interfaceC138418r.A2o();
        if (!(A03 instanceof C13961As) || (A00 = C19w.A00(A2o)) == null || (contentConverter = A00.contentConverter()) == C1ER.class || contentConverter == null) {
            return;
        }
        c19e.A07(contentConverter);
        throw AnonymousClass000.A0B("getInputType");
    }

    public void A0c(C16n c16n, C19e c19e, Object obj, String str) {
        ArrayList arrayList;
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!c19e.A0M(C18z.FAIL_ON_UNKNOWN_PROPERTIES)) {
            c16n.A0h();
            return;
        }
        if (this instanceof BeanDeserializerBase) {
            arrayList = AnonymousClass000.A0R();
            Iterator it = ((BeanDeserializerBase) this)._beanProperties.iterator();
            while (it.hasNext()) {
                arrayList.add(((C1A5) it.next())._propName);
            }
        } else {
            arrayList = null;
        }
        C16n c16n2 = c19e.A00;
        if (obj == null) {
            throw new IllegalArgumentException();
        }
        Class<?> cls = obj instanceof Class ? obj : obj.getClass();
        C12030ws c12030ws = new C12030ws(c16n2.A0P(), cls, AnonymousClass002.A09("Unrecognized field \"", str, "\" (class ", cls.getName(), "), not marked as ignorable"), str, arrayList);
        c12030ws.A05(new C1Ba(obj, str));
        throw c12030ws;
    }

    public StdDeserializer(C1AR c1ar) {
        this._valueClass = c1ar == null ? null : c1ar._class;
    }

    public static final boolean A02(C16n c16n) {
        if (c16n.A0V() == AnonymousClass001.A01) {
            return (c16n.A0M() == 0 ? Boolean.FALSE : Boolean.TRUE).booleanValue();
        }
        String A0a = c16n.A0a();
        return ("0.0".equals(A0a) || "0".equals(A0a)) ? false : true;
    }

    public final double A0Q(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return c16n.A0D();
        }
        if (A0R != C16t.VALUE_STRING) {
            if (A0R != C16t.VALUE_NULL) {
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            return 0.0d;
        }
        String A0B = C16n.A0B(c16n);
        if (A0B.length() == 0) {
            return 0.0d;
        }
        char charAt = A0B.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0B)) {
                    return Double.NaN;
                }
            } else if ("Infinity".equals(A0B) || "INF".equals(A0B)) {
                return Double.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0B) || "-INF".equals(A0B)) {
            return Double.NEGATIVE_INFINITY;
        }
        try {
            if ("2.2250738585072012e-308".equals(A0B)) {
                return Double.MIN_VALUE;
            }
            return Double.parseDouble(A0B);
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(this._valueClass, A0B, "not a valid double value");
        }
    }

    public final float A0R(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return c16n.A0G();
        }
        if (A0R != C16t.VALUE_STRING) {
            if (A0R != C16t.VALUE_NULL) {
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            return RecyclerView.DECELERATION_RATE;
        }
        String A0B = C16n.A0B(c16n);
        if (A0B.length() == 0) {
            return RecyclerView.DECELERATION_RATE;
        }
        char charAt = A0B.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0B)) {
                    return Float.NaN;
                }
            } else if ("Infinity".equals(A0B) || "INF".equals(A0B)) {
                return Float.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0B) || "-INF".equals(A0B)) {
            return Float.NEGATIVE_INFINITY;
        }
        try {
            return Float.parseFloat(A0B);
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(this._valueClass, A0B, "not a valid float value");
        }
    }

    public final int A0S(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return c16n.A0H();
        }
        if (A0R != C16t.VALUE_STRING) {
            if (A0R != C16t.VALUE_NULL) {
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            return 0;
        }
        String A0B = C16n.A0B(c16n);
        try {
            int length = A0B.length();
            if (length <= 9) {
                if (length != 0) {
                    return C16y.A01(A0B);
                }
                return 0;
            }
            long parseLong = Long.parseLong(A0B);
            if (parseLong >= -2147483648L && parseLong <= 2147483647L) {
                return (int) parseLong;
            }
            Class cls = this._valueClass;
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append("Overflow: numeric value (");
            A0L.append(A0B);
            C0S9.A1I(") out of range of int (", A0L);
            throw c19e.A0F(cls, A0B, AnonymousClass000.A0G(")", A0L));
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(this._valueClass, A0B, "not a valid int value");
        }
    }

    public final long A0T(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return c16n.A0M();
        }
        if (A0R != C16t.VALUE_STRING) {
            if (A0R != C16t.VALUE_NULL) {
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            return 0L;
        }
        String A0B = C16n.A0B(c16n);
        int length = A0B.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C16y.A01(A0B) : Long.parseLong(A0B);
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(this._valueClass, A0B, "not a valid long value");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r4.A0H() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0U(X.C16n r4, X.C19e r5) {
        /*
            r3 = this;
            X.16t r1 = r4.A0R()
            X.16t r0 = X.C16t.VALUE_TRUE
            if (r1 == r0) goto L61
            X.16t r0 = X.C16t.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.16t r0 = X.C16t.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r4.A0V()
            java.lang.Integer r0 = X.AnonymousClass001.A00
            if (r1 != r0) goto L4c
            int r0 = r4.A0H()
            if (r0 != 0) goto L61
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.16t r0 = X.C16t.VALUE_NULL
            if (r1 == r0) goto L5a
            X.16t r0 = X.C16t.VALUE_STRING
            if (r1 != r0) goto L55
            java.lang.String r2 = X.C16n.A0B(r4)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L61
            java.lang.String r0 = "false"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L1e
            int r0 = r2.length()
            if (r0 == 0) goto L5a
            java.lang.Class r1 = r3._valueClass
            java.lang.String r0 = "only \"true\" or \"false\" recognized"
            X.138 r0 = r5.A0F(r1, r2, r0)
            throw r0
        L4c:
            boolean r0 = A02(r4)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L55:
            X.138 r0 = com.fasterxml.jackson.databind.JsonDeserializer.A06(r1, r5, r3)
            throw r0
        L5a:
            java.lang.Object r0 = r3.A0M()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L61:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0U(X.16n, X.19e):java.lang.Boolean");
    }

    public final Byte A0V(C16n c16n, C19e c19e) {
        byte A0C;
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            A0C = c16n.A0C();
        } else {
            if (A0R != C16t.VALUE_STRING) {
                if (A0R == C16t.VALUE_NULL) {
                    return (Byte) A0M();
                }
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            String A0B = C16n.A0B(c16n);
            try {
                if (A0B.length() == 0) {
                    return (Byte) A0M();
                }
                int A01 = C16y.A01(A0B);
                if (A01 < -128 || A01 > 255) {
                    throw c19e.A0F(this._valueClass, A0B, "overflow, value can not be represented as 8-bit value");
                }
                A0C = (byte) A01;
            } catch (IllegalArgumentException unused) {
                throw c19e.A0F(this._valueClass, A0B, "not a valid Byte value");
            }
        }
        return Byte.valueOf(A0C);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0070 A[Catch: IllegalArgumentException -> 0x0079, TryCatch #0 {IllegalArgumentException -> 0x0079, blocks: (B:22:0x0065, B:25:0x0074, B:28:0x0070), top: B:21:0x0065 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A0W(X.C16n r4, X.C19e r5) {
        /*
            r3 = this;
            X.16t r1 = r4.A0R()
            X.16t r0 = X.C16t.VALUE_NUMBER_INT
            if (r1 == r0) goto L60
            X.16t r0 = X.C16t.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L60
            X.16t r0 = X.C16t.VALUE_STRING
            if (r1 != r0) goto L82
            java.lang.String r2 = X.C16n.A0B(r4)
            int r0 = r2.length()
            if (r0 == 0) goto L8b
            r0 = 0
            char r1 = r2.charAt(r0)
            r0 = 45
            if (r1 == r0) goto L4d
            r0 = 73
            if (r1 == r0) goto L3a
            r0 = 78
            if (r1 != r0) goto L65
            java.lang.String r0 = "NaN"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L65
            r0 = 9221120237041090560(0x7ff8000000000000, double:NaN)
        L35:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            return r0
        L3a:
            java.lang.String r0 = "Infinity"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L4a
            java.lang.String r0 = "INF"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L65
        L4a:
            r0 = 9218868437227405312(0x7ff0000000000000, double:Infinity)
            goto L35
        L4d:
            java.lang.String r0 = "-Infinity"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L5d
            java.lang.String r0 = "-INF"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L65
        L5d:
            r0 = -4503599627370496(0xfff0000000000000, double:-Infinity)
            goto L35
        L60:
            double r0 = r4.A0D()
            goto L35
        L65:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r2)     // Catch: java.lang.IllegalArgumentException -> L79
            if (r0 == 0) goto L70
            r0 = 1
            goto L74
        L70:
            double r0 = java.lang.Double.parseDouble(r2)     // Catch: java.lang.IllegalArgumentException -> L79
        L74:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)     // Catch: java.lang.IllegalArgumentException -> L79
            return r0
        L79:
            java.lang.Class r1 = r3._valueClass
            java.lang.String r0 = "not a valid Double value"
            X.138 r0 = r5.A0F(r1, r2, r0)
            throw r0
        L82:
            X.16t r0 = X.C16t.VALUE_NULL
            if (r1 == r0) goto L8b
            X.138 r0 = com.fasterxml.jackson.databind.JsonDeserializer.A06(r1, r5, r3)
            throw r0
        L8b:
            java.lang.Object r0 = r3.A0M()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0W(X.16n, X.19e):java.lang.Double");
    }

    public final Float A0X(C16n c16n, C19e c19e) {
        float A0G;
        C16t A0R = c16n.A0R();
        if (A0R != C16t.VALUE_NUMBER_INT && A0R != C16t.VALUE_NUMBER_FLOAT) {
            if (A0R == C16t.VALUE_STRING) {
                String A0B = C16n.A0B(c16n);
                if (A0B.length() != 0) {
                    char charAt = A0B.charAt(0);
                    if (charAt == '-') {
                        if ("-Infinity".equals(A0B) || "-INF".equals(A0B)) {
                            A0G = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0B));
                    }
                    if (charAt == 'I') {
                        if ("Infinity".equals(A0B) || "INF".equals(A0B)) {
                            A0G = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0B));
                    }
                    if (charAt == 'N' && "NaN".equals(A0B)) {
                        A0G = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(A0B));
                    } catch (IllegalArgumentException unused) {
                        throw c19e.A0F(this._valueClass, A0B, "not a valid Float value");
                    }
                }
            } else if (A0R != C16t.VALUE_NULL) {
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            return (Float) A0M();
        }
        A0G = c16n.A0G();
        return Float.valueOf(A0G);
    }

    public final Integer A0Y(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c16n.A0H());
        }
        if (A0R != C16t.VALUE_STRING) {
            if (A0R == C16t.VALUE_NULL) {
                return (Integer) A0M();
            }
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        String A0B = C16n.A0B(c16n);
        try {
            int length = A0B.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0M() : Integer.valueOf(C16y.A01(A0B));
            }
            long parseLong = Long.parseLong(A0B);
            if (parseLong >= -2147483648L && parseLong <= 2147483647L) {
                return Integer.valueOf((int) parseLong);
            }
            Class cls = this._valueClass;
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append("Overflow: numeric value (");
            A0L.append(A0B);
            C0S9.A1I(") out of range of Integer (", A0L);
            throw c19e.A0F(cls, A0B, AnonymousClass000.A0G(")", A0L));
        } catch (IllegalArgumentException unused) {
            throw c19e.A0F(this._valueClass, A0B, "not a valid Integer value");
        }
    }

    public final Long A0Z(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c16n.A0M());
        }
        if (A0R == C16t.VALUE_STRING) {
            String A0B = C16n.A0B(c16n);
            int length = A0B.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C16y.A01(A0B) : Long.parseLong(A0B));
                } catch (IllegalArgumentException unused) {
                    throw c19e.A0F(this._valueClass, A0B, "not a valid Long value");
                }
            }
        } else if (A0R != C16t.VALUE_NULL) {
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        return (Long) A0M();
    }

    public final Short A0a(C16n c16n, C19e c19e) {
        short A0f;
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT || A0R == C16t.VALUE_NUMBER_FLOAT) {
            A0f = c16n.A0f();
        } else {
            if (A0R != C16t.VALUE_STRING) {
                if (A0R == C16t.VALUE_NULL) {
                    return (Short) A0M();
                }
                throw JsonDeserializer.A06(A0R, c19e, this);
            }
            String A0B = C16n.A0B(c16n);
            try {
                if (A0B.length() == 0) {
                    return (Short) A0M();
                }
                int A01 = C16y.A01(A0B);
                if (A01 < -32768 || A01 > 32767) {
                    throw c19e.A0F(this._valueClass, A0B, "overflow, value can not be represented as 16-bit value");
                }
                A0f = (short) A01;
            } catch (IllegalArgumentException unused) {
                throw c19e.A0F(this._valueClass, A0B, "not a valid Short value");
            }
        }
        return Short.valueOf(A0f);
    }

    public Date A0b(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT) {
            return new Date(c16n.A0M());
        }
        if (A0R == C16t.VALUE_NULL) {
            return (Date) A0M();
        }
        if (A0R != C16t.VALUE_STRING) {
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        try {
            String trim = c16n.A0a().trim();
            return trim.length() == 0 ? (Date) A0M() : c19e.A0K(trim);
        } catch (IllegalArgumentException e) {
            throw c19e.A0F(this._valueClass, null, AnonymousClass002.A07("not a valid representation (error: ", e.getMessage(), ")"));
        }
    }

    public final boolean A0d(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_TRUE) {
            return true;
        }
        if (A0R == C16t.VALUE_FALSE || A0R == C16t.VALUE_NULL) {
            return false;
        }
        if (A0R == C16t.VALUE_NUMBER_INT) {
            return c16n.A0V() == AnonymousClass001.A00 ? c16n.A0H() != 0 : A02(c16n);
        }
        if (A0R != C16t.VALUE_STRING) {
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        String A0B = C16n.A0B(c16n);
        if ("true".equals(A0B)) {
            return true;
        }
        if ("false".equals(A0B) || A0B.length() == 0) {
            return false;
        }
        throw c19e.A0F(this._valueClass, A0B, "only \"true\" or \"false\" recognized");
    }

    public StdDeserializer(Class cls) {
        this._valueClass = cls;
    }
}
