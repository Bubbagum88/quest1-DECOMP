package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.IOException;
import java.io.Serializable;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedList;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC02480To;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass003;
import kotlin.AnonymousClass008;
import kotlin.C01m;
import kotlin.C02440Ti;
import kotlin.C04V;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.C0k6;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class StdDeserializer<T> extends JsonDeserializer<T> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _valueClass;

    /* JADX WARN: Incorrect return type in method signature: (LX/0Tm;LX/0Tn;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    public static final void A0J(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        Object objA0S;
        AbstractC02480To abstractC02480ToA03 = abstractC02470Tm._config.A03();
        if (abstractC02480ToA03 == null || c0Tn == null || (objA0S = abstractC02480ToA03.A0S(c0Tn.A39())) == null) {
            return;
        }
        abstractC02470Tm.A04(objA0S);
        throw AnonymousClass000.A0I("getInputType");
    }

    public void A0e(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj, final String str) throws IOException {
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!abstractC02470Tm.A0K(EnumC02460Tl.FAIL_ON_UNKNOWN_PROPERTIES)) {
            c0Tv.A0T();
            return;
        }
        final Collection<Object> collectionA0Q = A0Q();
        C0Tv c0Tv2 = abstractC02470Tm.A00;
        if (obj == null) {
            throw new IllegalArgumentException();
        }
        final Class<?> cls = obj instanceof Class ? obj : obj.getClass();
        final String strA0F = AnonymousClass008.A0F("Unrecognized field \"", str, "\" (class ", cls.getName(), "), not marked as ignorable");
        final C0k6 c0k6A0R = c0Tv2.A0R();
        C02440Ti c02440Ti = new C02440Ti(c0k6A0R, cls, strA0F, str, collectionA0Q) { // from class: X.0Cc
            public static final long serialVersionUID = 1;
            public transient String A00;
            public final Collection<Object> _propertyIds;
            public final Class<?> _referringClass;
            public final String _unrecognizedPropertyName;

            @Override // kotlin.C0kJ
            public final String A03() {
                Collection<Object> collection;
                String str2 = this.A00;
                if (str2 != null || (collection = this._propertyIds) == null) {
                    return str2;
                }
                StringBuilder sbA0V = AnonymousClass000.A0V(100);
                int size = collection.size();
                if (size != 1) {
                    sbA0V.append(" (");
                    sbA0V.append(size);
                    sbA0V.append(" known properties: ");
                    Iterator<Object> it = this._propertyIds.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        sbA0V.append(", \"");
                        sbA0V.append(String.valueOf(it.next()));
                        sbA0V.append('\"');
                        if (sbA0V.length() > 200) {
                            sbA0V.append(" [truncated]");
                            break;
                        }
                    }
                } else {
                    sbA0V.append(" (one known property: \"");
                    sbA0V.append(String.valueOf(this._propertyIds.iterator().next()));
                    sbA0V.append('\"');
                }
                String strA0Q = AnonymousClass000.A0Q("])", sbA0V);
                this.A00 = strA0Q;
                return strA0Q;
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0k6;Ljava/lang/Class<*>;Ljava/lang/String;Ljava/util/Collection<Ljava/lang/Object;>;)V */
            {
                this._referringClass = cls;
                this._unrecognizedPropertyName = str;
                this._propertyIds = collectionA0Q;
            }
        };
        C04V c04v = new C04V(obj, str);
        LinkedList<C04V> linkedList = c02440Ti._path;
        if (linkedList == null) {
            linkedList = new LinkedList<>();
            c02440Ti._path = linkedList;
        }
        if (linkedList.size() >= 1000) {
            throw c02440Ti;
        }
        linkedList.addFirst(c04v);
        throw c02440Ti;
    }

    public StdDeserializer(AbstractC02450Tk abstractC02450Tk) {
        this._valueClass = abstractC02450Tk == null ? null : abstractC02450Tk._class;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0K(kotlin.C0Tv r4) throws java.io.IOException {
        /*
            java.lang.Integer r1 = r4.A0Y()
            java.lang.Integer r0 = kotlin.AnonymousClass003.A01
            if (r1 != r0) goto L19
            long r3 = r4.A0P()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L2e
        L12:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
        L14:
            boolean r0 = r0.booleanValue()
            return r0
        L19:
            java.lang.String r1 = r4.A0e()
            java.lang.String r0 = "0.0"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L12
            java.lang.String r0 = "0"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2e
            goto L12
        L2e:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0K(X.0Tv):boolean");
    }

    public final double A0S(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return c0Tv.A0F();
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            return 0.0d;
        }
        String strA0C = C0Tv.A0C(c0Tv);
        if (strA0C.length() == 0) {
            return 0.0d;
        }
        char cCharAt = strA0C.charAt(0);
        if (cCharAt != '-') {
            if (cCharAt != 'I') {
                if (cCharAt == 'N' && "NaN".equals(strA0C)) {
                    return Double.NaN;
                }
            } else if ("Infinity".equals(strA0C) || "INF".equals(strA0C)) {
                return Double.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(strA0C) || "-INF".equals(strA0C)) {
            return Double.NEGATIVE_INFINITY;
        }
        try {
            if ("2.2250738585072012e-308".equals(strA0C)) {
                return Double.MIN_VALUE;
            }
            return Double.parseDouble(strA0C);
        } catch (IllegalArgumentException unused) {
            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid double value");
        }
    }

    public final float A0T(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return c0Tv.A0H();
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            return 0.0f;
        }
        String strA0C = C0Tv.A0C(c0Tv);
        if (strA0C.length() == 0) {
            return 0.0f;
        }
        char cCharAt = strA0C.charAt(0);
        if (cCharAt != '-') {
            if (cCharAt != 'I') {
                if (cCharAt == 'N' && "NaN".equals(strA0C)) {
                    return Float.NaN;
                }
            } else if ("Infinity".equals(strA0C) || "INF".equals(strA0C)) {
                return Float.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(strA0C) || "-INF".equals(strA0C)) {
            return Float.NEGATIVE_INFINITY;
        }
        try {
            return Float.parseFloat(strA0C);
        } catch (IllegalArgumentException unused) {
            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid float value");
        }
    }

    public final int A0U(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws NumberFormatException, IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return c0Tv.A0J();
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            return 0;
        }
        String strA0C = C0Tv.A0C(c0Tv);
        try {
            int length = strA0C.length();
            if (length <= 9) {
                if (length != 0) {
                    return C01m.A01(strA0C);
                }
                return 0;
            }
            long j = Long.parseLong(strA0C);
            if (j >= LibraryDBContract.VERSION_NOT_INSTALLED && j <= 2147483647L) {
                return (int) j;
            }
            Class<?> cls = this._valueClass;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("Overflow: numeric value (");
            sbA0U.append(strA0C);
            AnonymousClass000.A11(") out of range of int (", sbA0U);
            throw abstractC02470Tm.A0D(cls, strA0C, AnonymousClass000.A0Q(")", sbA0U));
        } catch (IllegalArgumentException unused) {
            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid int value");
        }
    }

    public final long A0V(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return c0Tv.A0P();
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            return 0L;
        }
        String strA0C = C0Tv.A0C(c0Tv);
        int length = strA0C.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C01m.A01(strA0C) : Long.parseLong(strA0C);
        } catch (IllegalArgumentException unused) {
            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid long value");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r4.A0J() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0W(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5) throws java.io.IOException {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_TRUE
            if (r1 == r0) goto L61
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r4.A0Y()
            java.lang.Integer r0 = kotlin.AnonymousClass003.A00
            if (r1 != r0) goto L4c
            int r0 = r4.A0J()
            if (r0 != 0) goto L61
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
            if (r1 == r0) goto L5a
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_STRING
            if (r1 != r0) goto L55
            java.lang.String r2 = kotlin.C0Tv.A0C(r4)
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
            X.0Ti r0 = r5.A0D(r1, r2, r0)
            throw r0
        L4c:
            boolean r0 = A0K(r4)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L55:
            X.0Ti r0 = com.fasterxml.jackson.databind.JsonDeserializer.A02(r1, r5, r3)
            throw r0
        L5a:
            java.lang.Object r0 = r3.A0L()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L61:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0W(X.0Tv, X.0Tm):java.lang.Boolean");
    }

    public final Byte A0X(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        byte bA0D;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            bA0D = c0Tv.A0D();
        } else {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
                    return (Byte) A0L();
                }
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            String strA0C = C0Tv.A0C(c0Tv);
            try {
                if (strA0C.length() == 0) {
                    return (Byte) A0L();
                }
                int iA01 = C01m.A01(strA0C);
                if (iA01 < -128 || iA01 > 255) {
                    throw abstractC02470Tm.A0D(this._valueClass, strA0C, "overflow, value can not be represented as 8-bit value");
                }
                bA0D = (byte) iA01;
            } catch (IllegalArgumentException unused) {
                throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid Byte value");
            }
        }
        return Byte.valueOf(bA0D);
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0070 A[Catch: IllegalArgumentException -> 0x0079, TryCatch #0 {IllegalArgumentException -> 0x0079, blocks: (B:32:0x0065, B:36:0x0074, B:35:0x0070), top: B:46:0x0065 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A0Y(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5) throws java.io.IOException {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_INT
            if (r1 == r0) goto L60
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L60
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_STRING
            if (r1 != r0) goto L82
            java.lang.String r2 = kotlin.C0Tv.A0C(r4)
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
            double r0 = r4.A0F()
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
            X.0Ti r0 = r5.A0D(r1, r2, r0)
            throw r0
        L82:
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
            if (r1 == r0) goto L8b
            X.0Ti r0 = com.fasterxml.jackson.databind.JsonDeserializer.A02(r1, r5, r3)
            throw r0
        L8b:
            java.lang.Object r0 = r3.A0L()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0Y(X.0Tv, X.0Tm):java.lang.Double");
    }

    public final Float A0Z(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        float fA0H;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U != EnumC04600kS.VALUE_NUMBER_INT && enumC04600kSA0U != EnumC04600kS.VALUE_NUMBER_FLOAT) {
            if (enumC04600kSA0U == EnumC04600kS.VALUE_STRING) {
                String strA0C = C0Tv.A0C(c0Tv);
                if (strA0C.length() != 0) {
                    char cCharAt = strA0C.charAt(0);
                    if (cCharAt == '-') {
                        if ("-Infinity".equals(strA0C) || "-INF".equals(strA0C)) {
                            fA0H = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(strA0C));
                    }
                    if (cCharAt == 'I') {
                        if ("Infinity".equals(strA0C) || "INF".equals(strA0C)) {
                            fA0H = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(strA0C));
                    }
                    if (cCharAt == 'N' && "NaN".equals(strA0C)) {
                        fA0H = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(strA0C));
                    } catch (IllegalArgumentException unused) {
                        throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid Float value");
                    }
                }
            } else if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            return (Float) A0L();
        }
        fA0H = c0Tv.A0H();
        return Float.valueOf(fA0H);
    }

    public final Integer A0a(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws NumberFormatException, IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c0Tv.A0J());
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
                return (Integer) A0L();
            }
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        String strA0C = C0Tv.A0C(c0Tv);
        try {
            int length = strA0C.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0L() : Integer.valueOf(C01m.A01(strA0C));
            }
            long j = Long.parseLong(strA0C);
            if (j >= LibraryDBContract.VERSION_NOT_INSTALLED && j <= 2147483647L) {
                return Integer.valueOf((int) j);
            }
            Class<?> cls = this._valueClass;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("Overflow: numeric value (");
            sbA0U.append(strA0C);
            AnonymousClass000.A11(") out of range of Integer (", sbA0U);
            throw abstractC02470Tm.A0D(cls, strA0C, AnonymousClass000.A0Q(")", sbA0U));
        } catch (IllegalArgumentException unused) {
            throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid Integer value");
        }
    }

    public final Long A0b(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c0Tv.A0P());
        }
        if (enumC04600kSA0U == EnumC04600kS.VALUE_STRING) {
            String strA0C = C0Tv.A0C(c0Tv);
            int length = strA0C.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C01m.A01(strA0C) : Long.parseLong(strA0C));
                } catch (IllegalArgumentException unused) {
                    throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid Long value");
                }
            }
        } else if (enumC04600kSA0U != EnumC04600kS.VALUE_NULL) {
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        return (Long) A0L();
    }

    public final Short A0c(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        short sA0i;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT || enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_FLOAT) {
            sA0i = c0Tv.A0i();
        } else {
            if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
                    return (Short) A0L();
                }
                throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
            }
            String strA0C = C0Tv.A0C(c0Tv);
            try {
                if (strA0C.length() == 0) {
                    return (Short) A0L();
                }
                int iA01 = C01m.A01(strA0C);
                if (iA01 < -32768 || iA01 > 32767) {
                    throw abstractC02470Tm.A0D(this._valueClass, strA0C, "overflow, value can not be represented as 16-bit value");
                }
                sA0i = (short) iA01;
            } catch (IllegalArgumentException unused) {
                throw abstractC02470Tm.A0D(this._valueClass, strA0C, "not a valid Short value");
            }
        }
        return Short.valueOf(sA0i);
    }

    public Date A0d(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT) {
            return new Date(c0Tv.A0P());
        }
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
            return (Date) A0L();
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        try {
            String strTrim = c0Tv.A0e().trim();
            return strTrim.length() == 0 ? (Date) A0L() : abstractC02470Tm.A0I(strTrim);
        } catch (IllegalArgumentException e) {
            throw abstractC02470Tm.A0D(this._valueClass, null, AnonymousClass008.A0C("not a valid representation (error: ", e.getMessage(), ")"));
        }
    }

    public final boolean A0f(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_TRUE) {
            return true;
        }
        if (enumC04600kSA0U == EnumC04600kS.VALUE_FALSE || enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
            return false;
        }
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT) {
            return c0Tv.A0Y() == AnonymousClass003.A00 ? c0Tv.A0J() != 0 : A0K(c0Tv);
        }
        if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        String strA0C = C0Tv.A0C(c0Tv);
        if ("true".equals(strA0C)) {
            return true;
        }
        if ("false".equals(strA0C) || strA0C.length() == 0) {
            return Boolean.FALSE.booleanValue();
        }
        throw abstractC02470Tm.A0D(this._valueClass, strA0C, "only \"true\" or \"false\" recognized");
    }

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }
}
