package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.io.Serializable;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass004;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qI;
import kotlin.C0qP;
import kotlin.C19j;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1A9;
import kotlin.C1Af;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes.dex */
public abstract class StdDeserializer<T> extends JsonDeserializer<T> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _valueClass;

    /* JADX WARN: Incorrect return type in method signature: (LX/0qG;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    public static final void A0D(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        Object A0i;
        C0qI A02 = c0qG._config.A02();
        if (A02 == null || interfaceC07081Ab == null || (A0i = A02.A0i(interfaceC07081Ab.A3o())) == null) {
            return;
        }
        c0qG.A05(A0i);
        throw AnonymousClass001.A0O("getInputType");
    }

    public void A0g(C0qP c0qP, C0qG c0qG, Object obj, final String str) throws IOException, C19n {
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!c0qG.A0P(C0qF.FAIL_ON_UNKNOWN_PROPERTIES)) {
            c0qP.A0S();
            return;
        }
        final Collection<Object> A0S = A0S();
        C0qP c0qP2 = c0qG.A00;
        if (obj == null) {
            throw AnonymousClass002.A02();
        }
        final Class<?> cls = obj instanceof Class ? obj : obj.getClass();
        final String A0F = C03K.A0F("Unrecognized field \"", str, "\" (class ", cls.getName(), "), not marked as ignorable");
        final C19j A0Q = c0qP2.A0Q();
        C0qC c0qC = new C0qC(A0Q, cls, A0F, str, A0S) { // from class: X.0Gi
            public static final long serialVersionUID = 1;
            public transient String A00;
            public final Collection<Object> _propertyIds;
            public final Class<?> _referringClass;
            public final String _unrecognizedPropertyName;

            @Override // kotlin.C19n
            public final String A04() {
                Collection<Object> collection;
                String str2 = this.A00;
                if (str2 != null || (collection = this._propertyIds) == null) {
                    return str2;
                }
                StringBuilder A06 = AnonymousClass002.A06(100);
                int size = collection.size();
                if (size != 1) {
                    A06.append(" (");
                    A06.append(size);
                    A06.append(" known properties: ");
                    Iterator<Object> it = this._propertyIds.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        A06.append(", \"");
                        A06.append(String.valueOf(it.next()));
                        A06.append('\"');
                        if (A06.length() > 200) {
                            A06.append(" [truncated]");
                            break;
                        }
                    }
                } else {
                    A06.append(" (one known property: \"");
                    A06.append(String.valueOf(this._propertyIds.iterator().next()));
                    A06.append('\"');
                }
                String A0Z = AnonymousClass001.A0Z("])", A06);
                this.A00 = A0Z;
                return A0Z;
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/19j;Ljava/lang/Class<*>;Ljava/lang/String;Ljava/util/Collection<Ljava/lang/Object;>;)V */
            {
                this._referringClass = cls;
                this._unrecognizedPropertyName = str;
                this._propertyIds = A0S;
            }
        };
        c0qC.A05(new C1Af(obj, str));
        throw c0qC;
    }

    public StdDeserializer(C0qE c0qE) {
        this._valueClass = c0qE == null ? null : c0qE._class;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/0qE;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    public static final JsonDeserializer A0C(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG, C0qE c0qE) throws C0qC {
        return c0qG.A08(interfaceC07081Ab, c0qE);
    }

    public static final boolean A0E(C0qP c0qP) throws IOException, C19n {
        if (c0qP.A0X() == AnonymousClass004.A01) {
            return (c0qP.A0O() == 0 ? Boolean.FALSE : Boolean.TRUE).booleanValue();
        }
        String A0e = c0qP.A0e();
        return ("0.0".equals(A0e) || "0".equals(A0e)) ? false : true;
    }

    public final double A0U(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return c0qP.A0E();
        }
        if (A0T != C19p.VALUE_STRING) {
            if (A0T != C19p.VALUE_NULL) {
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            return 0.0d;
        }
        String A0B = C0qP.A0B(c0qP);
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
            throw c0qG.A0F(this._valueClass, A0B, "not a valid double value");
        }
    }

    public final float A0V(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return c0qP.A0G();
        }
        if (A0T != C19p.VALUE_STRING) {
            if (A0T != C19p.VALUE_NULL) {
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            return Utils.MEMORY_PRESSURE_0;
        }
        String A0B = C0qP.A0B(c0qP);
        if (A0B.length() == 0) {
            return Utils.MEMORY_PRESSURE_0;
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
            throw c0qG.A0F(this._valueClass, A0B, "not a valid float value");
        }
    }

    public final int A0W(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return c0qP.A0I();
        }
        if (A0T != C19p.VALUE_STRING) {
            if (A0T != C19p.VALUE_NULL) {
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            return 0;
        }
        String A0B = C0qP.A0B(c0qP);
        try {
            int length = A0B.length();
            if (length <= 9) {
                if (length != 0) {
                    return C1A9.A01(A0B);
                }
                return 0;
            }
            long parseLong = Long.parseLong(A0B);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return (int) parseLong;
            }
            Class<?> cls = this._valueClass;
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("Overflow: numeric value (");
            A0g.append(A0B);
            AnonymousClass001.A1J(A0g, ") out of range of int (");
            throw c0qG.A0F(cls, A0B, AnonymousClass001.A0Z(")", A0g));
        } catch (IllegalArgumentException unused) {
            throw c0qG.A0F(this._valueClass, A0B, "not a valid int value");
        }
    }

    public final long A0X(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return c0qP.A0O();
        }
        if (A0T != C19p.VALUE_STRING) {
            if (A0T != C19p.VALUE_NULL) {
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            return 0L;
        }
        String A0B = C0qP.A0B(c0qP);
        int length = A0B.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C1A9.A01(A0B) : Long.parseLong(A0B);
        } catch (IllegalArgumentException unused) {
            throw c0qG.A0F(this._valueClass, A0B, "not a valid long value");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r4.A0I() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0Y(kotlin.C0qP r4, kotlin.C0qG r5) throws java.io.IOException, kotlin.C19n {
        /*
            r3 = this;
            X.19p r1 = r4.A0T()
            X.19p r0 = kotlin.C19p.VALUE_TRUE
            if (r1 == r0) goto L61
            X.19p r0 = kotlin.C19p.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.19p r0 = kotlin.C19p.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r4.A0X()
            java.lang.Integer r0 = kotlin.AnonymousClass004.A00
            if (r1 != r0) goto L4c
            int r0 = r4.A0I()
            if (r0 != 0) goto L61
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 == r0) goto L5a
            X.19p r0 = kotlin.C19p.VALUE_STRING
            if (r1 != r0) goto L55
            java.lang.String r2 = kotlin.C0qP.A0B(r4)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L61
            java.lang.String r0 = "false"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L1e
            int r0 = r2.length()
            if (r0 == 0) goto L5a
            java.lang.Class<?> r1 = r3._valueClass
            java.lang.String r0 = "only \"true\" or \"false\" recognized"
            X.0qC r0 = r5.A0F(r1, r2, r0)
            throw r0
        L4c:
            boolean r0 = A0E(r4)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L55:
            X.0qC r0 = com.fasterxml.jackson.databind.JsonDeserializer.A0H(r1, r5, r3)
            throw r0
        L5a:
            java.lang.Object r0 = r3.A0O()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L61:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0Y(X.0qP, X.0qG):java.lang.Boolean");
    }

    public final Byte A0Z(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        byte A0C;
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            A0C = c0qP.A0C();
        } else {
            if (A0T != C19p.VALUE_STRING) {
                if (A0T == C19p.VALUE_NULL) {
                    return (Byte) A0O();
                }
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            String A0B = C0qP.A0B(c0qP);
            try {
                if (A0B.length() == 0) {
                    return (Byte) A0O();
                }
                int A01 = C1A9.A01(A0B);
                if (A01 < -128 || A01 > 255) {
                    throw c0qG.A0F(this._valueClass, A0B, "overflow, value can not be represented as 8-bit value");
                }
                A0C = (byte) A01;
            } catch (IllegalArgumentException unused) {
                throw c0qG.A0F(this._valueClass, A0B, "not a valid Byte value");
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
    public final java.lang.Double A0a(kotlin.C0qP r4, kotlin.C0qG r5) throws java.io.IOException, kotlin.C19n {
        /*
            r3 = this;
            X.19p r1 = r4.A0T()
            X.19p r0 = kotlin.C19p.VALUE_NUMBER_INT
            if (r1 == r0) goto L60
            X.19p r0 = kotlin.C19p.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L60
            X.19p r0 = kotlin.C19p.VALUE_STRING
            if (r1 != r0) goto L82
            java.lang.String r2 = kotlin.C0qP.A0B(r4)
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
            double r0 = r4.A0E()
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
            java.lang.Class<?> r1 = r3._valueClass
            java.lang.String r0 = "not a valid Double value"
            X.0qC r0 = r5.A0F(r1, r2, r0)
            throw r0
        L82:
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 == r0) goto L8b
            X.0qC r0 = com.fasterxml.jackson.databind.JsonDeserializer.A0H(r1, r5, r3)
            throw r0
        L8b:
            java.lang.Object r0 = r3.A0O()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0a(X.0qP, X.0qG):java.lang.Double");
    }

    public final Float A0b(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        float A0G;
        C19p A0T = c0qP.A0T();
        if (A0T != C19p.VALUE_NUMBER_INT && A0T != C19p.VALUE_NUMBER_FLOAT) {
            if (A0T == C19p.VALUE_STRING) {
                String A0B = C0qP.A0B(c0qP);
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
                        throw c0qG.A0F(this._valueClass, A0B, "not a valid Float value");
                    }
                }
            } else if (A0T != C19p.VALUE_NULL) {
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            return (Float) A0O();
        }
        A0G = c0qP.A0G();
        return Float.valueOf(A0G);
    }

    public final Integer A0c(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c0qP.A0I());
        }
        if (A0T != C19p.VALUE_STRING) {
            if (A0T == C19p.VALUE_NULL) {
                return (Integer) A0O();
            }
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        String A0B = C0qP.A0B(c0qP);
        try {
            int length = A0B.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0O() : Integer.valueOf(C1A9.A01(A0B));
            }
            long parseLong = Long.parseLong(A0B);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return Integer.valueOf((int) parseLong);
            }
            Class<?> cls = this._valueClass;
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("Overflow: numeric value (");
            A0g.append(A0B);
            AnonymousClass001.A1J(A0g, ") out of range of Integer (");
            throw c0qG.A0F(cls, A0B, AnonymousClass001.A0Z(")", A0g));
        } catch (IllegalArgumentException unused) {
            throw c0qG.A0F(this._valueClass, A0B, "not a valid Integer value");
        }
    }

    public final Long A0d(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c0qP.A0O());
        }
        if (A0T == C19p.VALUE_STRING) {
            String A0B = C0qP.A0B(c0qP);
            int length = A0B.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C1A9.A01(A0B) : Long.parseLong(A0B));
                } catch (IllegalArgumentException unused) {
                    throw c0qG.A0F(this._valueClass, A0B, "not a valid Long value");
                }
            }
        } else if (A0T != C19p.VALUE_NULL) {
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        return (Long) A0O();
    }

    public final Short A0e(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        short A0i;
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT || A0T == C19p.VALUE_NUMBER_FLOAT) {
            A0i = c0qP.A0i();
        } else {
            if (A0T != C19p.VALUE_STRING) {
                if (A0T == C19p.VALUE_NULL) {
                    return (Short) A0O();
                }
                throw JsonDeserializer.A0H(A0T, c0qG, this);
            }
            String A0B = C0qP.A0B(c0qP);
            try {
                if (A0B.length() == 0) {
                    return (Short) A0O();
                }
                int A01 = C1A9.A01(A0B);
                if (A01 < -32768 || A01 > 32767) {
                    throw c0qG.A0F(this._valueClass, A0B, "overflow, value can not be represented as 16-bit value");
                }
                A0i = (short) A01;
            } catch (IllegalArgumentException unused) {
                throw c0qG.A0F(this._valueClass, A0B, "not a valid Short value");
            }
        }
        return Short.valueOf(A0i);
    }

    public Date A0f(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT) {
            return new Date(c0qP.A0O());
        }
        if (A0T == C19p.VALUE_NULL) {
            return (Date) A0O();
        }
        if (A0T != C19p.VALUE_STRING) {
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        try {
            String trim = c0qP.A0e().trim();
            return trim.length() == 0 ? (Date) A0O() : c0qG.A0N(trim);
        } catch (IllegalArgumentException e) {
            throw c0qG.A0F(this._valueClass, null, C03K.A0C("not a valid representation (error: ", e.getMessage(), ")"));
        }
    }

    public final boolean A0h(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_TRUE) {
            return true;
        }
        if (A0T == C19p.VALUE_FALSE || A0T == C19p.VALUE_NULL) {
            return false;
        }
        if (A0T == C19p.VALUE_NUMBER_INT) {
            return c0qP.A0X() == AnonymousClass004.A00 ? c0qP.A0I() != 0 : A0E(c0qP);
        }
        if (A0T != C19p.VALUE_STRING) {
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        String A0B = C0qP.A0B(c0qP);
        if ("true".equals(A0B)) {
            return true;
        }
        if ("false".equals(A0B) || A0B.length() == 0) {
            return false;
        }
        throw c0qG.A0F(this._valueClass, A0B, "only \"true\" or \"false\" recognized");
    }

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }
}
