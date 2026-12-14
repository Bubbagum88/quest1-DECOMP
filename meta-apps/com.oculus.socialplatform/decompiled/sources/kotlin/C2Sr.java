package kotlin;

import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.reflect.KClass;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0010\u001b\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0016\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0001\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\u0018\u0000 O2\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001OB\u0011\u0012\n\u0010\u0004\u001a\u0006\u0012\u0002\b\u00030\u0005¢\u0006\u0002\u0010\u0006J\u0013\u0010F\u001a\u00020\u00122\b\u0010G\u001a\u0004\u0018\u00010\u0002H\u0096\u0002J\b\u0010H\u001a\u00020IH\u0002J\b\u0010J\u001a\u00020KH\u0016J\u0012\u0010L\u001a\u00020\u00122\b\u0010M\u001a\u0004\u0018\u00010\u0002H\u0017J\b\u0010N\u001a\u000201H\u0016R\u001a\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR \u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00020\u000e0\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u0013\u0010\u0014\u001a\u0004\b\u0011\u0010\u0015R\u001a\u0010\u0016\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u0017\u0010\u0014\u001a\u0004\b\u0016\u0010\u0015R\u001a\u0010\u0018\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u0019\u0010\u0014\u001a\u0004\b\u0018\u0010\u0015R\u001a\u0010\u001a\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u001b\u0010\u0014\u001a\u0004\b\u001a\u0010\u0015R\u001a\u0010\u001c\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u001d\u0010\u0014\u001a\u0004\b\u001c\u0010\u0015R\u001a\u0010\u001e\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b\u001f\u0010\u0014\u001a\u0004\b\u001e\u0010\u0015R\u001a\u0010 \u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b!\u0010\u0014\u001a\u0004\b \u0010\u0015R\u001a\u0010\"\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b#\u0010\u0014\u001a\u0004\b\"\u0010\u0015R\u001a\u0010$\u001a\u00020\u00128VX\u0097\u0004¢\u0006\f\u0012\u0004\b%\u0010\u0014\u001a\u0004\b$\u0010\u0015R\u0018\u0010\u0004\u001a\u0006\u0012\u0002\b\u00030\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b&\u0010'R\u001e\u0010(\u001a\f\u0012\b\u0012\u0006\u0012\u0002\b\u00030)0\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b*\u0010\u0010R\u001e\u0010+\u001a\f\u0012\b\u0012\u0006\u0012\u0002\b\u00030\u00010\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b,\u0010\u0010R\u0016\u0010-\u001a\u0004\u0018\u00010\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b.\u0010/R\u0016\u00100\u001a\u0004\u0018\u0001018VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b2\u00103R(\u00104\u001a\u0010\u0012\f\u0012\n\u0012\u0006\b\u0001\u0012\u00020\u00020\u00010\b8VX\u0097\u0004¢\u0006\f\u0012\u0004\b5\u0010\u0014\u001a\u0004\b6\u0010\u000bR\u0016\u00107\u001a\u0004\u0018\u0001018VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b8\u00103R \u00109\u001a\b\u0012\u0004\u0012\u00020:0\b8VX\u0097\u0004¢\u0006\f\u0012\u0004\b;\u0010\u0014\u001a\u0004\b<\u0010\u000bR \u0010=\u001a\b\u0012\u0004\u0012\u00020>0\b8VX\u0097\u0004¢\u0006\f\u0012\u0004\b?\u0010\u0014\u001a\u0004\b@\u0010\u000bR\u001c\u0010A\u001a\u0004\u0018\u00010B8VX\u0097\u0004¢\u0006\f\u0012\u0004\bC\u0010\u0014\u001a\u0004\bD\u0010E¨\u0006P"}, d2 = {"Lkotlin/jvm/internal/ClassReference;", "Lkotlin/reflect/KClass;", "", "Lkotlin/jvm/internal/ClassBasedDeclarationContainer;", "jClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)V", "annotations", "", "", "getAnnotations", "()Ljava/util/List;", "constructors", "", "Lkotlin/reflect/KFunction;", "getConstructors", "()Ljava/util/Collection;", "isAbstract", "", "isAbstract$annotations", "()V", "()Z", "isCompanion", "isCompanion$annotations", "isData", "isData$annotations", "isFinal", "isFinal$annotations", "isFun", "isFun$annotations", "isInner", "isInner$annotations", "isOpen", "isOpen$annotations", "isSealed", "isSealed$annotations", "isValue", "isValue$annotations", "getJClass", "()Ljava/lang/Class;", "members", "Lkotlin/reflect/KCallable;", "getMembers", "nestedClasses", "getNestedClasses", "objectInstance", "getObjectInstance", "()Ljava/lang/Object;", "qualifiedName", "", "getQualifiedName", "()Ljava/lang/String;", "sealedSubclasses", "getSealedSubclasses$annotations", "getSealedSubclasses", "simpleName", "getSimpleName", "supertypes", "Lkotlin/reflect/KType;", "getSupertypes$annotations", "getSupertypes", "typeParameters", "Lkotlin/reflect/KTypeParameter;", "getTypeParameters$annotations", "getTypeParameters", "visibility", "Lkotlin/reflect/KVisibility;", "getVisibility$annotations", "getVisibility", "()Lkotlin/reflect/KVisibility;", "equals", "other", "error", "", "hashCode", "", "isInstance", "value", "toString", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Sr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Sr implements KClass<Object>, C2T0, C2T3 {

    @NotNull
    public static final Map<String, String> A01;

    @NotNull
    public static final HashMap<String, String> A02;

    @NotNull
    public static final HashMap<String, String> A03;

    @NotNull
    public static final HashMap<String, String> A04;

    @NotNull
    public static final Map<Class<? extends Function<?>>, Integer> A05;

    @NotNull
    public final Class<?> A00;

    public C2Sr(@NotNull Class<?> cls) {
        C2PO.A0K(cls, 1);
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
    @NotNull
    public static final <T> Class<T> A00(@NotNull KClass<T> kClass) {
        String name;
        C2PO.A0K(kClass, 0);
        Class<T> cls = (Class<T>) kClass.A3b();
        if (cls.isPrimitive() && (name = cls.getName()) != null) {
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
        return cls;
    }

    static {
        int i = 0;
        List A08 = C2RM.A08(C2Sy.class, C34h.class, C34i.class, C34j.class, C12132rr.class, InterfaceC17905Ea.class, InterfaceC17915Eb.class, InterfaceC17925Ec.class, InterfaceC17935Ed.class, InterfaceC17945Ee.class, InterfaceC17955Ef.class, InterfaceC17965Eg.class, InterfaceC17975Eh.class, C5Ei.class, C5Ej.class, C5Ek.class, C5El.class, C5Em.class, C5En.class, C5Eo.class, C5Ep.class, C5Eq.class, C5Er.class);
        ArrayList A052 = C2R2.A05(A08);
        for (Object obj : A08) {
            int i2 = i + 1;
            if (i < 0) {
                throw new ArithmeticException("Index overflow has happened.");
            }
            A052.add(new Pair(obj, Integer.valueOf(i)));
            i = i2;
        }
        A05 = C2RZ.A01(A052);
        HashMap<String, String> A0p = AnonymousClass001.A0p();
        A0p.put(Constants.BOOLEAN_TYPE_JSON_VALUE, "kotlin.Boolean");
        A0p.put("char", "kotlin.Char");
        A0p.put("byte", "kotlin.Byte");
        A0p.put("short", "kotlin.Short");
        A0p.put("int", "kotlin.Int");
        A0p.put("float", "kotlin.Float");
        A0p.put(Constants.LONG_TYPE_JSON_VALUE, "kotlin.Long");
        A0p.put(Constants.DOUBLE_TYPE_JSON_VALUE, "kotlin.Double");
        A03 = A0p;
        HashMap<String, String> A0p2 = AnonymousClass001.A0p();
        A0p2.put("java.lang.Boolean", "kotlin.Boolean");
        A0p2.put("java.lang.Character", "kotlin.Char");
        A0p2.put("java.lang.Byte", "kotlin.Byte");
        A0p2.put("java.lang.Short", "kotlin.Short");
        A0p2.put("java.lang.Integer", "kotlin.Int");
        A0p2.put("java.lang.Float", "kotlin.Float");
        A0p2.put("java.lang.Long", "kotlin.Long");
        A0p2.put("java.lang.Double", "kotlin.Double");
        A04 = A0p2;
        HashMap<String, String> A0p3 = AnonymousClass001.A0p();
        A0p3.put("java.lang.Object", "kotlin.Any");
        A0p3.put("java.lang.String", "kotlin.String");
        A0p3.put("java.lang.CharSequence", "kotlin.CharSequence");
        A0p3.put("java.lang.Throwable", "kotlin.Throwable");
        A0p3.put("java.lang.Cloneable", "kotlin.Cloneable");
        A0p3.put("java.lang.Number", "kotlin.Number");
        A0p3.put("java.lang.Comparable", "kotlin.Comparable");
        A0p3.put("java.lang.Enum", "kotlin.Enum");
        A0p3.put("java.lang.annotation.Annotation", "kotlin.Annotation");
        A0p3.put("java.lang.Iterable", "kotlin.collections.Iterable");
        A0p3.put("java.util.Iterator", "kotlin.collections.Iterator");
        A0p3.put("java.util.Collection", "kotlin.collections.Collection");
        A0p3.put("java.util.List", "kotlin.collections.List");
        A0p3.put("java.util.Set", "kotlin.collections.Set");
        A0p3.put("java.util.ListIterator", "kotlin.collections.ListIterator");
        A0p3.put("java.util.Map", "kotlin.collections.Map");
        A0p3.put("java.util.Map$Entry", "kotlin.collections.Map.Entry");
        A0p3.put("kotlin.jvm.internal.StringCompanionObject", "kotlin.String.Companion");
        A0p3.put("kotlin.jvm.internal.EnumCompanionObject", "kotlin.Enum.Companion");
        A0p3.putAll(A0p);
        A0p3.putAll(A0p2);
        Collection<String> values = A0p.values();
        C2PO.A0E(values);
        Iterator<T> it = values.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            C2PO.A0C(A0d);
            String str = A0d;
            int lastIndexOf = A0d.lastIndexOf(46, A0d.length() - 1);
            if (lastIndexOf != -1) {
                str = A0d.substring(lastIndexOf + 1, A0d.length());
                C2PO.A0E(str);
            }
            A0p3.put(C03K.A0C("kotlin.jvm.internal.", str, "CompanionObject"), C03K.A05(A0d, ".Companion"));
        }
        Iterator A0t = AnonymousClass001.A0t(A05);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A0p3.put(((Class) A0w.getKey()).getName(), C03K.A03("kotlin.Function", C1Gf.A03(A0w.getValue())));
        }
        A02 = A0p3;
        LinkedHashMap linkedHashMap = new LinkedHashMap(C2Rl.A04(A0p3.size()));
        Iterator<T> it2 = A0p3.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(it2);
            Object key = A0w2.getKey();
            String A0o = C1Ge.A0o(A0w2);
            C2PO.A0K(A0o, 0);
            int lastIndexOf2 = A0o.lastIndexOf(46, A0o.length() - 1);
            if (lastIndexOf2 != -1) {
                A0o = A0o.substring(lastIndexOf2 + 1, A0o.length());
                C2PO.A0E(A0o);
            }
            linkedHashMap.put(key, A0o);
        }
        A01 = linkedHashMap;
    }

    @Override // kotlin.C2T0
    @NotNull
    public final Class<?> A3b() {
        return this.A00;
    }

    public final boolean equals(@Nullable Object other) {
        return (other instanceof C2Sr) && C2PO.A0Y(A00(this), A00((C2Sr) other));
    }

    @NotNull
    public final List<Annotation> getAnnotations() {
        throw new C2Qd();
    }

    @NotNull
    public final String toString() {
        return C03K.A05(this.A00.toString(), " (Kotlin reflection is not available)");
    }

    public final int hashCode() {
        return A00(this).hashCode();
    }
}
