package X;

import androidx.recyclerview.widget.RecyclerView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1A3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A3 {
    public final HashMap A00 = AnonymousClass000.A0T();
    public final int A01;
    public final C1Ak A02;
    public final C1A5[] A03;
    public final Object[] A04;

    public static C1A3 A00(C19e c19e, C1Ak c1Ak, C1A5[] c1a5Arr) {
        Object obj;
        int length = c1a5Arr.length;
        C1A5[] c1a5Arr2 = new C1A5[length];
        Object[] objArr = null;
        for (int i = 0; i < length; i++) {
            C1A5 c1a5 = c1a5Arr[i];
            JsonDeserializer jsonDeserializer = c1a5._valueDeserializer;
            if (jsonDeserializer == null || jsonDeserializer == C1A5.A01) {
                c1a5 = c1a5.A01(c19e.A08(c1a5, c1a5._type));
            }
            c1a5Arr2[i] = c1a5;
            JsonDeserializer jsonDeserializer2 = c1a5._valueDeserializer;
            if (jsonDeserializer2 == C1A5.A01 || jsonDeserializer2 == null || (obj = jsonDeserializer2.A0M()) == null) {
                if (c1a5._type._class.isPrimitive()) {
                    Class cls = c1a5._type._class;
                    if (cls == Integer.TYPE) {
                        obj = 0;
                    } else if (cls == Long.TYPE) {
                        obj = C0SA.A0I();
                    } else if (cls == Boolean.TYPE) {
                        obj = Boolean.FALSE;
                    } else if (cls == Double.TYPE) {
                        obj = C0SA.A0G();
                    } else if (cls == Float.TYPE) {
                        obj = Float.valueOf(RecyclerView.DECELERATION_RATE);
                    } else if (cls == Byte.TYPE) {
                        obj = (byte) 0;
                    } else if (cls == Short.TYPE) {
                        obj = (short) 0;
                    } else {
                        if (cls != Character.TYPE) {
                            throw AnonymousClass000.A09(AnonymousClass002.A07("Class ", cls.getName(), " is not a primitive type"));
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
        return new C1A3(c1Ak, c1a5Arr2, objArr);
    }

    public final C1BQ A01(C16n c16n, C19e c19e, C1CT c1ct) {
        C1BQ c1bq = new C1BQ(c16n, c19e, c1ct, this.A01);
        C1A5[] c1a5Arr = this.A03;
        if (c1a5Arr != null) {
            for (C1A5 c1a5 : c1a5Arr) {
                if (c1a5 != null) {
                    throw AnonymousClass000.A0A(AnonymousClass000.A0G("]", AnonymousClass000.A0M(c1a5 instanceof C13981Au ? ((C13981Au) c1a5)._injectableValueId : null, "No 'injectableValues' configured, can not inject value with id [")));
                }
            }
        }
        return c1bq;
    }

    public final Object A02(C19e c19e, C1BQ c1bq) {
        Object anonymousClass136;
        Object obj;
        Object obj2;
        C1Ak c1Ak = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c1bq.A05;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj2 = objArr[i]) != null) {
                    objArr2[i] = obj2;
                }
            }
        }
        Object[] objArr3 = c1bq.A05;
        if (c1Ak instanceof C1AA) {
            C1AA c1aa = (C1AA) c1Ak;
            C1AM c1am = c1aa._withArgsCreator;
            if (c1am == null) {
                throw AnonymousClass000.A0A(AnonymousClass002.A02("No with-args constructor for ", c1aa._valueTypeDesc));
            }
            try {
                anonymousClass136 = c1am instanceof C1AC ? ((C1AC) c1am).A00.invoke(null, objArr3) : ((C1AW) c1am)._constructor.newInstance(objArr3);
            } catch (Exception | ExceptionInInitializerError e) {
                throw C1AA.A00(c1aa, e);
            }
        } else {
            if (!(c1Ak instanceof C13971At)) {
                throw AnonymousClass135.A01("Can not instantiate value of type ", c1Ak.A05(), " with arguments");
            }
            Object obj3 = objArr3[0];
            Object obj4 = objArr3[1];
            long longValue = obj4 == null ? 0L : ((Number) obj4).longValue();
            Object obj5 = objArr3[2];
            long longValue2 = obj5 == null ? 0L : ((Number) obj5).longValue();
            Object obj6 = objArr3[3];
            int intValue = obj6 == null ? 0 : ((Number) obj6).intValue();
            Object obj7 = objArr3[4];
            anonymousClass136 = new AnonymousClass136(obj3, intValue, obj7 == null ? 0 : ((Number) obj7).intValue(), longValue, longValue2);
        }
        C1CT c1ct = c1bq.A04;
        if (c1ct != null && (obj = c1bq.A02) != null) {
            c19e.A0J(c1ct.generator, obj).A00(anonymousClass136);
            C1A5 c1a5 = c1ct.idProperty;
            if (c1a5 != null) {
                anonymousClass136 = c1a5.A05(anonymousClass136, c1bq.A02);
            }
        }
        for (C1E5 c1e5 = c1bq.A01; c1e5 != null; c1e5 = c1e5.A00) {
            if (c1e5 instanceof C14221Dk) {
                C14221Dk c14221Dk = (C14221Dk) c1e5;
                c14221Dk.A00.A08(anonymousClass136, c14221Dk.A01);
            } else if (c1e5 instanceof C1Dl) {
                C1Dl c1Dl = (C1Dl) c1e5;
                ((Map) anonymousClass136).put(c1Dl.A00, c1Dl.A01);
            } else {
                C14231Dm c14231Dm = (C14231Dm) c1e5;
                c14231Dm.A00.A01(anonymousClass136, ((C1E5) c14231Dm).A01, c14231Dm.A01);
            }
        }
        return anonymousClass136;
    }

    public C1A3(C1Ak c1Ak, C1A5[] c1a5Arr, Object[] objArr) {
        this.A02 = c1Ak;
        int length = c1a5Arr.length;
        this.A01 = length;
        C1A5[] c1a5Arr2 = null;
        for (int i = 0; i < length; i++) {
            C1A5 c1a5 = c1a5Arr[i];
            this.A00.put(c1a5._propName, c1a5);
            if ((c1a5 instanceof C13981Au) && ((C13981Au) c1a5)._injectableValueId != null) {
                c1a5Arr2 = c1a5Arr2 == null ? new C1A5[length] : c1a5Arr2;
                c1a5Arr2[i] = c1a5;
            }
        }
        this.A04 = objArr;
        this.A03 = c1a5Arr2;
    }
}
