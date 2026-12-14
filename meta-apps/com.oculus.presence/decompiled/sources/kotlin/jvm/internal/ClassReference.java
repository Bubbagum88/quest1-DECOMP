package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.MapsKt__MapsJVMKt;
import kotlin.collections.MapsKt__MapsKt;
import kotlin.jvm.JvmClassMappingKt;
import kotlin.jvm.KotlinReflectionNotSupportedError;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function10;
import kotlin.jvm.functions.Function11;
import kotlin.jvm.functions.Function12;
import kotlin.jvm.functions.Function13;
import kotlin.jvm.functions.Function14;
import kotlin.jvm.functions.Function15;
import kotlin.jvm.functions.Function16;
import kotlin.jvm.functions.Function17;
import kotlin.jvm.functions.Function18;
import kotlin.jvm.functions.Function19;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function20;
import kotlin.jvm.functions.Function21;
import kotlin.jvm.functions.Function22;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.functions.Function6;
import kotlin.jvm.functions.Function7;
import kotlin.jvm.functions.Function8;
import kotlin.jvm.functions.Function9;
import kotlin.reflect.KClass;
import kotlin.reflect.KVisibility;
import kotlin.text.StringsKt__StringsKt;
import kotlin.text.Typography;

/* loaded from: classes.dex */
public final class ClassReference implements ClassBasedDeclarationContainer, KClass {
    public static final Companion Companion = new Companion();
    public static final Map FUNCTION_CLASSES;
    public static final HashMap classFqNames;
    public static final HashMap primitiveFqNames;
    public static final HashMap primitiveWrapperFqNames;
    public static final Map simpleNames;
    public final Class jClass;

    public ClassReference(Class cls) {
        Intrinsics.A03(cls, 1);
        this.jClass = cls;
    }

    public static /* synthetic */ void getSealedSubclasses$annotations() {
    }

    public static /* synthetic */ void getSupertypes$annotations() {
    }

    public static /* synthetic */ void getTypeParameters$annotations() {
    }

    public static /* synthetic */ void getVisibility$annotations() {
    }

    public static /* synthetic */ void isAbstract$annotations() {
    }

    public static /* synthetic */ void isCompanion$annotations() {
    }

    public static /* synthetic */ void isData$annotations() {
    }

    public static /* synthetic */ void isFinal$annotations() {
    }

    public static /* synthetic */ void isFun$annotations() {
    }

    public static /* synthetic */ void isInner$annotations() {
    }

    public static /* synthetic */ void isOpen$annotations() {
    }

    public static /* synthetic */ void isSealed$annotations() {
    }

    public static /* synthetic */ void isValue$annotations() {
    }

