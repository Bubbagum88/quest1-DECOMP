package X;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.04H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04H implements C08I, C0Ku, C0Kr {
    public static final HashMap A01;
    public static final HashMap A02;
    public static final HashMap A03;
    public static final Map A04;
    public static final Map A05;
    public final Class A00;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final Class A00(C04H c04h) {
        String name;
        C02940Rv.A07(c04h, 0);
        Class A2f = c04h.A2f();
        if (A2f.isPrimitive() && (name = A2f.getName()) != null) {
            switch (name.hashCode()) {
                case -1325958191:
                    if (name.equals("double")) {
                        return Double.class;
                    }
                    break;
                case 104431:
                    if (name.equals("int")) {
                        return Integer.class;
                    }
                    break;
                case 3039496:
                    if (name.equals("byte")) {
                        return Byte.class;
                    }
                    break;
                case 3052374:
                    if (name.equals("char")) {
                        return Character.class;
                    }
                    break;
                case 3327612:
                    if (name.equals("long")) {
                        return Long.class;
                    }
                    break;
                case 3625364:
                    if (name.equals("void")) {
                        return Void.class;
                    }
                    break;
                case 64711720:
                    if (name.equals("boolean")) {
                        return Boolean.class;
                    }
                    break;
                case 97526364:
                    if (name.equals("float")) {
                        return Float.class;
                    }
                    break;
                case 109413500:
                    if (name.equals("short")) {
                        return Short.class;
                    }
                    break;
            }
        }
        return A2f;
    }

    static {
        Map linkedHashMap;
        Object key;
        Object value;
        int i = 0;
        List A0F = C09g.A0F(AnonymousClass097.class, InterfaceC010608g.class, C08Z.class, C08Y.class, C08X.class, C08U.class, C08T.class, C08S.class, C08R.class, C08Q.class, AnonymousClass096.class, AnonymousClass095.class, AnonymousClass094.class, AnonymousClass092.class, AnonymousClass091.class, AnonymousClass090.class, InterfaceC012008z.class, InterfaceC011208o.class, C08n.class, InterfaceC011108m.class, InterfaceC010508f.class, InterfaceC010108b.class, InterfaceC010008a.class);
        ArrayList<C013009p> A0S = AnonymousClass000.A0S(C006004d.A0E(A0F));
        for (Object obj : A0F) {
            int i2 = i + 1;
            if (i < 0) {
                throw new ArithmeticException("Index overflow has happened.");
            }
            A0S.add(new C013009p(obj, Integer.valueOf(i)));
            i = i2;
        }
        if (A0S instanceof Collection) {
            int size = A0S.size();
            if (size != 0) {
                if (size != 1) {
                    linkedHashMap = new LinkedHashMap(C012109a.A01(A0S.size()));
                    for (C013009p c013009p : A0S) {
                        linkedHashMap.put(c013009p.first, c013009p.second);
                    }
                } else {
                    C013009p c013009p2 = (C013009p) A0S.get(0);
                    C02940Rv.A07(c013009p2, 0);
                    key = c013009p2.first;
                    value = c013009p2.second;
                    linkedHashMap = Collections.singletonMap(key, value);
                    C02940Rv.A03(linkedHashMap);
                }
            }
            linkedHashMap = C09d.A00;
            C02940Rv.A09(linkedHashMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        } else {
            linkedHashMap = new LinkedHashMap();
            for (C013009p c013009p3 : A0S) {
                linkedHashMap.put(c013009p3.first, c013009p3.second);
            }
            int size2 = linkedHashMap.size();
            if (size2 != 0) {
                if (size2 == 1) {
                    Map.Entry A0W = AnonymousClass000.A0W(AnonymousClass000.A0V(linkedHashMap));
                    key = A0W.getKey();
                    value = A0W.getValue();
                    linkedHashMap = Collections.singletonMap(key, value);
                    C02940Rv.A03(linkedHashMap);
                }
            }
            linkedHashMap = C09d.A00;
            C02940Rv.A09(linkedHashMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        }
        A04 = linkedHashMap;
        HashMap A0T = AnonymousClass000.A0T();
        A0T.put("boolean", "kotlin.Boolean");
        A0T.put("char", "kotlin.Char");
        A0T.put("byte", "kotlin.Byte");
        A0T.put("short", "kotlin.Short");
        A0T.put("int", "kotlin.Int");
        A0T.put("float", "kotlin.Float");
        A0T.put("long", "kotlin.Long");
        A0T.put("double", "kotlin.Double");
        A02 = A0T;
        HashMap A0T2 = AnonymousClass000.A0T();
        A0T2.put("java.lang.Boolean", "kotlin.Boolean");
        A0T2.put("java.lang.Character", "kotlin.Char");
        A0T2.put("java.lang.Byte", "kotlin.Byte");
        A0T2.put("java.lang.Short", "kotlin.Short");
        A0T2.put("java.lang.Integer", "kotlin.Int");
        A0T2.put("java.lang.Float", "kotlin.Float");
        A0T2.put("java.lang.Long", "kotlin.Long");
        A0T2.put("java.lang.Double", "kotlin.Double");
        A03 = A0T2;
        HashMap A0T3 = AnonymousClass000.A0T();
        A0T3.put("java.lang.Object", "kotlin.Any");
        A0T3.put("java.lang.String", "kotlin.String");
        A0T3.put("java.lang.CharSequence", "kotlin.CharSequence");
        A0T3.put("java.lang.Throwable", "kotlin.Throwable");
        A0T3.put("java.lang.Cloneable", "kotlin.Cloneable");
        A0T3.put("java.lang.Number", "kotlin.Number");
        A0T3.put("java.lang.Comparable", "kotlin.Comparable");
        A0T3.put("java.lang.Enum", "kotlin.Enum");
        A0T3.put("java.lang.annotation.Annotation", "kotlin.Annotation");
        A0T3.put("java.lang.Iterable", "kotlin.collections.Iterable");
        A0T3.put("java.util.Iterator", "kotlin.collections.Iterator");
        A0T3.put("java.util.Collection", "kotlin.collections.Collection");
        A0T3.put("java.util.List", "kotlin.collections.List");
        A0T3.put("java.util.Set", "kotlin.collections.Set");
        A0T3.put("java.util.ListIterator", "kotlin.collections.ListIterator");
        A0T3.put("java.util.Map", "kotlin.collections.Map");
        A0T3.put("java.util.Map$Entry", "kotlin.collections.Map.Entry");
        A0T3.put("kotlin.jvm.internal.StringCompanionObject", "kotlin.String.Companion");
        A0T3.put("kotlin.jvm.internal.EnumCompanionObject", "kotlin.Enum.Companion");
        A0T3.putAll(A0T);
        A0T3.putAll(A0T2);
        Collection values = A0T.values();
        C02940Rv.A03(values);
        Iterator it = values.iterator();
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            C02940Rv.A01(A0K);
            String str = A0K;
            int lastIndexOf = A0K.lastIndexOf(46, A0K.length() - 1);
            if (lastIndexOf != -1) {
                str = A0K.substring(lastIndexOf + 1, A0K.length());
                C02940Rv.A03(str);
            }
            A0T3.put(AnonymousClass002.A07("kotlin.jvm.internal.", str, "CompanionObject"), AnonymousClass000.A0G(".Companion", AnonymousClass000.A0N(A0K)));
        }
        Iterator A0V = AnonymousClass000.A0V(A04);
        while (A0V.hasNext()) {
            Map.Entry A0W2 = AnonymousClass000.A0W(A0V);
            A0T3.put(((Class) A0W2.getKey()).getName(), AnonymousClass002.A01("kotlin.Function", ((Number) A0W2.getValue()).intValue()));
        }
        A01 = A0T3;
        LinkedHashMap linkedHashMap2 = new LinkedHashMap(C012109a.A01(A0T3.size()));
        Iterator it2 = A0T3.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0W3 = AnonymousClass000.A0W(it2);
            Object key2 = A0W3.getKey();
            String str2 = (String) A0W3.getValue();
            C02940Rv.A07(str2, 0);
            int lastIndexOf2 = str2.lastIndexOf(46, str2.length() - 1);
            if (lastIndexOf2 != -1) {
                str2 = str2.substring(lastIndexOf2 + 1, str2.length());
                C02940Rv.A03(str2);
            }
            linkedHashMap2.put(key2, str2);
        }
        A05 = linkedHashMap2;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C04H) && C02940Rv.A0D(A00(this), A00((C04H) obj));
    }

    public final String toString() {
        return AnonymousClass000.A0G(" (Kotlin reflection is not available)", AnonymousClass000.A0N(this.A00.toString()));
    }

    public C04H(Class cls) {
        this.A00 = cls;
    }

    @Override // X.C08I
    public final Class A2f() {
        return this.A00;
    }

    public final int hashCode() {
        return A00(this).hashCode();
    }
}
