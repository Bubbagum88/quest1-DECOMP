package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;
import kotlin.AbstractC11742Xm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.C003303x;
import kotlin.C05220gv;
import kotlin.C05400hN;
import kotlin.C0OW;
import kotlin.C11572Vz;
import kotlin.C2Mu;
import kotlin.C2Us;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2VD;
import kotlin.C2VV;
import kotlin.C2Vg;
import kotlin.C2Vl;
import kotlin.C2Vn;
import kotlin.C2WC;
import kotlin.C2WN;
import kotlin.C2WR;
import kotlin.C2Ww;
import kotlin.C2XO;
import kotlin.C2ZW;
import kotlin.C2Zi;
import kotlin.C2Zq;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public abstract class StdDeserializer<T> extends JsonDeserializer<T> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _valueClass;

    public static C2Mu A03(int i) {
        return new C2Mu((C05400hN) null, C003303x.A06("Unexpected JSON values; expected at most ", " properties (in JSON Array)", i));
    }

    public static C2Mu A04(EnumC05350hH enumC05350hH, C2V8 c2v8, StdDeserializer stdDeserializer) {
        return c2v8.A07(enumC05350hH, stdDeserializer._valueClass);
    }

    public static C2Vn A06(C2VV c2vv, Object obj) {
        return c2vv.A00.get(obj);
    }

    public static C2XO A07(C2V8 c2v8) {
        C2XO c2xo = c2v8.A00;
        if (c2xo != null) {
            return c2xo;
        }
        C2XO c2xo2 = new C2XO();
        c2v8.A00 = c2xo2;
        return c2xo2;
    }

    public static C2Us A08(C2V8 c2v8) {
        C2Us c2Us = c2v8.A01;
        if (c2Us == null) {
            return new C2Us();
        }
        c2v8.A01 = null;
        return c2Us;
    }

    public static Class A09(C2V8 c2v8, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return c2v8._view;
        }
        return null;
    }

    public static Object A0B(C0OW c0ow, C2V8 c2v8, JsonDeserializer jsonDeserializer, C2VD c2vd, Object obj) {
        if (obj == EnumC05350hH.VALUE_NULL) {
            return null;
        }
        return c2vd == null ? jsonDeserializer.A0R(c0ow, c2v8) : jsonDeserializer.A0O(c0ow, c2v8, c2vd);
    }

    public static Object A0C(BeanDeserializerBase beanDeserializerBase) throws IOException {
        Object objA01 = beanDeserializerBase._valueInstantiator.A01();
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0s();
        }
        return objA01;
    }

    public static void A0E(C0OW c0ow, C2V8 c2v8, BeanDeserializerBase beanDeserializerBase, Object obj, String str) throws IOException {
        C11572Vz c11572Vz = beanDeserializerBase._anySetter;
        if (c11572Vz != null) {
            c11572Vz.A01(obj, c11572Vz.A00(c0ow, c2v8), str);
        } else {
            beanDeserializerBase.A0e(c0ow, c2v8, obj, str);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2V8;LX/2ZW;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    public static final void A0G(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserialize jsonDeserializeA01;
        Class<? extends C2Zq<?, ?>> clsContentConverter;
        C2Vl c2VlA02 = c2v8._config.A02();
        if (c2VlA02 == null || c2zw == null) {
            return;
        }
        AbstractC11742Xm abstractC11742XmA3F = c2zw.A3F();
        if (!(c2VlA02 instanceof C2Vg) || (jsonDeserializeA01 = C2Vl.A01(abstractC11742XmA3F)) == null || (clsContentConverter = jsonDeserializeA01.contentConverter()) == C2Zi.class || clsContentConverter == null) {
            return;
        }
        c2v8.A03(clsContentConverter);
        throw AnonymousClass000.A0K("getInputType");
    }

    public static void A0I(BeanDeserializerBase beanDeserializerBase) throws IOException {
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0s();
        }
    }

    public void A0e(C0OW c0ow, C2V8 c2v8, Object obj, String str) throws IOException {
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!c2v8.A0H(C2V1.FAIL_ON_UNKNOWN_PROPERTIES)) {
            c0ow.A0V();
            return;
        }
        if (this instanceof BeanDeserializerBase) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<C2Vn> it = ((BeanDeserializerBase) this)._beanProperties.iterator();
            while (it.hasNext()) {
                arrayListA0j.add(it.next()._propName);
            }
        }
        if (obj == null) {
            throw new IllegalArgumentException();
        }
        throw AnonymousClass000.A0K("getCurrentLocation");
    }

    public StdDeserializer(C2WC c2wc) {
        this._valueClass = c2wc == null ? null : c2wc._class;
    }

    public static int A01(C0OW c0ow) {
        return c0ow.A0h().length();
    }

    public static EnumC05350hH A02(C0OW c0ow) {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        return enumC05350hHA0W == EnumC05350hH.START_OBJECT ? c0ow.A0e() : enumC05350hHA0W;
    }

    public static C2Vn A05(C0OW c0ow, BeanDeserializerBase beanDeserializerBase, String str) throws IOException {
        c0ow.A0e();
        return beanDeserializerBase._beanProperties.A00(str);
    }

    public static Object A0A(C0OW c0ow, C2V8 c2v8, JsonDeserializer jsonDeserializer, C2WR c2wr) {
        return c2wr.A02(jsonDeserializer.A0R(c0ow, c2v8));
    }

    public static String A0D(C0OW c0ow) {
        return c0ow.A0h().trim();
    }

    public static void A0F(C0OW c0ow, C2V8 c2v8, C11572Vz c11572Vz, Object obj, String str) throws IOException {
        c11572Vz.A01(obj, c11572Vz.A00(c0ow, c2v8), str);
    }

    public static void A0H(C2V8 c2v8, StdDeserializer stdDeserializer) {
        c2v8.A0E();
        throw null;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0J(kotlin.C0OW r4) throws java.io.IOException {
        /*
            java.lang.Integer r1 = r4.A0O()
            java.lang.Integer r0 = kotlin.AnonymousClass004.A01
            if (r1 != r0) goto L19
            long r3 = r4.A0L()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L2e
        L12:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
        L14:
            boolean r0 = r0.booleanValue()
            return r0
        L19:
            java.lang.String r1 = r4.A0h()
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0J(X.0OW):boolean");
    }

    public static boolean A0K(C0OW c0ow, C2V8 c2v8, C2Vn c2Vn, C2Ww c2Ww) throws IOException {
        c2Ww.A05[c2Vn instanceof C2WN ? ((C2WN) c2Vn)._creatorIndex : -1] = c2Vn.A03(c0ow, c2v8);
        int i = c2Ww.A00 - 1;
        c2Ww.A00 = i;
        return i <= 0;
    }

    public final double A0S(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return c0ow.A0I();
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        }
        String strA0D = A0D(c0ow);
        if (strA0D.length() == 0) {
            return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        }
        char cCharAt = strA0D.charAt(0);
        if (cCharAt != '-') {
            if (cCharAt != 'I') {
                if (cCharAt == 'N' && "NaN".equals(strA0D)) {
                    return Double.NaN;
                }
            } else if ("Infinity".equals(strA0D) || "INF".equals(strA0D)) {
                return Double.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(strA0D) || "-INF".equals(strA0D)) {
            return Double.NEGATIVE_INFINITY;
        }
        try {
            if ("2.2250738585072012e-308".equals(strA0D)) {
                return Double.MIN_VALUE;
            }
            return Double.parseDouble(strA0D);
        } catch (IllegalArgumentException unused) {
            A0H(c2v8, this);
            throw null;
        }
    }

    public final float A0T(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return c0ow.A0J();
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            return Utils.MEMORY_PRESSURE_0;
        }
        String strA0D = A0D(c0ow);
        if (strA0D.length() == 0) {
            return Utils.MEMORY_PRESSURE_0;
        }
        char cCharAt = strA0D.charAt(0);
        if (cCharAt != '-') {
            if (cCharAt != 'I') {
                if (cCharAt == 'N' && "NaN".equals(strA0D)) {
                    return Float.NaN;
                }
            } else if ("Infinity".equals(strA0D) || "INF".equals(strA0D)) {
                return Float.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(strA0D) || "-INF".equals(strA0D)) {
            return Float.NEGATIVE_INFINITY;
        }
        try {
            return Float.parseFloat(strA0D);
        } catch (IllegalArgumentException unused) {
            A0H(c2v8, this);
            throw null;
        }
    }

    public final int A0U(C0OW c0ow, C2V8 c2v8) throws NumberFormatException, IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return c0ow.A0K();
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            return 0;
        }
        String strA0D = A0D(c0ow);
        try {
            int length = strA0D.length();
            if (length <= 9) {
                if (length != 0) {
                    return C05220gv.A00(strA0D);
                }
                return 0;
            }
            long j = Long.parseLong(strA0D);
            if (j >= LibraryDBContract.VERSION_NOT_INSTALLED && j <= 2147483647L) {
                return (int) j;
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("Overflow: numeric value (");
            sbA0b.append(strA0D);
            sbA0b.append(") out of range of int (");
            sbA0b.append(Integer.MIN_VALUE);
            sbA0b.append(" - ");
            sbA0b.append(Integer.MAX_VALUE);
            sbA0b.append(")");
            sbA0b.toString();
            c2v8.A0E();
            throw null;
        } catch (IllegalArgumentException unused) {
            A0H(c2v8, this);
            throw null;
        }
    }

    public final long A0V(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return c0ow.A0L();
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            return 0L;
        }
        String strA0D = A0D(c0ow);
        int length = strA0D.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C05220gv.A00(strA0D) : Long.parseLong(strA0D);
        } catch (IllegalArgumentException unused) {
            A0H(c2v8, this);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0K() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0W(kotlin.C0OW r3, kotlin.C2V8 r4) throws java.io.IOException {
        /*
            r2 = this;
            X.0hH r1 = r3.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_TRUE
            if (r1 == r0) goto L5d
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r3.A0O()
            java.lang.Integer r0 = kotlin.AnonymousClass004.A00
            if (r1 != r0) goto L48
            int r0 = r3.A0K()
            if (r0 != 0) goto L5d
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
            if (r1 == r0) goto L56
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_STRING
            if (r1 != r0) goto L51
            java.lang.String r1 = A0D(r3)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L5d
            java.lang.String r0 = "false"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L1e
            int r0 = r1.length()
            if (r0 == 0) goto L56
            A0H(r4, r2)
            r0 = 0
            throw r0
        L48:
            boolean r0 = A0J(r3)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L51:
            X.2Mu r0 = A04(r1, r4, r2)
            throw r0
        L56:
            java.lang.Object r0 = r2.A0N()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L5d:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0W(X.0OW, X.2V8):java.lang.Boolean");
    }

    public final Byte A0X(C0OW c0ow, C2V8 c2v8) throws IOException {
        byte bA0B;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            bA0B = c0ow.A0B();
        } else {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
                if (enumC05350hHA0W == EnumC05350hH.VALUE_NULL) {
                    return (Byte) A0N();
                }
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            String strA0D = A0D(c0ow);
            try {
                if (strA0D.length() == 0) {
                    return (Byte) A0N();
                }
                int iA00 = C05220gv.A00(strA0D);
                if (iA00 < -128 || iA00 > 255) {
                    A0H(c2v8, this);
                    throw null;
                }
                bA0B = (byte) iA00;
            } catch (IllegalArgumentException unused) {
                A0H(c2v8, this);
                throw null;
            }
        }
        return Byte.valueOf(bA0B);
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0070 A[Catch: IllegalArgumentException -> 0x0079, TryCatch #0 {IllegalArgumentException -> 0x0079, blocks: (B:32:0x0065, B:36:0x0074, B:35:0x0070), top: B:46:0x0065 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A0Y(kotlin.C0OW r4, kotlin.C2V8 r5) throws java.io.IOException {
        /*
            r3 = this;
            X.0hH r1 = r4.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_INT
            if (r1 == r0) goto L60
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L60
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_STRING
            if (r1 != r0) goto L7e
            java.lang.String r1 = A0D(r4)
            int r0 = r1.length()
            if (r0 == 0) goto L87
            r0 = 0
            char r2 = r1.charAt(r0)
            r0 = 45
            if (r2 == r0) goto L4d
            r0 = 73
            if (r2 == r0) goto L3a
            r0 = 78
            if (r2 != r0) goto L65
            java.lang.String r0 = "NaN"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L65
            r0 = 9221120237041090560(0x7ff8000000000000, double:NaN)
        L35:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            return r0
        L3a:
            java.lang.String r0 = "Infinity"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L4a
            java.lang.String r0 = "INF"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L65
        L4a:
            r0 = 9218868437227405312(0x7ff0000000000000, double:Infinity)
            goto L35
        L4d:
            java.lang.String r0 = "-Infinity"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L5d
            java.lang.String r0 = "-INF"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L65
        L5d:
            r0 = -4503599627370496(0xfff0000000000000, double:-Infinity)
            goto L35
        L60:
            double r0 = r4.A0I()
            goto L35
        L65:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r1)     // Catch: java.lang.IllegalArgumentException -> L79
            if (r0 == 0) goto L70
            r0 = 1
            goto L74
        L70:
            double r0 = java.lang.Double.parseDouble(r1)     // Catch: java.lang.IllegalArgumentException -> L79
        L74:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)     // Catch: java.lang.IllegalArgumentException -> L79
            return r0
        L79:
            A0H(r5, r3)
            r0 = 0
            throw r0
        L7e:
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
            if (r1 == r0) goto L87
            X.2Mu r0 = A04(r1, r5, r3)
            throw r0
        L87:
            java.lang.Object r0 = r3.A0N()
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0Y(X.0OW, X.2V8):java.lang.Double");
    }

    public final Float A0Z(C0OW c0ow, C2V8 c2v8) throws IOException {
        float fA0J;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W != EnumC05350hH.VALUE_NUMBER_INT && enumC05350hHA0W != EnumC05350hH.VALUE_NUMBER_FLOAT) {
            if (enumC05350hHA0W == EnumC05350hH.VALUE_STRING) {
                String strA0D = A0D(c0ow);
                if (strA0D.length() != 0) {
                    char cCharAt = strA0D.charAt(0);
                    if (cCharAt == '-') {
                        if ("-Infinity".equals(strA0D) || "-INF".equals(strA0D)) {
                            fA0J = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(strA0D));
                    }
                    if (cCharAt == 'I') {
                        if ("Infinity".equals(strA0D) || "INF".equals(strA0D)) {
                            fA0J = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(strA0D));
                    }
                    if (cCharAt == 'N' && "NaN".equals(strA0D)) {
                        fA0J = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(strA0D));
                    } catch (IllegalArgumentException unused) {
                        A0H(c2v8, this);
                        throw null;
                    }
                }
            } else if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            return (Float) A0N();
        }
        fA0J = c0ow.A0J();
        return Float.valueOf(fA0J);
    }

    public final Integer A0a(C0OW c0ow, C2V8 c2v8) throws NumberFormatException, IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c0ow.A0K());
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            if (enumC05350hHA0W == EnumC05350hH.VALUE_NULL) {
                return (Integer) A0N();
            }
            throw A04(enumC05350hHA0W, c2v8, this);
        }
        String strA0D = A0D(c0ow);
        try {
            int length = strA0D.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0N() : Integer.valueOf(C05220gv.A00(strA0D));
            }
            long j = Long.parseLong(strA0D);
            if (j >= LibraryDBContract.VERSION_NOT_INSTALLED && j <= 2147483647L) {
                return Integer.valueOf((int) j);
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("Overflow: numeric value (");
            sbA0b.append(strA0D);
            sbA0b.append(") out of range of Integer (");
            sbA0b.append(Integer.MIN_VALUE);
            sbA0b.append(" - ");
            sbA0b.append(Integer.MAX_VALUE);
            sbA0b.append(")");
            sbA0b.toString();
            c2v8.A0E();
            throw null;
        } catch (IllegalArgumentException unused) {
            A0H(c2v8, this);
            throw null;
        }
    }

    public final Long A0b(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c0ow.A0L());
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_STRING) {
            String strA0D = A0D(c0ow);
            int length = strA0D.length();
            if (length != 0) {
                try {
                    return Long.valueOf(length <= 9 ? C05220gv.A00(strA0D) : Long.parseLong(strA0D));
                } catch (IllegalArgumentException unused) {
                    A0H(c2v8, this);
                    throw null;
                }
            }
        } else if (enumC05350hHA0W != EnumC05350hH.VALUE_NULL) {
            throw A04(enumC05350hHA0W, c2v8, this);
        }
        return (Long) A0N();
    }

    public final Short A0c(C0OW c0ow, C2V8 c2v8) throws IOException {
        short sA0E;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT || enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_FLOAT) {
            sA0E = c0ow.A0E();
        } else {
            if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
                if (enumC05350hHA0W == EnumC05350hH.VALUE_NULL) {
                    return (Short) A0N();
                }
                throw A04(enumC05350hHA0W, c2v8, this);
            }
            String strA0D = A0D(c0ow);
            try {
                if (strA0D.length() == 0) {
                    return (Short) A0N();
                }
                int iA00 = C05220gv.A00(strA0D);
                if (iA00 < -32768 || iA00 > 32767) {
                    A0H(c2v8, this);
                    throw null;
                }
                sA0E = (short) iA00;
            } catch (IllegalArgumentException unused) {
                A0H(c2v8, this);
                throw null;
            }
        }
        return Short.valueOf(sA0E);
    }

    public Date A0d(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT) {
            return new Date(c0ow.A0L());
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NULL) {
            return (Date) A0N();
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            throw A04(enumC05350hHA0W, c2v8, this);
        }
        try {
            String strA0D = A0D(c0ow);
            return strA0D.length() == 0 ? (Date) A0N() : c2v8.A0C(strA0D);
        } catch (IllegalArgumentException e) {
            C003303x.A09("not a valid representation (error: ", e.getMessage(), ")");
            c2v8.A0E();
            throw null;
        }
    }

    public final boolean A0f(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_TRUE) {
            return true;
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_FALSE || enumC05350hHA0W == EnumC05350hH.VALUE_NULL) {
            return false;
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT) {
            return c0ow.A0O() == AnonymousClass004.A00 ? c0ow.A0K() != 0 : A0J(c0ow);
        }
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            throw A04(enumC05350hHA0W, c2v8, this);
        }
        String strA0D = A0D(c0ow);
        if ("true".equals(strA0D)) {
            return true;
        }
        if ("false".equals(strA0D) || strA0D.length() == 0) {
            return Boolean.FALSE.booleanValue();
        }
        A0H(c2v8, this);
        throw null;
    }

    public StdDeserializer(Class<?> cls) {
        this._valueClass = cls;
    }
}
