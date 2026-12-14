package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass006;
import X.C00170Hu;
import X.C01600vU;
import X.C01670vu;
import X.C01820wU;
import X.C02701Gy;
import X.C0eH;
import X.C0eJ;
import X.C0eK;
import X.C0eM;
import X.C0eT;
import X.C0va;
import X.C1Gh;
import X.C1Gi;
import X.C1Gr;
import X.C1Gt;
import X.C1HB;
import X.C1HH;
import X.EnumC01810wR;
import X.InterfaceC01780wO;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.oculus.library.database.contract.LibraryDBContract;
import java.io.Serializable;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedList;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.text.Typography;

/* loaded from: classes2.dex */
public abstract class StdDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _valueClass;

    public static C0eH A03(C0va c0va, C0eK c0eK, StdDeserializer stdDeserializer) {
        return c0eK.A0A(c0va, stdDeserializer._valueClass);
    }

    public static C1Gr A05(C1Gh c1Gh, Object obj) {
        return (C1Gr) c1Gh.A00.get(obj);
    }

    public static Class A06(C0eK c0eK, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return c0eK._view;
        }
        return null;
    }

    public static Object A08(C0eT c0eT, C0eK c0eK, JsonDeserializer jsonDeserializer, AbstractC02621Fy abstractC02621Fy, Object obj) {
        if (obj == C0va.VALUE_NULL) {
            return null;
        }
        return abstractC02621Fy == null ? jsonDeserializer.A0O(c0eT, c0eK) : jsonDeserializer.A0P(c0eT, c0eK, abstractC02621Fy);
    }

    public static Object A09(C0eK c0eK, BeanDeserializerBase beanDeserializerBase) {
        Object A01 = beanDeserializerBase._valueInstantiator.A01();
        C1HH[] c1hhArr = beanDeserializerBase._injectables;
        if (c1hhArr == null || 0 >= c1hhArr.length) {
            return A01;
        }
        c0eK.A0N(c1hhArr[0].A00);
        throw null;
    }

    public static void A0B(C0eT c0eT, C0eK c0eK, BeanDeserializerBase beanDeserializerBase, Object obj, String str) {
        C1Gt c1Gt = beanDeserializerBase._anySetter;
        if (c1Gt != null) {
            c1Gt.A01(obj, c1Gt.A00(c0eT, c0eK), str);
        } else {
            beanDeserializerBase.A0d(c0eT, c0eK, obj, str);
        }
    }

    public static final void A0D(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        Object A0V;
        C0eM A02 = c0eK._config.A02();
        if (A02 == null || interfaceC01780wO == null || (A0V = A02.A0V(interfaceC01780wO.A2b())) == null) {
            return;
        }
        c0eK.A05(A0V);
        throw AnonymousClass001.A0l("getInputType");
    }

    public static void A0E(C0eK c0eK, BeanDeserializerBase beanDeserializerBase) {
        C1HH[] c1hhArr = beanDeserializerBase._injectables;
        if (c1hhArr == null || 0 >= c1hhArr.length) {
            return;
        }
        c0eK.A0N(c1hhArr[0].A00);
        throw null;
    }

    public void A0d(C0eT c0eT, C0eK c0eK, Object obj, final String str) {
        if (obj == null) {
            obj = this._valueClass;
        }
        if (!c0eK.A0O(EnumC01810wR.A06)) {
            c0eT.A0Y();
            return;
        }
        final Collection A0M = A0M();
        C0eT c0eT2 = c0eK.A00;
        if (obj == null) {
            throw new IllegalArgumentException();
        }
        final Class<?> cls = obj instanceof Class ? obj : obj.getClass();
        final String A0E = C00170Hu.A0E("Unrecognized field \"", str, "\" (class ", cls.getName(), "), not marked as ignorable");
        final C01600vU A0L = c0eT2.A0L();
        C0eH c0eH = new C0eH(A0L, cls, A0E, str, A0M) { // from class: X.1Ft
            public static final long serialVersionUID = 1;
            public transient String A00;
            public final Collection _propertyIds;
            public final Class _referringClass;
            public final String _unrecognizedPropertyName;

            @Override // X.C0vY
            public final String A03() {
                Collection collection;
                String str2 = this.A00;
                if (str2 != null || (collection = this._propertyIds) == null) {
                    return str2;
                }
                StringBuilder A0V = AnonymousClass003.A0V(100);
                int size = collection.size();
                if (size != 1) {
                    A0V.append(" (");
                    A0V.append(size);
                    A0V.append(" known properties: ");
                    Iterator it = this._propertyIds.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        A0V.append(", \"");
                        A0V.append(String.valueOf(it.next()));
                        A0V.append(Typography.quote);
                        if (A0V.length() > 200) {
                            A0V.append(" [truncated]");
                            break;
                        }
                    }
                } else {
                    A0V.append(" (one known property: \"");
                    A0V.append(String.valueOf(this._propertyIds.iterator().next()));
                    A0V.append(Typography.quote);
                }
                String A0k = AnonymousClass000.A0k("])", A0V);
                this.A00 = A0k;
                return A0k;
            }

            {
                this._referringClass = cls;
                this._unrecognizedPropertyName = str;
                this._propertyIds = A0M;
            }
        };
        C01820wU c01820wU = new C01820wU(obj, str);
        LinkedList linkedList = c0eH._path;
        if (linkedList == null) {
            linkedList = new LinkedList();
            c0eH._path = linkedList;
        }
        if (linkedList.size() >= 1000) {
            throw c0eH;
        }
        linkedList.addFirst(c01820wU);
        throw c0eH;
    }

    public StdDeserializer(C0eJ c0eJ) {
        this._valueClass = c0eJ == null ? null : c0eJ._class;
    }

    public static int A01(C0eT c0eT) {
        return c0eT.A0d().length();
    }

    public static C0va A02(C0eT c0eT) {
        C0va A0Z = c0eT.A0Z();
        return A0Z == C0va.START_OBJECT ? c0eT.A0a() : A0Z;
    }

    public static C1Gr A04(C0eT c0eT, BeanDeserializerBase beanDeserializerBase, String str) {
        c0eT.A0a();
        return beanDeserializerBase._beanProperties.A00(str);
    }

    public static Object A07(C0eT c0eT, C0eK c0eK, JsonDeserializer jsonDeserializer, C1HB c1hb) {
        return c1hb.A02(c0eK, jsonDeserializer.A0O(c0eT, c0eK));
    }

    public static String A0A(C0eT c0eT) {
        return c0eT.A0d().trim();
    }

    public static void A0C(C0eT c0eT, C0eK c0eK, C1Gt c1Gt, Object obj, String str) {
        c1Gt.A01(obj, c1Gt.A00(c0eT, c0eK), str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x002b, code lost:
    
        if ("0".equals(r1) == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r4.A0K() == 0) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x002e, code lost:
    
        r0 = java.lang.Boolean.TRUE;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0F(X.C0eT r4) {
        /*
            java.lang.Integer r1 = r4.A0O()
            java.lang.Integer r0 = X.AnonymousClass006.A01
            if (r1 != r0) goto L19
            long r3 = r4.A0K()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L2e
        L12:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
        L14:
            boolean r0 = r0.booleanValue()
            return r0
        L19:
            java.lang.String r1 = r4.A0d()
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0F(X.0eT):boolean");
    }

    public static boolean A0G(C0eT c0eT, C0eK c0eK, C1Gr c1Gr, C1Gi c1Gi) {
        c1Gi.A05[c1Gr instanceof C02701Gy ? ((C02701Gy) c1Gr)._creatorIndex : -1] = c1Gr.A03(c0eT, c0eK);
        int i = c1Gi.A00 - 1;
        c1Gi.A00 = i;
        return i <= 0;
    }

    public final double A0R(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return c0eT.A0H();
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z != C0va.VALUE_NULL) {
                throw A03(A0Z, c0eK, this);
            }
            return 0.0d;
        }
        String A0A = A0A(c0eT);
        if (A0A.length() == 0) {
            return 0.0d;
        }
        char charAt = A0A.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0A)) {
                    return Double.NaN;
                }
            } else if ("Infinity".equals(A0A) || "INF".equals(A0A)) {
                return Double.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0A) || "-INF".equals(A0A)) {
            return Double.NEGATIVE_INFINITY;
        }
        try {
            if ("2.2250738585072012e-308".equals(A0A)) {
                return Double.MIN_VALUE;
            }
            return Double.parseDouble(A0A);
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid double value");
        }
    }

    public final float A0S(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return c0eT.A0I();
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z != C0va.VALUE_NULL) {
                throw A03(A0Z, c0eK, this);
            }
            return 0.0f;
        }
        String A0A = A0A(c0eT);
        if (A0A.length() == 0) {
            return 0.0f;
        }
        char charAt = A0A.charAt(0);
        if (charAt != '-') {
            if (charAt != 'I') {
                if (charAt == 'N' && "NaN".equals(A0A)) {
                    return Float.NaN;
                }
            } else if ("Infinity".equals(A0A) || "INF".equals(A0A)) {
                return Float.POSITIVE_INFINITY;
            }
        } else if ("-Infinity".equals(A0A) || "-INF".equals(A0A)) {
            return Float.NEGATIVE_INFINITY;
        }
        try {
            return Float.parseFloat(A0A);
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid float value");
        }
    }

    public final int A0T(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return c0eT.A0J();
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z != C0va.VALUE_NULL) {
                throw A03(A0Z, c0eK, this);
            }
            return 0;
        }
        String A0A = A0A(c0eT);
        try {
            int length = A0A.length();
            if (length <= 9) {
                if (length != 0) {
                    return C01670vu.A00(A0A);
                }
                return 0;
            }
            long parseLong = Long.parseLong(A0A);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return (int) parseLong;
            }
            Class cls = this._valueClass;
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append("Overflow: numeric value (");
            A0z.append(A0A);
            A0z.append(") out of range of int (");
            A0z.append(Integer.MIN_VALUE);
            A0z.append(" - ");
            A0z.append(IntCompanionObject.MAX_VALUE);
            throw c0eK.A0E(cls, A0A, AnonymousClass000.A0k(")", A0z));
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid int value");
        }
    }

    public final long A0U(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return c0eT.A0K();
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z != C0va.VALUE_NULL) {
                throw A03(A0Z, c0eK, this);
            }
            return 0L;
        }
        String A0A = A0A(c0eT);
        int length = A0A.length();
        if (length == 0) {
            return 0L;
        }
        try {
            return length <= 9 ? C01670vu.A00(A0A) : Long.parseLong(A0A);
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid long value");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r4.A0J() == 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A0V(X.C0eT r4, X.C0eK r5) {
        /*
            r3 = this;
            X.0va r1 = r4.A0Z()
            X.0va r0 = X.C0va.VALUE_TRUE
            if (r1 == r0) goto L66
            X.0va r0 = X.C0va.VALUE_FALSE
            if (r1 == r0) goto L1e
            X.0va r0 = X.C0va.VALUE_NUMBER_INT
            if (r1 != r0) goto L21
            java.lang.Integer r1 = r4.A0O()
            java.lang.Integer r0 = X.AnonymousClass006.A00
            if (r1 != r0) goto L4f
            int r0 = r4.A0J()
            if (r0 != 0) goto L66
        L1e:
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        L21:
            X.0va r0 = X.C0va.VALUE_NULL
            if (r1 != r0) goto L2c
            java.lang.Object r0 = r3.A0K()
        L29:
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            return r0
        L2c:
            X.0va r0 = X.C0va.VALUE_STRING
            if (r1 != r0) goto L61
            java.lang.String r2 = A0A(r4)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L66
            java.lang.String r0 = "false"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L1e
            int r0 = r2.length()
            if (r0 != 0) goto L58
            java.lang.Object r0 = r3.A0J()
            goto L29
        L4f:
            boolean r0 = A0F(r4)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L58:
            java.lang.Class r1 = r3._valueClass
            java.lang.String r0 = "only \"true\" or \"false\" recognized"
            X.0eH r0 = r5.A0E(r1, r2, r0)
            throw r0
        L61:
            X.0eH r0 = A03(r1, r5, r3)
            throw r0
        L66:
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0V(X.0eT, X.0eK):java.lang.Boolean");
    }

    public final Byte A0W(C0eT c0eT, C0eK c0eK) {
        byte A0B;
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            A0B = c0eT.A0B();
        } else {
            if (A0Z != C0va.VALUE_STRING) {
                if (A0Z == C0va.VALUE_NULL) {
                    return (Byte) A0K();
                }
                throw A03(A0Z, c0eK, this);
            }
            String A0A = A0A(c0eT);
            try {
                if (A0A.length() == 0) {
                    return (Byte) A0J();
                }
                int A00 = C01670vu.A00(A0A);
                if (A00 < -128 || A00 > 255) {
                    throw c0eK.A0E(this._valueClass, A0A, "overflow, value can not be represented as 8-bit value");
                }
                A0B = (byte) A00;
            } catch (IllegalArgumentException unused) {
                throw c0eK.A0E(this._valueClass, A0A, "not a valid Byte value");
            }
        }
        return Byte.valueOf(A0B);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0085 A[Catch: IllegalArgumentException -> 0x008e, TryCatch #0 {IllegalArgumentException -> 0x008e, blocks: (B:25:0x007a, B:28:0x0089, B:31:0x0085), top: B:24:0x007a }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Double A0X(X.C0eT r4, X.C0eK r5) {
        /*
            r3 = this;
            X.0va r1 = r4.A0Z()
            X.0va r0 = X.C0va.VALUE_NUMBER_INT
            if (r1 == r0) goto L2f
            X.0va r0 = X.C0va.VALUE_NUMBER_FLOAT
            if (r1 == r0) goto L2f
            X.0va r0 = X.C0va.VALUE_STRING
            if (r1 != r0) goto L21
            java.lang.String r2 = A0A(r4)
            int r0 = r2.length()
            if (r0 != 0) goto L34
            java.lang.Object r0 = r3.A0J()
        L1e:
            java.lang.Double r0 = (java.lang.Double) r0
            return r0
        L21:
            X.0va r0 = X.C0va.VALUE_NULL
            if (r1 != r0) goto L2a
            java.lang.Object r0 = r3.A0K()
            goto L1e
        L2a:
            X.0eH r0 = A03(r1, r5, r3)
            throw r0
        L2f:
            double r0 = r4.A0H()
            goto L4f
        L34:
            r0 = 0
            char r1 = r2.charAt(r0)
            r0 = 45
            if (r1 == r0) goto L67
            r0 = 73
            if (r1 == r0) goto L54
            r0 = 78
            if (r1 != r0) goto L7a
            java.lang.String r0 = "NaN"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L7a
            r0 = 9221120237041090560(0x7ff8000000000000, double:NaN)
        L4f:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            return r0
        L54:
            java.lang.String r0 = "Infinity"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L64
            java.lang.String r0 = "INF"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L7a
        L64:
            r0 = 9218868437227405312(0x7ff0000000000000, double:Infinity)
            goto L4f
        L67:
            java.lang.String r0 = "-Infinity"
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L77
            java.lang.String r0 = "-INF"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto L7a
        L77:
            r0 = -4503599627370496(0xfff0000000000000, double:-Infinity)
            goto L4f
        L7a:
            java.lang.String r0 = "2.2250738585072012e-308"
            boolean r0 = r0.equals(r2)     // Catch: java.lang.IllegalArgumentException -> L8e
            if (r0 == 0) goto L85
            r0 = 1
            goto L89
        L85:
            double r0 = java.lang.Double.parseDouble(r2)     // Catch: java.lang.IllegalArgumentException -> L8e
        L89:
            java.lang.Double r0 = java.lang.Double.valueOf(r0)     // Catch: java.lang.IllegalArgumentException -> L8e
            return r0
        L8e:
            java.lang.Class r1 = r3._valueClass
            java.lang.String r0 = "not a valid Double value"
            X.0eH r0 = r5.A0E(r1, r2, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0X(X.0eT, X.0eK):java.lang.Double");
    }

    public final Float A0Y(C0eT c0eT, C0eK c0eK) {
        float A0I;
        Object A0K;
        C0va A0Z = c0eT.A0Z();
        if (A0Z != C0va.VALUE_NUMBER_INT && A0Z != C0va.VALUE_NUMBER_FLOAT) {
            if (A0Z == C0va.VALUE_STRING) {
                String A0A = A0A(c0eT);
                if (A0A.length() != 0) {
                    char charAt = A0A.charAt(0);
                    if (charAt == '-') {
                        if ("-Infinity".equals(A0A) || "-INF".equals(A0A)) {
                            A0I = Float.NEGATIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0A));
                    }
                    if (charAt == 'I') {
                        if ("Infinity".equals(A0A) || "INF".equals(A0A)) {
                            A0I = Float.POSITIVE_INFINITY;
                        }
                        return Float.valueOf(Float.parseFloat(A0A));
                    }
                    if (charAt == 'N' && "NaN".equals(A0A)) {
                        A0I = Float.NaN;
                    }
                    try {
                        return Float.valueOf(Float.parseFloat(A0A));
                    } catch (IllegalArgumentException unused) {
                        throw c0eK.A0E(this._valueClass, A0A, "not a valid Float value");
                    }
                }
                A0K = A0J();
            } else {
                if (A0Z != C0va.VALUE_NULL) {
                    throw A03(A0Z, c0eK, this);
                }
                A0K = A0K();
            }
            return (Float) A0K;
        }
        A0I = c0eT.A0I();
        return Float.valueOf(A0I);
    }

    public final Integer A0Z(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return Integer.valueOf(c0eT.A0J());
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z == C0va.VALUE_NULL) {
                return (Integer) A0K();
            }
            throw A03(A0Z, c0eK, this);
        }
        String A0A = A0A(c0eT);
        try {
            int length = A0A.length();
            if (length <= 9) {
                return length == 0 ? (Integer) A0J() : Integer.valueOf(C01670vu.A00(A0A));
            }
            long parseLong = Long.parseLong(A0A);
            if (parseLong >= LibraryDBContract.VERSION_NOT_INSTALLED && parseLong <= 2147483647L) {
                return Integer.valueOf((int) parseLong);
            }
            Class cls = this._valueClass;
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append("Overflow: numeric value (");
            A0z.append(A0A);
            A0z.append(") out of range of Integer (");
            A0z.append(Integer.MIN_VALUE);
            A0z.append(" - ");
            A0z.append(IntCompanionObject.MAX_VALUE);
            throw c0eK.A0E(cls, A0A, AnonymousClass000.A0k(")", A0z));
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid Integer value");
        }
    }

    public final Long A0a(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            return Long.valueOf(c0eT.A0K());
        }
        if (A0Z != C0va.VALUE_STRING) {
            if (A0Z == C0va.VALUE_NULL) {
                return (Long) A0K();
            }
            throw A03(A0Z, c0eK, this);
        }
        String A0A = A0A(c0eT);
        int length = A0A.length();
        if (length == 0) {
            return (Long) A0J();
        }
        try {
            return Long.valueOf(length <= 9 ? C01670vu.A00(A0A) : Long.parseLong(A0A));
        } catch (IllegalArgumentException unused) {
            throw c0eK.A0E(this._valueClass, A0A, "not a valid Long value");
        }
    }

    public final Short A0b(C0eT c0eT, C0eK c0eK) {
        short A0E;
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT || A0Z == C0va.VALUE_NUMBER_FLOAT) {
            A0E = c0eT.A0E();
        } else {
            if (A0Z != C0va.VALUE_STRING) {
                if (A0Z == C0va.VALUE_NULL) {
                    return (Short) A0K();
                }
                throw A03(A0Z, c0eK, this);
            }
            String A0A = A0A(c0eT);
            try {
                if (A0A.length() == 0) {
                    return (Short) A0J();
                }
                int A00 = C01670vu.A00(A0A);
                if (A00 < -32768 || A00 > 32767) {
                    throw c0eK.A0E(this._valueClass, A0A, "overflow, value can not be represented as 16-bit value");
                }
                A0E = (short) A00;
            } catch (IllegalArgumentException unused) {
                throw c0eK.A0E(this._valueClass, A0A, "not a valid Short value");
            }
        }
        return Short.valueOf(A0E);
    }

    public Date A0c(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT) {
            return new Date(c0eT.A0K());
        }
        if (A0Z == C0va.VALUE_NULL) {
            return (Date) A0K();
        }
        if (A0Z != C0va.VALUE_STRING) {
            throw A03(A0Z, c0eK, this);
        }
        try {
            String trim = c0eT.A0d().trim();
            return trim.length() == 0 ? (Date) A0J() : c0eK.A0K(trim);
        } catch (IllegalArgumentException e) {
            throw c0eK.A0E(this._valueClass, null, C00170Hu.A0B("not a valid representation (error: ", e.getMessage(), ")"));
        }
    }

    public final boolean A0e(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_TRUE) {
            return true;
        }
        if (A0Z == C0va.VALUE_FALSE || A0Z == C0va.VALUE_NULL) {
            return false;
        }
        if (A0Z == C0va.VALUE_NUMBER_INT) {
            return c0eT.A0O() == AnonymousClass006.A00 ? c0eT.A0J() != 0 : A0F(c0eT);
        }
        if (A0Z != C0va.VALUE_STRING) {
            throw A03(A0Z, c0eK, this);
        }
        String A0A = A0A(c0eT);
        if ("true".equals(A0A)) {
            return true;
        }
        if ("false".equals(A0A) || A0A.length() == 0) {
            return Boolean.FALSE.booleanValue();
        }
        throw c0eK.A0E(this._valueClass, A0A, "only \"true\" or \"false\" recognized");
    }

    public StdDeserializer(Class cls) {
        this._valueClass = cls;
    }
}
