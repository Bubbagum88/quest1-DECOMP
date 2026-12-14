package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1Gh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gh {
    public final HashMap A00 = AnonymousClass001.A11();
    public final int A01;
    public final C1HB A02;
    public final C1Gr[] A03;
    public final Object[] A04;

    public static C1Gh A00(C0eK c0eK, C1HB c1hb, C1Gr[] c1GrArr) {
        Object obj;
        int length = c1GrArr.length;
        C1Gr[] c1GrArr2 = new C1Gr[length];
        Object[] objArr = null;
        for (int i = 0; i < length; i++) {
            C1Gr c1Gr = c1GrArr[i];
            JsonDeserializer jsonDeserializer = c1Gr._valueDeserializer;
            if (jsonDeserializer == null || jsonDeserializer == C1Gr.A01) {
                c1Gr = c1Gr.A01(c0eK.A07(c1Gr, c1Gr._type));
            }
            c1GrArr2[i] = c1Gr;
            JsonDeserializer jsonDeserializer2 = c1Gr._valueDeserializer;
            if (jsonDeserializer2 == C1Gr.A01 || jsonDeserializer2 == null || (obj = jsonDeserializer2.A0K()) == null) {
                if (c1Gr._type._class.isPrimitive()) {
                    Class cls = c1Gr._type._class;
                    if (cls == Integer.TYPE) {
                        obj = 0;
                    } else if (cls == Long.TYPE) {
                        obj = 0L;
                    } else if (cls == Boolean.TYPE) {
                        obj = Boolean.FALSE;
                    } else if (cls == Double.TYPE) {
                        obj = Double.valueOf(0.0d);
                    } else if (cls == Float.TYPE) {
                        obj = Float.valueOf(0.0f);
                    } else if (cls == Byte.TYPE) {
                        obj = (byte) 0;
                    } else if (cls == Short.TYPE) {
                        obj = (short) 0;
                    } else {
                        if (cls != Character.TYPE) {
                            throw AnonymousClass000.A0X(C00170Hu.A0B("Class ", cls.getName(), " is not a primitive type"));
                        }
                        obj = (char) 0;
                    }
                } else {
                    continue;
                }
            }
            if (objArr == null) {
                objArr = new Object[length];
            }
            objArr[i] = obj;
        }
        return new C1Gh(c1hb, c1GrArr2, objArr);
    }

    public final C1Gi A01(C0eT c0eT, C0eK c0eK, C1Gj c1Gj) {
        C1Gi c1Gi = new C1Gi(c0eT, c0eK, c1Gj, this.A01);
        C1Gr[] c1GrArr = this.A03;
        if (c1GrArr != null) {
            for (C1Gr c1Gr : c1GrArr) {
                if (c1Gr != null) {
                    c1Gi.A03.A0N(c1Gr instanceof C02701Gy ? ((C02701Gy) c1Gr)._injectableValueId : null);
                    throw null;
                }
            }
        }
        return c1Gi;
    }

    public final Object A02(C0eK c0eK, C1Gi c1Gi) {
        Object c01600vU;
        Object obj;
        Object obj2;
        C1HB c1hb = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c1Gi.A05;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj2 = objArr[i]) != null) {
                    objArr2[i] = obj2;
                }
            }
        }
        Object[] objArr3 = c1Gi.A05;
        if (c1hb instanceof C1HX) {
            C1HX c1hx = (C1HX) c1hb;
            AbstractC02891Ht abstractC02891Ht = c1hx._withArgsCreator;
            if (abstractC02891Ht == null) {
                throw AnonymousClass000.A0Z(C00170Hu.A08("No with-args constructor for ", c1hx._valueTypeDesc));
            }
            try {
                c01600vU = abstractC02891Ht instanceof C02751He ? ((C02751He) abstractC02891Ht).A00.invoke(null, objArr3) : ((C02801Hk) abstractC02891Ht)._constructor.newInstance(objArr3);
            } catch (Exception | ExceptionInInitializerError e) {
                throw C1HX.A00(c1hx, e);
            }
        } else {
            if (!(c1hb instanceof C1H0)) {
                throw C02000zV.A0a("Can not instantiate value of type ", c1hb.A05(), " with arguments");
            }
            Object obj3 = objArr3[0];
            Object obj4 = objArr3[1];
            long A0U = obj4 == null ? 0L : AnonymousClass001.A0U(obj4);
            Object obj5 = objArr3[2];
            long A0U2 = obj5 == null ? 0L : AnonymousClass001.A0U(obj5);
            Object obj6 = objArr3[3];
            int A07 = obj6 == null ? 0 : AnonymousClass001.A07(obj6);
            Object obj7 = objArr3[4];
            c01600vU = new C01600vU(obj3, A07, obj7 == null ? 0 : AnonymousClass001.A07(obj7), A0U, A0U2);
        }
        C1Gj c1Gj = c1Gi.A04;
        if (c1Gj != null && (obj = c1Gi.A02) != null) {
            c0eK.A0H(c1Gj.generator, obj).A00(c01600vU);
            C1Gr c1Gr = c1Gj.idProperty;
            if (c1Gr != null) {
                c01600vU = c1Gr.A05(c01600vU, c1Gi.A02);
            }
        }
        for (AbstractC02641Gg abstractC02641Gg = c1Gi.A01; abstractC02641Gg != null; abstractC02641Gg = abstractC02641Gg.A00) {
            if (abstractC02641Gg instanceof C1Gk) {
                C1Gk c1Gk = (C1Gk) abstractC02641Gg;
                c1Gk.A00.A08(c01600vU, c1Gk.A01);
            } else if (abstractC02641Gg instanceof C02631Gf) {
                C02631Gf c02631Gf = (C02631Gf) abstractC02641Gg;
                ((Map) c01600vU).put(c02631Gf.A00, c02631Gf.A01);
            } else {
                C1Gl c1Gl = (C1Gl) abstractC02641Gg;
                c1Gl.A00.A01(c01600vU, ((AbstractC02641Gg) c1Gl).A01, c1Gl.A01);
            }
        }
        return c01600vU;
    }

    public C1Gh(C1HB c1hb, C1Gr[] c1GrArr, Object[] objArr) {
        this.A02 = c1hb;
        int length = c1GrArr.length;
        this.A01 = length;
        C1Gr[] c1GrArr2 = null;
        for (int i = 0; i < length; i++) {
            C1Gr c1Gr = c1GrArr[i];
            this.A00.put(c1Gr._propName, c1Gr);
            if ((c1Gr instanceof C02701Gy) && ((C02701Gy) c1Gr)._injectableValueId != null) {
                c1GrArr2 = c1GrArr2 == null ? new C1Gr[length] : c1GrArr2;
                c1GrArr2[i] = c1Gr;
            }
        }
        this.A04 = objArr;
        this.A03 = c1GrArr2;
    }
}