    static {
        int i = 0;
        List listOf = CollectionsKt__CollectionsKt.listOf((Object[]) new Class[]{Function0.class, Function1.class, Function2.class, Function3.class, Function4.class, Function5.class, Function6.class, Function7.class, Function8.class, Function9.class, Function10.class, Function11.class, Function12.class, Function13.class, Function14.class, Function15.class, Function16.class, Function17.class, Function18.class, Function19.class, Function20.class, Function21.class, Function22.class});
        ArrayList A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(listOf, 10));
        for (Object obj : listOf) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            AnonymousClass000.A1P(obj, Integer.valueOf(i), A0w);
            i = i2;
        }
        FUNCTION_CLASSES = MapsKt__MapsKt.toMap(A0w);
        HashMap A11 = AnonymousClass001.A11();
        A11.put(Constants.BOOLEAN_TYPE_JSON_VALUE, "kotlin.Boolean");
        A11.put("char", "kotlin.Char");
        A11.put("byte", "kotlin.Byte");
        A11.put("short", "kotlin.Short");
        A11.put("int", "kotlin.Int");
        A11.put("float", "kotlin.Float");
        A11.put(Constants.LONG_TYPE_JSON_VALUE, "kotlin.Long");
        A11.put(Constants.DOUBLE_TYPE_JSON_VALUE, "kotlin.Double");
        primitiveFqNames = A11;
        HashMap A112 = AnonymousClass001.A11();
        A112.put("java.lang.Boolean", "kotlin.Boolean");
        A112.put("java.lang.Character", "kotlin.Char");
        A112.put("java.lang.Byte", "kotlin.Byte");
        A112.put("java.lang.Short", "kotlin.Short");
        A112.put("java.lang.Integer", "kotlin.Int");
        A112.put("java.lang.Float", "kotlin.Float");
        A112.put("java.lang.Long", "kotlin.Long");
        A112.put("java.lang.Double", "kotlin.Double");
        primitiveWrapperFqNames = A112;
        HashMap A113 = AnonymousClass001.A11();
        A113.put("java.lang.Object", "kotlin.Any");
        A113.put("java.lang.String", "kotlin.String");
        A113.put("java.lang.CharSequence", "kotlin.CharSequence");
        A113.put("java.lang.Throwable", "kotlin.Throwable");
        A113.put("java.lang.Cloneable", "kotlin.Cloneable");
        A113.put("java.lang.Number", "kotlin.Number");
        A113.put("java.lang.Comparable", "kotlin.Comparable");
        A113.put("java.lang.Enum", "kotlin.Enum");
        A113.put("java.lang.annotation.Annotation", "kotlin.Annotation");
        A113.put("java.lang.Iterable", "kotlin.collections.Iterable");
        A113.put("java.util.Iterator", "kotlin.collections.Iterator");
        A113.put("java.util.Collection", "kotlin.collections.Collection");
        A113.put("java.util.List", "kotlin.collections.List");
        A113.put("java.util.Set", "kotlin.collections.Set");
        A113.put("java.util.ListIterator", "kotlin.collections.ListIterator");
        A113.put("java.util.Map", "kotlin.collections.Map");
        A113.put("java.util.Map$Entry", "kotlin.collections.Map.Entry");
        A113.put("kotlin.jvm.internal.StringCompanionObject", "kotlin.String.Companion");
        A113.put("kotlin.jvm.internal.EnumCompanionObject", "kotlin.Enum.Companion");
        A113.putAll(primitiveFqNames);
        A113.putAll(primitiveWrapperFqNames);
        Collection values = primitiveFqNames.values();
        Intrinsics.A01(values);
        Iterator it = values.iterator();
        while (it.hasNext()) {
            String A0y = AnonymousClass001.A0y(it);
            Intrinsics.A00(A0y);
            A113.put(C00170Hu.A0B("kotlin.jvm.internal.", StringsKt__StringsKt.substringAfterLast(A0y, '.', A0y), "CompanionObject"), AnonymousClass000.A0k(".Companion", AnonymousClass000.A0n(A0y)));
        }
        Iterator A12 = AnonymousClass000.A12(FUNCTION_CLASSES);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            A113.put(((Class) A17.getKey()).getName(), AnonymousClass003.A0S(AnonymousClass000.A0n("kotlin.Function"), AnonymousClass001.A07(A17.getValue())));
        }
        classFqNames = A113;
        LinkedHashMap A114 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(A113.size()));
        Iterator it2 = A113.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A172 = AnonymousClass000.A17(it2);
            Object key = A172.getKey();
            String str = (String) A172.getValue();
            A114.put(key, StringsKt__StringsKt.substringAfterLast(str, '.', str));
        }
        simpleNames = A114;
    }

    private final Void error() {
        throw new KotlinReflectionNotSupportedError();
    }

    @Override // kotlin.reflect.KClass
    public boolean equals(Object obj) {
        return (obj instanceof ClassReference) && Intrinsics.areEqual(JvmClassMappingKt.getJavaObjectType(this), JvmClassMappingKt.getJavaObjectType((KClass) obj));
    }

    @Override // kotlin.reflect.KClass
    public String getQualifiedName() {
        return Companion.getClassQualifiedName(getJClass());
    }

    @Override // kotlin.reflect.KClass
    public String getSimpleName() {
        return Companion.getClassSimpleName(getJClass());
    }

    @Override // kotlin.reflect.KClass
    public boolean isInstance(Object obj) {
        return Companion.isInstance(obj, getJClass());
    }

    @Override // kotlin.reflect.KAnnotatedElement
    public List getAnnotations() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public Collection getConstructors() {
        error();
        throw null;
    }

    @Override // kotlin.jvm.internal.ClassBasedDeclarationContainer
    public Class getJClass() {
        return this.jClass;
    }

    @Override // kotlin.reflect.KDeclarationContainer, kotlin.reflect.KClass
    public Collection getMembers() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public Collection getNestedClasses() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public Object getObjectInstance() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public List getSealedSubclasses() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public List getSupertypes() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public List getTypeParameters() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public KVisibility getVisibility() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public int hashCode() {
        return JvmClassMappingKt.getJavaObjectType(this).hashCode();
    }

    @Override // kotlin.reflect.KClass
    public boolean isAbstract() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isCompanion() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isData() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isFinal() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isFun() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isInner() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isOpen() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isSealed() {
        error();
        throw null;
    }

    @Override // kotlin.reflect.KClass
    public boolean isValue() {
        error();
        throw null;
    }

    public String toString() {
        return AnonymousClass000.A0k(Reflection.REFLECTION_NOT_AVAILABLE, AnonymousClass000.A0n(getJClass().toString()));
    }

    public final class Companion {
        public final String getClassQualifiedName(Class cls) {
            String str;
            String A0k;
            Intrinsics.A03(cls, 0);
            if (cls.isAnonymousClass() || cls.isLocalClass()) {
                return null;
            }
            if (cls.isArray()) {
                Class<?> componentType = cls.getComponentType();
                return (!componentType.isPrimitive() || (str = (String) ClassReference.classFqNames.get(componentType.getName())) == null || (A0k = AnonymousClass000.A0k("Array", AnonymousClass000.A0n(str))) == null) ? "kotlin.Array" : A0k;
            }
            String str2 = (String) ClassReference.classFqNames.get(cls.getName());
            return str2 == null ? cls.getCanonicalName() : str2;
        }

        public final String getClassSimpleName(Class cls) {
            String str;
            String name;
            Intrinsics.A03(cls, 0);
            String str2 = "Array";
            if (cls.isAnonymousClass()) {
                return null;
            }
            if (!cls.isLocalClass()) {
                if (cls.isArray()) {
                    Class<?> componentType = cls.getComponentType();
                    if (componentType.isPrimitive() && (str = (String) ClassReference.simpleNames.get(componentType.getName())) != null) {
                        String A0k = AnonymousClass000.A0k("Array", AnonymousClass000.A0n(str));
                        return A0k == null ? "Array" : A0k;
                    }
                } else {
                    str2 = (String) ClassReference.simpleNames.get(cls.getName());
                    if (str2 == null) {
                        return cls.getSimpleName();
                    }
                }
                return str2;
            }
            String simpleName = cls.getSimpleName();
            Method enclosingMethod = cls.getEnclosingMethod();
            if (enclosingMethod != null) {
                Intrinsics.A01(simpleName);
                name = enclosingMethod.getName();
            } else {
                Constructor<?> enclosingConstructor = cls.getEnclosingConstructor();
                if (enclosingConstructor == null) {
                    Intrinsics.A01(simpleName);
                    return StringsKt__StringsKt.substringAfter(simpleName, Typography.dollar, simpleName);
                }
                Intrinsics.A01(simpleName);
                name = enclosingConstructor.getName();
            }
            return StringsKt__StringsKt.substringAfter(simpleName, AnonymousClass000.A0l(AnonymousClass000.A0n(name), Typography.dollar), simpleName);
        }

        public final boolean isInstance(Object obj, Class cls) {
            Intrinsics.A03(cls, 1);
            Map map = ClassReference.FUNCTION_CLASSES;
            Intrinsics.checkNotNull(map, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.get, V of kotlin.collections.MapsKt__MapsKt.get>");
            Number number = (Number) map.get(cls);
            if (number != null) {
                return TypeIntrinsics.isFunctionOfArity(obj, number.intValue());
            }
            if (cls.isPrimitive()) {
                cls = JvmClassMappingKt.getJavaObjectType(new ClassReference(cls));
            }
            return cls.isInstance(obj);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
