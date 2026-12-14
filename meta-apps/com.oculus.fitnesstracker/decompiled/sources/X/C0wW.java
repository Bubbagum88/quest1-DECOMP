package X;

import com.oculus.deviceconfigclient.shared.Constants;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0wW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wW implements C0U7, C1AN {
    public static final Map A01;
    public static final HashMap A02;
    public static final HashMap A03;
    public static final HashMap A04;
    public static final Map A05;
    public final Class A00;

    static {
        int i = 0;
        List asList = Arrays.asList(InterfaceC01590Fj.class, InterfaceC01580Fh.class, InterfaceC01550Fe.class, C0Fc.class, InterfaceC12260wk.class, InterfaceC12270wl.class, InterfaceC12280wm.class, InterfaceC12290wn.class, InterfaceC12300wo.class, InterfaceC12310wp.class, C0wX.class, C0wY.class, C0wZ.class, InterfaceC12170wa.class, InterfaceC12180wb.class, InterfaceC12190wc.class, InterfaceC12200wd.class, C0we.class, InterfaceC12210wf.class, InterfaceC12220wg.class, InterfaceC12230wh.class, InterfaceC12240wi.class, InterfaceC12250wj.class);
        C0U5.A01(asList);
        ArrayList A0Q = AnonymousClass001.A0Q(asList instanceof Collection ? asList.size() : 10);
        for (Object obj : asList) {
            int i2 = i + 1;
            if (i < 0) {
                throw new ArithmeticException("Index overflow has happened.");
            }
            A0Q.add(C0vY.A00(obj, i));
            i = i2;
        }
        A05 = C12130vv.A00(A0Q);
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(Constants.BOOLEAN_TYPE_JSON_VALUE, "kotlin.Boolean");
        A0j.put("char", "kotlin.Char");
        A0j.put("byte", "kotlin.Byte");
        A0j.put("short", "kotlin.Short");
        A0j.put("int", "kotlin.Int");
        A0j.put("float", "kotlin.Float");
        A0j.put(Constants.LONG_TYPE_JSON_VALUE, "kotlin.Long");
        A0j.put(Constants.DOUBLE_TYPE_JSON_VALUE, "kotlin.Double");
        A03 = A0j;
        HashMap A0j2 = AnonymousClass000.A0j();
        A0j2.put("java.lang.Boolean", "kotlin.Boolean");
        A0j2.put("java.lang.Character", "kotlin.Char");
        A0j2.put("java.lang.Byte", "kotlin.Byte");
        A0j2.put("java.lang.Short", "kotlin.Short");
        A0j2.put("java.lang.Integer", "kotlin.Int");
        A0j2.put("java.lang.Float", "kotlin.Float");
        A0j2.put("java.lang.Long", "kotlin.Long");
        A0j2.put("java.lang.Double", "kotlin.Double");
        A04 = A0j2;
        HashMap A0j3 = AnonymousClass000.A0j();
        A0j3.put("java.lang.Object", "kotlin.Any");
        A0j3.put("java.lang.String", "kotlin.String");
        A0j3.put("java.lang.CharSequence", "kotlin.CharSequence");
        A0j3.put("java.lang.Throwable", "kotlin.Throwable");
        A0j3.put("java.lang.Cloneable", "kotlin.Cloneable");
        A0j3.put("java.lang.Number", "kotlin.Number");
        A0j3.put("java.lang.Comparable", "kotlin.Comparable");
        A0j3.put("java.lang.Enum", "kotlin.Enum");
        A0j3.put("java.lang.annotation.Annotation", "kotlin.Annotation");
        A0j3.put("java.lang.Iterable", "kotlin.collections.Iterable");
        A0j3.put("java.util.Iterator", "kotlin.collections.Iterator");
        A0j3.put("java.util.Collection", "kotlin.collections.Collection");
        A0j3.put("java.util.List", "kotlin.collections.List");
        A0j3.put("java.util.Set", "kotlin.collections.Set");
        A0j3.put("java.util.ListIterator", "kotlin.collections.ListIterator");
        A0j3.put("java.util.Map", "kotlin.collections.Map");
        A0j3.put("java.util.Map$Entry", "kotlin.collections.Map.Entry");
        A0j3.put("kotlin.jvm.internal.StringCompanionObject", "kotlin.String.Companion");
        A0j3.put("kotlin.jvm.internal.EnumCompanionObject", "kotlin.Enum.Companion");
        A0j3.putAll(A0j);
        A0j3.putAll(A0j2);
        Collection values = A0j.values();
        C0U5.A01(values);
        Iterator it = values.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T == null) {
                C0U5.A06("CHECK_CAST");
                throw null;
            }
            String str = A0T;
            int lastIndexOf = A0T.lastIndexOf(46, A0T.length() - 1);
            if (lastIndexOf != -1) {
                str = C06920gn.A0V(A0T, lastIndexOf + 1, A0T.length());
            }
            A0j3.put(C000200j.A0H("kotlin.jvm.internal.", str, "CompanionObject"), C000200j.A0E(A0T, ".Companion"));
        }
        Iterator A0o = AnonymousClass000.A0o(A05);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            A0j3.put(((Class) A0p.getKey()).getName(), C000200j.A0C("kotlin.Function", AnonymousClass000.A06(A0p.getValue())));
        }
        A02 = A0j3;
        LinkedHashMap linkedHashMap = new LinkedHashMap(C12150vx.A02(A0j3.size()));
        Iterator it2 = A0j3.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0p2 = AnonymousClass000.A0p(it2);
            Object key = A0p2.getKey();
            String str2 = (String) A0p2.getValue();
            C0U5.A04(str2, 0);
            int lastIndexOf2 = str2.lastIndexOf(46, str2.length() - 1);
            if (lastIndexOf2 != -1) {
                str2 = C06920gn.A0V(str2, lastIndexOf2 + 1, str2.length());
            }
            linkedHashMap.put(key, str2);
        }
        A01 = linkedHashMap;
    }

    public C0wW(Class cls) {
        C0U5.A04(cls, 1);
        this.A00 = cls;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final Class A00(C1AN c1an) {
        String name;
        C0U5.A04(c1an, 0);
        Class A38 = ((C0U7) c1an).A38();
        if (A38.isPrimitive() && (name = A38.getName()) != null) {
            switch (name.hashCode()) {
                case -1325958191:
                    if (name.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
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
                    if (name.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                        return Long.class;
                    }
                    break;
                case 3625364:
                    if (name.equals("void")) {
                        return Void.class;
                    }
                    break;
                case 64711720:
                    if (name.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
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
        return A38;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0wW) && C0U5.A09(A00(this), A00((C1AN) obj));
    }

    public final String toString() {
        return C000200j.A0E(this.A00.toString(), " (Kotlin reflection is not available)");
    }

    @Override // X.C0U7
    public final Class A38() {
        return this.A00;
    }

    public final int hashCode() {
        return A00(this).hashCode();
    }
}
