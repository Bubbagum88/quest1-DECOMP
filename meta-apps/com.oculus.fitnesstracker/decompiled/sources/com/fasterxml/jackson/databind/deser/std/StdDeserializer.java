package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04490ai;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C000200j;
import X.C04360aV;
import X.C04380aX;
import X.C04500aj;
import X.C04750bJ;
import X.C04980bj;
import X.C05160c1;
import X.C0AF;
import X.C0LC;
import X.C0LL;
import X.C0LN;
import X.C0LO;
import X.C0LQ;
import X.C0LR;
import X.C0MK;
import X.C0Z8;
import X.C0ZK;
import X.C0a1;
import X.EnumC05110bw;
import com.facebook.hermes.intl.Constants;
import com.facebook.react.uimanager.BaseViewManager;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.Serializable;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class StdDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _valueClass;

    public static C0LC A06(EnumC05110bw enumC05110bw, C0LO c0lo, StdDeserializer stdDeserializer) {
        return c0lo.A0B(enumC05110bw, stdDeserializer._valueClass);
    }

    public static C0AF A08(C04380aX c04380aX, Object obj) {
        return (C0AF) c04380aX.A00.get(obj);
    }

    public static C0ZK A09(C0LO c0lo) {
        C0ZK c0zk = c0lo.A01;
        if (c0zk != null) {
            return c0zk;
        }
        C0ZK c0zk2 = new C0ZK();
        c0lo.A01 = c0zk2;
        return c0zk2;
    }

    public static C0Z8 A0A(C0LO c0lo) {
        C0Z8 c0z8 = c0lo.A02;
        if (c0z8 == null) {
            return new C0Z8();
        }
        c0lo.A02 = null;
        return c0z8;
    }

    public static Class A0B(C0LO c0lo, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return c0lo._view;
        }
        return null;
    }

    public static Object A0D(C0MK c0mk, C0LO c0lo, JsonDeserializer jsonDeserializer, C0a1 c0a1, Object obj) {
        if (obj == EnumC05110bw.VALUE_NULL) {
            return null;
        }
        return c0a1 == null ? jsonDeserializer.A0O(c0mk, c0lo) : jsonDeserializer.A0P(c0mk, c0lo, c0a1);
    }

    public static Object A0E(C0LO c0lo, BeanDeserializerBase beanDeserializerBase) {
        Object A05 = beanDeserializerBase._valueInstantiator.A05(c0lo);
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0u();
        }
        return A05;
    }

    public static void A0G(C0MK c0mk, C0LO c0lo, BeanDeserializerBase beanDeserializerBase, Object obj, String str) {
        C04500aj c04500aj = beanDeserializerBase._anySetter;
        if (c04500aj != null) {
            c04500aj.A01(obj, str, c04500aj.A00(c0mk, c0lo));
        } else {
            beanDeserializerBase.A0f(c0mk, c0lo, obj, str);
        }
    }

    public static final void A0I(C0LQ c0lq, C0LO c0lo) {
        Object A0f;
        C0LR A06 = c0lo._config.A06();
        if (A06 == null || c0lq == null || (A0f = A06.A0f(c0lq.A3J())) == null) {
            return;
        }
        c0lo.A05(A0f);
        throw AnonymousClass000.A0I("getInputType");
    }

    public static void A0J(BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0u();
        }
    }

    public void A0f(C0MK c0mk, C0LO c0lo, Object obj, final String str) {
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!c0lo.A0L(C0LN.FAIL_ON_UNKNOWN_PROPERTIES)) {
            c0mk.A0X();
            return;
        }
        final Collection A0R = A0R();
        C0MK c0mk2 = c0lo.A00;
        if (obj == null) {
            throw new IllegalArgumentException();
        }
        final Class<?> cls = obj instanceof Class ? obj : obj.getClass();
        final String A0K = C000200j.A0K("Unrecognized field \"", str, "\" (class ", cls.getName(), "), not marked as ignorable");
        final C05160c1 A0K2 = c0mk2.A0K();
        C0LC c0lc = new C0LC(A0K2, cls, A0K, str, A0R) { // from class: X.099
            public static final long serialVersionUID = 1;
            public transient String A00;
            public final Collection _propertyIds;
            public final Class _referringClass;
            public final String _unrecognizedPropertyName;

            @Override // X.C05130by
            public final String A04() {
                Collection collection;
                String str2 = this.A00;
                if (str2 != null || (collection = this._propertyIds) == null) {
                    return str2;
                }
                StringBuilder A0N = AnonymousClass001.A0N(100);
                int size = collection.size();
                if (size != 1) {
                    A0N.append(" (");
                    A0N.append(size);
                    A0N.append(" known properties: ");
                    Iterator it = this._propertyIds.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        A0N.append(", \"");
                        A0N.append(String.valueOf(it.next()));
                        A0N.append('\"');
                        if (A0N.length() > 200) {
                            A0N.append(" [truncated]");
                            break;
                        }
                    }
                } else {
                    A0N.append(" (one known property: \"");
                    A0N.append(String.valueOf(this._propertyIds.iterator().next()));
                    A0N.append('\"');
                }
                String A0P = AnonymousClass000.A0P("])", A0N);
                this.A00 = A0P;
                return A0P;
            }

            {
                this._referringClass = cls;
                this._unrecognizedPropertyName = str;
                this._propertyIds = A0R;
            }
        };
        c0lc.A05(new C04750bJ(obj, str));
        throw c0lc;
    }

    public StdDeserializer(C0LL c0ll) {
        this._valueClass = c0ll == null ? null : c0ll._class;
    }

    public static int A04(C0MK c0mk) {
        return c0mk.A0c().length();
    }

    public static EnumC05110bw A05(C0MK c0mk) {
        EnumC05110bw A0Y = c0mk.A0Y();
        return A0Y == EnumC05110bw.START_OBJECT ? c0mk.A0Z() : A0Y;
    }

    public static C0AF A07(C0MK c0mk, BeanDeserializerBase beanDeserializerBase, String str) {
        c0mk.A0Z();
        return beanDeserializerBase._beanProperties.A00(str);
    }

    public static Object A0C(C0MK c0mk, C0LO c0lo, JsonDeserializer jsonDeserializer, AbstractC04490ai abstractC04490ai) {
        return abstractC04490ai.A09(c0lo, jsonDeserializer.A0O(c0mk, c0lo));
    }

    public static String A0F(C0MK c0mk) {
        return c0mk.A0c().trim();
    }

    public static void A0H(C0MK c0mk, C0LO c0lo, C04500aj c04500aj, Object obj, String str) {
        c04500aj.A01(obj, str, c04500aj.A00(c0mk, c0lo));
    }

    public static final boolean A0K(C0MK c0mk) {
        if (c0mk.A0N() == AnonymousClass003.A01) {
            return (c0mk.A0J() == 0 ? Boolean.FALSE : Boolean.TRUE).booleanValue();
        }
        String A0c = c0mk.A0c();
        return ("0.0".equals(A0c) || "0".equals(A0c)) ? false : true;
    }

    public static boolean A0L(C0MK c0mk, C0LO c0lo, C0AF c0af, C04360aV c04360aV) {
        c04360aV.A05[c0af.A01()] = c0af.A05(c0mk, c0lo);
        int i = c04360aV.A00 - 1;
        c04360aV.A00 = i;
        return i <= 0;
    }

    public final double A0T(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return c0mk.A0G();
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            if (A0Y != EnumC05110bw.VALUE_NULL) {
                throw A06(A0Y, c0lo, this);
            }
            return 0.0d;
        }
        String A0F = A0F(c0mk);
        if (A0F.length() == 0) {
            return 0.0d;
        }
        char charAt = A0F.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0F)) {
                    return Double.NaN;
                }
            } else if ("Infinity".equals(A0F) || "INF".equals(A0F)) {
                return Double.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0F) || "-INF".equals(A0F)) {
            return Double.NEGATIVE_INFINITY;
        }
        try {
            if ("2.2250738585072012e-308".equals(A0F)) {
                return Double.MIN_VALUE;
            }
            return Double.parseDouble(A0F);
        } catch (IllegalArgumentException unused) {
            throw c0lo.A0F(this._valueClass, A0F, "not a valid double value");
        }
    }

    public final float A0U(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return c0mk.A0H();
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            if (A0Y != EnumC05110bw.VALUE_NULL) {
                throw A06(A0Y, c0lo, this);
            }
            return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        String A0F = A0F(c0mk);
        if (A0F.length() == 0) {
            return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        char charAt = A0F.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0F)) {
                    return Float.NaN;
                }
            } else if ("Infinity".equals(A0F) || "INF".equals(A0F)) {
                return Float.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0F) || "-INF".equals(A0F)) {
            return Float.NEGATIVE_INFINITY;
        }
        try {
            return Float.parseFloat(A0F);
        } catch (IllegalArgumentException unused) {
            throw c0lo.A0F(this._valueClass, A0F, "not a valid float value");
        }
    }

    public final int A0V(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return c0mk.A0I();
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            if (A0Y != EnumC05110bw.VALUE_NULL) {
                throw A06(A0Y, c0lo, this);
            }
            return 0;
        }
        String A0F = A0F(c0mk);
        try {
            int length = A0F.length();
            if (length <= 9) {
                if (length != 0) {
                    return C04980bj.A00(A0F);
                }
                return 0;
            }
            long parseLong = Long.parseLong(A0F);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return (int) parseLong;
            }
            Class cls = this._valueClass;
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append("Overflow: numeric value (");
            A0e.append(A0F);
            AnonymousClass000.A16(A0e, ") out of range of int (");
            throw c0lo.A0F(cls, A0F, AnonymousClass000.A0P(")", A0e));
        } catch (IllegalArgumentException unused) {
            throw c0lo.A0F(this._valueClass, A0F, "not a valid int value");
        }
    }

    public final long A0W(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return c0mk.A0J();
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            if (A0Y != EnumC05110bw.VALUE_NULL) {
                throw A06(A0Y, c0lo, this);
            }
            return 0L;
        }
        String A0F = A0F(c0mk);
        int length = A0F.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C04980bj.A00(A0F) : Long.parseLong(A0F);
        } catch (IllegalArgumentException unused) {
            throw c0lo.A0F(this._valueClass, A0F, "not a valid long value");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r4.A0I() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0X(X.C0MK r4, X.C0LO r5) {
        /*
            r3 = this;
            X.0bw r1 = r4.A0Y()
            X.0bw r0 = X.EnumC05110bw.VALUE_TRUE
            if (r1 == r0) goto L61
            X.0bw r0 = X.EnumC05110bw.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r4.A0N()
            java.lang.Integer r0 = X.AnonymousClass003.A00
            if (r1 != r0) goto L4c
            int r0 = r4.A0I()
            if (r0 != 0) goto L61
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.0bw r0 = X.EnumC05110bw.VALUE_NULL
            if (r1 == r0) goto L5a
            X.0bw r0 = X.EnumC05110bw.VALUE_STRING
            if (r1 != r0) goto L55
            java.lang.String r2 = A0F(r4)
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
            X.0LC r0 = r5.A0F(r1, r2, r0)
            throw r0
        L4c:
            boolean r0 = A0K(r4)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L55:
            X.0LC r0 = A06(r1, r5, r3)
            throw r0
        L5a:
            java.lang.Object r0 = r3.A0M()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L61:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0X(X.0MK, X.0LO):java.lang.Boolean");
    }

    public final Byte A0Y(C0MK c0mk, C0LO c0lo) {
        byte A0B;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            A0B = c0mk.A0B();
        } else {
            if (A0Y != EnumC05110bw.VALUE_STRING) {
                if (A0Y == EnumC05110bw.VALUE_NULL) {
                    return (Byte) A0M();
                }
                throw A06(A0Y, c0lo, this);
            }
            String A0F = A0F(c0mk);
            try {
                if (A0F.length() == 0) {
                    return (Byte) A0M();
                }
                int A00 = C04980bj.A00(A0F);
                if (A00 < -128 || A00 > 255) {
                    throw c0lo.A0F(this._valueClass, A0F, "overflow, value can not be represented as 8-bit value");
                }
                A0B = (byte) A00;
            } catch (IllegalArgumentException unused) {
                throw c0lo.A0F(this._valueClass, A0F, "not a valid Byte value");
            }
        }
        return Byte.valueOf(A0B);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0070 A[Catch: IllegalArgumentException -> 0x0079, TryCatch #0 {IllegalArgumentException -> 0x0079, blocks: (B:22:0x0065, B:25:0x0074, B:28:0x0070), top: B:21:0x0065 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A0Z(X.C0MK r4, X.C0LO r5) {
        /*
            r3 = this;
            X.0bw r1 = r4.A0Y()
            X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_INT
            if (r1 == r0) goto L60
            X.0bw r0 = X.EnumC05110bw.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L60
            X.0bw r0 = X.EnumC05110bw.VALUE_STRING
            if (r1 != r0) goto L82
            java.lang.String r2 = A0F(r4)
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
            double r0 = r4.A0G()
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
            X.0LC r0 = r5.A0F(r1, r2, r0)
            throw r0
        L82:
            X.0bw r0 = X.EnumC05110bw.VALUE_NULL
            if (r1 == r0) goto L8b
            X.0LC r0 = A06(r1, r5, r3)
            throw r0
        L8b:
            java.lang.Object r0 = r3.A0M()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0Z(X.0MK, X.0LO):java.lang.Double");
    }

    public final Float A0a(C0MK c0mk, C0LO c0lo) {
        float A0H;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != EnumC05110bw.VALUE_NUMBER_INT && A0Y != EnumC05110bw.VALUE_NUMBER_FLOAT) {
            if (A0Y == EnumC05110bw.VALUE_STRING) {
                String A0F = A0F(c0mk);
                if (A0F.length() != 0) {
                    char charAt = A0F.charAt(0);
                    if (charAt == '-') {
                        if ("-Infinity".equals(A0F) || "-INF".equals(A0F)) {
                            A0H = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0F));
                    }
                    if (charAt == 'I') {
                        if ("Infinity".equals(A0F) || "INF".equals(A0F)) {
                            A0H = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0F));
                    }
                    if (charAt == 'N' && "NaN".equals(A0F)) {
                        A0H = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(A0F));
                    } catch (IllegalArgumentException unused) {
                        throw c0lo.A0F(this._valueClass, A0F, "not a valid Float value");
                    }
                }
            } else if (A0Y != EnumC05110bw.VALUE_NULL) {
                throw A06(A0Y, c0lo, this);
            }
            return (Float) A0M();
        }
        A0H = c0mk.A0H();
        return Float.valueOf(A0H);
    }

    public final Integer A0b(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c0mk.A0I());
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            if (A0Y == EnumC05110bw.VALUE_NULL) {
                return (Integer) A0M();
            }
            throw A06(A0Y, c0lo, this);
        }
        String A0F = A0F(c0mk);
        try {
            int length = A0F.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0M() : Integer.valueOf(C04980bj.A00(A0F));
            }
            long parseLong = Long.parseLong(A0F);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return Integer.valueOf((int) parseLong);
            }
            Class cls = this._valueClass;
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append("Overflow: numeric value (");
            A0e.append(A0F);
            AnonymousClass000.A16(A0e, ") out of range of Integer (");
            throw c0lo.A0F(cls, A0F, AnonymousClass000.A0P(")", A0e));
        } catch (IllegalArgumentException unused) {
            throw c0lo.A0F(this._valueClass, A0F, "not a valid Integer value");
        }
    }

    public final Long A0c(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c0mk.A0J());
        }
        if (A0Y == EnumC05110bw.VALUE_STRING) {
            String A0F = A0F(c0mk);
            int length = A0F.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C04980bj.A00(A0F) : Long.parseLong(A0F));
                } catch (IllegalArgumentException unused) {
                    throw c0lo.A0F(this._valueClass, A0F, "not a valid Long value");
                }
            }
        } else if (A0Y != EnumC05110bw.VALUE_NULL) {
            throw A06(A0Y, c0lo, this);
        }
        return (Long) A0M();
    }

    public final Short A0d(C0MK c0mk, C0LO c0lo) {
        short A0E;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT || A0Y == EnumC05110bw.VALUE_NUMBER_FLOAT) {
            A0E = c0mk.A0E();
        } else {
            if (A0Y != EnumC05110bw.VALUE_STRING) {
                if (A0Y == EnumC05110bw.VALUE_NULL) {
                    return (Short) A0M();
                }
                throw A06(A0Y, c0lo, this);
            }
            String A0F = A0F(c0mk);
            try {
                if (A0F.length() == 0) {
                    return (Short) A0M();
                }
                int A00 = C04980bj.A00(A0F);
                if (A00 < -32768 || A00 > 32767) {
                    throw c0lo.A0F(this._valueClass, A0F, "overflow, value can not be represented as 16-bit value");
                }
                A0E = (short) A00;
            } catch (IllegalArgumentException unused) {
                throw c0lo.A0F(this._valueClass, A0F, "not a valid Short value");
            }
        }
        return Short.valueOf(A0E);
    }

    public Date A0e(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT) {
            return new Date(c0mk.A0J());
        }
        if (A0Y == EnumC05110bw.VALUE_NULL) {
            return (Date) A0M();
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            throw A06(A0Y, c0lo, this);
        }
        try {
            String trim = c0mk.A0c().trim();
            return trim.length() == 0 ? (Date) A0M() : c0lo.A0J(trim);
        } catch (IllegalArgumentException e) {
            throw c0lo.A0F(this._valueClass, null, C000200j.A0H("not a valid representation (error: ", e.getMessage(), ")"));
        }
    }

    public final boolean A0g(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_TRUE) {
            return true;
        }
        if (A0Y == EnumC05110bw.VALUE_FALSE || A0Y == EnumC05110bw.VALUE_NULL) {
            return false;
        }
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT) {
            return c0mk.A0N() == AnonymousClass003.A00 ? c0mk.A0I() != 0 : A0K(c0mk);
        }
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            throw A06(A0Y, c0lo, this);
        }
        String A0F = A0F(c0mk);
        if ("true".equals(A0F)) {
            return true;
        }
        if (Constants.CASEFIRST_FALSE.equals(A0F) || A0F.length() == 0) {
            return false;
        }
        throw c0lo.A0F(this._valueClass, A0F, "only \"true\" or \"false\" recognized");
    }

    public StdDeserializer(Class cls) {
        this._valueClass = cls;
    }
}
