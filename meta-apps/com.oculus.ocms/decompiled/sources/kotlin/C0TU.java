package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import java.io.Serializable;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* renamed from: X.0TU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TU extends AbstractC01070En implements Serializable {
    public static final HashMap<String, Class<? extends Collection>> A00;
    public static final HashMap<String, Class<? extends Map>> A01;
    public final C00670Ce _factoryConfig;

    /* JADX WARN: Incorrect types in method signature: <T:LX/0Tk;>(LX/0Tm;LX/0Va;TT;)TT; */
    public static final AbstractC02450Tk A06(AbstractC02470Tm abstractC02470Tm, AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) throws C02440Ti {
        JsonDeserializer<Object> jsonDeserializerA08;
        C07R c07rA0G;
        AbstractC02480To abstractC02480ToA03 = abstractC02470Tm._config.A03();
        Class clsA0K = abstractC02480ToA03.A0K(abstractC02450Tk, abstractC02740Va);
        if (clsA0K != null) {
            try {
                abstractC02450Tk = abstractC02450Tk.A02(clsA0K);
            } catch (IllegalArgumentException e) {
                StringBuilder sbA0W = AnonymousClass000.A0W(abstractC02450Tk, "Failed to narrow type ");
                sbA0W.append(" with concrete-type annotation (value ");
                AnonymousClass000.A0r(clsA0K, sbA0W);
                sbA0W.append("), method '");
                sbA0W.append(abstractC02740Va.A0F());
                sbA0W.append("': ");
                throw new C02440Ti(null, AnonymousClass000.A0Q(e.getMessage(), sbA0W), e);
            }
        }
        if (!abstractC02450Tk.A0K()) {
            return abstractC02450Tk;
        }
        Class clsA0J = abstractC02480ToA03.A0J(abstractC02450Tk.A0A(), abstractC02740Va);
        if (clsA0J != null) {
            if (!(abstractC02450Tk instanceof C004007f)) {
                throw new C02440Ti(AnonymousClass000.A0Q(" is not a Map(-like) type", AnonymousClass000.A0W(abstractC02450Tk, "Illegal key-type annotation: type ")));
            }
            try {
                abstractC02450Tk = ((C004007f) abstractC02450Tk).A0M(clsA0J);
            } catch (IllegalArgumentException e2) {
                StringBuilder sbA0W2 = AnonymousClass000.A0W(abstractC02450Tk, "Failed to narrow key type ");
                sbA0W2.append(" with key-type annotation (");
                AnonymousClass000.A0r(clsA0J, sbA0W2);
                sbA0W2.append("): ");
                throw new C02440Ti(null, AnonymousClass000.A0Q(e2.getMessage(), sbA0W2), e2);
            }
        }
        AbstractC02450Tk abstractC02450TkA0A = abstractC02450Tk.A0A();
        if (abstractC02450TkA0A != null && abstractC02450TkA0A._valueHandler == null && (c07rA0G = abstractC02470Tm.A0G(abstractC02740Va, abstractC02480ToA03.A0P(abstractC02740Va))) != null) {
            abstractC02450Tk = ((C004007f) abstractC02450Tk).A0P(c07rA0G);
        }
        Class clsA0I = abstractC02480ToA03.A0I(abstractC02450Tk.A09(), abstractC02740Va);
        if (clsA0I != null) {
            try {
                abstractC02450Tk = abstractC02450Tk.A0D(clsA0I);
            } catch (IllegalArgumentException e3) {
                StringBuilder sbA0W3 = AnonymousClass000.A0W(abstractC02450Tk, "Failed to narrow content type ");
                sbA0W3.append(" with content-type annotation (");
                AnonymousClass000.A0r(clsA0I, sbA0W3);
                sbA0W3.append("): ");
                throw new C02440Ti(null, AnonymousClass000.A0Q(e3.getMessage(), sbA0W3), e3);
            }
        }
        return (abstractC02450Tk.A09()._valueHandler != null || (jsonDeserializerA08 = abstractC02470Tm.A08(abstractC02740Va, abstractC02480ToA03.A0M(abstractC02740Va))) == null) ? abstractC02450Tk : abstractC02450Tk.A0F(jsonDeserializerA08);
    }

    public static final JsonDeserializer<Object> A07(AbstractC02470Tm abstractC02470Tm, AbstractC02740Va abstractC02740Va) throws C02440Ti {
        Object objA0O = abstractC02470Tm._config.A03().A0O(abstractC02740Va);
        if (objA0O == null) {
            return null;
        }
        return abstractC02470Tm.A08(abstractC02740Va, objA0O);
    }

    private final AnonymousClass096 A08(AbstractC02470Tm abstractC02470Tm, C0CU c0cu, C0TF c0tf, Object obj, String str, int i) throws C02440Ti {
        Boolean boolA0H;
        C09C c09c = abstractC02470Tm._config;
        AbstractC02480To abstractC02480ToA03 = c09c.A03();
        boolean zBooleanValue = (abstractC02480ToA03 == null || (boolA0H = abstractC02480ToA03.A0H(c0cu)) == null) ? false : boolA0H.booleanValue();
        AbstractC02450Tk abstractC02450TkA08 = c09c._base._typeFactory.A08(c0tf.A02(), c0cu._type);
        C01080Er c01080Er = new C01080Er(abstractC02450TkA08, null, c0cu, c0tf.A03(), str, zBooleanValue);
        AbstractC02450Tk abstractC02450TkA0C = A0C(abstractC02470Tm, abstractC02450TkA08, c0cu);
        if (abstractC02450TkA0C != abstractC02450TkA08) {
            c01080Er = new C01080Er(abstractC02450TkA0C, c01080Er.A01, c01080Er.A02, c01080Er.A03, c01080Er.A04, c01080Er.A05);
        }
        JsonDeserializer<Object> jsonDeserializerA07 = A07(abstractC02470Tm, c0cu);
        AbstractC02450Tk abstractC02450TkA06 = A06(abstractC02470Tm, abstractC02450TkA0C, c0cu);
        C0DG c0dgA0B = (C0DG) abstractC02450TkA06._typeHandler;
        if (c0dgA0B == null) {
            c0dgA0B = A0B(c09c, abstractC02450TkA06);
        }
        AnonymousClass096 anonymousClass096 = new AnonymousClass096(abstractC02450TkA06, c01080Er.A01, c0cu, c0dgA0B, c0tf.A03(), obj, str, i, c01080Er.A05);
        return jsonDeserializerA07 != null ? new AnonymousClass096(jsonDeserializerA07, anonymousClass096) : anonymousClass096;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/09C;LX/08B;)LX/0ky<*>; */
    public static final C04770ky A09(C09C c09c, C08B c08b, Class cls) {
        Enum[] enumArr;
        HashMap mapA0e;
        if (c08b != null) {
            Method method = c08b.A00;
            C0TX.A02(c09c, method);
            enumArr = (Enum[]) cls.getEnumConstants();
            mapA0e = AnonymousClass000.A0e();
            int length = enumArr.length;
            while (true) {
                length--;
                if (length < 0) {
                    break;
                }
                Enum r1 = enumArr[length];
                try {
                    Object objInvoke = method.invoke(r1, new Object[0]);
                    if (objInvoke != null) {
                        mapA0e.put(objInvoke.toString(), r1);
                    }
                } catch (Exception e) {
                    StringBuilder sbA0W = AnonymousClass000.A0W(r1, "Failed to access @JsonValue of Enum value ");
                    sbA0W.append(": ");
                    throw AnonymousClass000.A0G(AnonymousClass000.A0Q(e.getMessage(), sbA0W));
                }
            }
        } else {
            if ((EnumC02460Tl.READ_ENUMS_USING_TO_STRING.getMask() & c09c._deserFeatures) == 0) {
                Enum[] enumArr2 = (Enum[]) cls.getEnumConstants();
                if (enumArr2 == null) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("No enum constants for class ")));
                }
                HashMap mapA0e2 = AnonymousClass000.A0e();
                for (Enum r12 : enumArr2) {
                    mapA0e2.put(r12.name(), r12);
                }
                return new C04770ky(cls, mapA0e2, enumArr2);
            }
            enumArr = (Enum[]) cls.getEnumConstants();
            mapA0e = AnonymousClass000.A0e();
            int length2 = enumArr.length;
            while (true) {
                length2--;
                if (length2 < 0) {
                    break;
                }
                Enum r13 = enumArr[length2];
                mapA0e.put(r13.toString(), r13);
            }
        }
        return new C04770ky(cls, mapA0e, enumArr);
    }

    public static boolean A0A(C0TH c0th, Object obj) {
        return ((C0T9) obj)._creatorMinLevel.isVisible(c0th.A0K());
    }

    @Override // kotlin.AbstractC01070En
    public final C0DG A0B(C09C c09c, AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        C0TI c0ti = c09c.A04(abstractC02450Tk._class).A09;
        AbstractC02480To abstractC02480ToA03 = c09c.A03();
        C0DN<?> c0dnA0A = abstractC02480ToA03.A0A(abstractC02450Tk, c09c, c0ti);
        ArrayList arrayList = null;
        if (c0dnA0A == null) {
            c0dnA0A = c09c._base._typeResolverBuilder;
            if (c0dnA0A == null) {
                return null;
            }
        } else {
            C0T8 c0t8 = (C0T8) c09c._subtypeResolver;
            HashMap mapA0e = AnonymousClass000.A0e();
            LinkedHashSet<C04X> linkedHashSet = c0t8._registeredSubtypes;
            if (linkedHashSet != null) {
                Class<?> cls = c0ti.A09;
                Iterator<C04X> it = linkedHashSet.iterator();
                while (it.hasNext()) {
                    C04X next = it.next();
                    if (cls.isAssignableFrom(next._class)) {
                        C0T8.A00(abstractC02480ToA03, c09c, C0TI.A01(abstractC02480ToA03, c09c, next._class), next, c0t8, mapA0e);
                    }
                }
            }
            C0T8.A00(abstractC02480ToA03, c09c, c0ti, new C04X(c0ti.A09, null), c0t8, mapA0e);
            arrayList = new ArrayList(mapA0e.values());
        }
        StdTypeResolverBuilder stdTypeResolverBuilder = (StdTypeResolverBuilder) c0dnA0A;
        if (stdTypeResolverBuilder._defaultImpl == null && abstractC02450Tk.A05()) {
            AbstractC001600n[] abstractC001600nArr = this._factoryConfig._abstractTypeResolvers;
            if (abstractC001600nArr.length > 0) {
                Iterator itA00 = C0CR.A00(abstractC001600nArr);
                while (itA00.hasNext()) {
                    itA00.next();
                }
            }
            Class<?> cls2 = abstractC02450Tk._class;
            if (cls2 != cls2) {
                stdTypeResolverBuilder._defaultImpl = cls2;
            }
        }
        return c0dnA0A.A1S(c09c, abstractC02450Tk, arrayList);
    }

    static {
        HashMap<String, Class<? extends Map>> mapA0e = AnonymousClass000.A0e();
        A01 = mapA0e;
        mapA0e.put(Map.class.getName(), LinkedHashMap.class);
        HashMap<String, Class<? extends Map>> map = A01;
        map.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        map.put(SortedMap.class.getName(), TreeMap.class);
        map.put("java.util.NavigableMap", TreeMap.class);
        try {
            AnonymousClass000.A0q(ConcurrentNavigableMap.class, ConcurrentSkipListMap.class, A01);
        } catch (Throwable th) {
            System.err.println(AnonymousClass000.A0P("Problems with (optional) types: ", th));
        }
        HashMap<String, Class<? extends Collection>> mapA0e2 = AnonymousClass000.A0e();
        A00 = mapA0e2;
        mapA0e2.put(Collection.class.getName(), ArrayList.class);
        HashMap<String, Class<? extends Collection>> map2 = A00;
        AnonymousClass000.A0q(List.class, ArrayList.class, map2);
        map2.put(Set.class.getName(), HashSet.class);
        map2.put(SortedSet.class.getName(), TreeSet.class);
        map2.put(Queue.class.getName(), LinkedList.class);
        map2.put("java.util.Deque", LinkedList.class);
        map2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C0TU(C00670Ce c00670Ce) {
        this._factoryConfig = c00670Ce;
    }

    public final AbstractC02450Tk A0C(AbstractC02470Tm abstractC02470Tm, AbstractC02450Tk abstractC02450Tk, C0TH c0th) throws C02440Ti {
        C0DG c0dgA0B;
        AbstractC02480To abstractC02480ToA03;
        C0DN c0dnA0C;
        C0DG c0dgA1S;
        C07R c07rA0G;
        if (abstractC02450Tk.A0K()) {
            AbstractC02480To abstractC02480ToA032 = abstractC02470Tm._config.A03();
            if (abstractC02450Tk.A0A() != null && (c07rA0G = abstractC02470Tm.A0G(c0th, abstractC02480ToA032.A0P(c0th))) != null) {
                abstractC02450Tk = ((C004007f) abstractC02450Tk).A0P(c07rA0G);
            }
            JsonDeserializer<Object> jsonDeserializerA08 = abstractC02470Tm.A08(c0th, abstractC02480ToA032.A0M(c0th));
            if (jsonDeserializerA08 != null) {
                abstractC02450Tk = abstractC02450Tk.A0F(jsonDeserializerA08);
            }
            if (c0th != null) {
                C09C c09c = abstractC02470Tm._config;
                AbstractC02480To abstractC02480ToA033 = c09c.A03();
                C0DN c0dnA0B = abstractC02480ToA033.A0B(abstractC02450Tk, c09c, c0th);
                AbstractC02450Tk abstractC02450TkA09 = abstractC02450Tk.A09();
                if (c0dnA0B == null) {
                    c0dgA1S = A0B(c09c, abstractC02450TkA09);
                } else {
                    C0T8 c0t8 = (C0T8) c09c._subtypeResolver;
                    Class<?> clsA0E = abstractC02450TkA09 == null ? c0th.A0E() : abstractC02450TkA09._class;
                    HashMap mapA0e = AnonymousClass000.A0e();
                    LinkedHashSet<C04X> linkedHashSet = c0t8._registeredSubtypes;
                    if (linkedHashSet != null) {
                        Iterator<C04X> it = linkedHashSet.iterator();
                        while (it.hasNext()) {
                            C04X next = it.next();
                            if (clsA0E.isAssignableFrom(next._class)) {
                                C0T8.A00(abstractC02480ToA033, c09c, C0TI.A01(abstractC02480ToA033, c09c, next._class), next, c0t8, mapA0e);
                            }
                        }
                    }
                    List<C04X> listA0Z = abstractC02480ToA033.A0Z(c0th);
                    if (listA0Z != null) {
                        for (C04X c04x : listA0Z) {
                            C0T8.A00(abstractC02480ToA033, c09c, C0TI.A01(abstractC02480ToA033, c09c, c04x._class), c04x, c0t8, mapA0e);
                        }
                    }
                    C0T8.A00(abstractC02480ToA033, c09c, C0TI.A01(abstractC02480ToA033, c09c, clsA0E), new C04X(clsA0E, null), c0t8, mapA0e);
                    c0dgA1S = c0dnA0B.A1S(c09c, abstractC02450TkA09, new ArrayList(mapA0e.values()));
                }
                if (c0dgA1S != null) {
                    abstractC02450Tk = abstractC02450Tk.A0E(c0dgA1S);
                }
            }
        }
        C09C c09c2 = abstractC02470Tm._config;
        if (c0th == null || (c0dnA0C = (abstractC02480ToA03 = c09c2.A03()).A0C(abstractC02450Tk, c09c2, c0th)) == null) {
            c0dgA0B = A0B(c09c2, abstractC02450Tk);
        } else {
            C0T8 c0t82 = (C0T8) c09c2._subtypeResolver;
            Class<?> clsA0E2 = abstractC02450Tk == null ? c0th.A0E() : abstractC02450Tk._class;
            HashMap mapA0e2 = AnonymousClass000.A0e();
            LinkedHashSet<C04X> linkedHashSet2 = c0t82._registeredSubtypes;
            if (linkedHashSet2 != null) {
                Iterator<C04X> it2 = linkedHashSet2.iterator();
                while (it2.hasNext()) {
                    C04X next2 = it2.next();
                    if (clsA0E2.isAssignableFrom(next2._class)) {
                        C0T8.A00(abstractC02480ToA03, c09c2, C0TI.A01(abstractC02480ToA03, c09c2, next2._class), next2, c0t82, mapA0e2);
                    }
                }
            }
            List<C04X> listA0Z2 = abstractC02480ToA03.A0Z(c0th);
            if (listA0Z2 != null) {
                for (C04X c04x2 : listA0Z2) {
                    C0T8.A00(abstractC02480ToA03, c09c2, C0TI.A01(abstractC02480ToA03, c09c2, c04x2._class), c04x2, c0t82, mapA0e2);
                }
            }
            C0T8.A00(abstractC02480ToA03, c09c2, C0TI.A01(abstractC02480ToA03, c09c2, clsA0E2), new C04X(clsA0E2, null), c0t82, mapA0e2);
            c0dgA0B = c0dnA0C.A1S(c09c2, abstractC02450Tk, new ArrayList(mapA0e2.values()));
        }
        return c0dgA0B != null ? abstractC02450Tk.A0G(c0dgA0B) : abstractC02450Tk;
    }

    /* JADX WARN: Removed duplicated region for block: B:151:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x01b0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:278:0x01ab A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0169  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0HA A0D(kotlin.AbstractC02470Tm r29, kotlin.C0TF r30) throws kotlin.C02440Ti {
        /*
            Method dump skipped, instructions count: 1068
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0TU.A0D(X.0Tm, X.0TF):X.0HA");
    }
}
