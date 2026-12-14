package kotlin.jvm.internal;

import java.util.Arrays;
import java.util.Collections;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.reflect.KClass;
import kotlin.reflect.KClassifier;
import kotlin.reflect.KDeclarationContainer;
import kotlin.reflect.KFunction;
import kotlin.reflect.KMutableProperty0;
import kotlin.reflect.KMutableProperty1;
import kotlin.reflect.KMutableProperty2;
import kotlin.reflect.KProperty0;
import kotlin.reflect.KProperty1;
import kotlin.reflect.KProperty2;
import kotlin.reflect.KType;
import kotlin.reflect.KTypeParameter;
import kotlin.reflect.KTypeProjection;
import kotlin.reflect.KVariance;

/* loaded from: classes.dex */
public class Reflection {
    public static final KClass[] EMPTY_K_CLASS_ARRAY;
    public static final String REFLECTION_NOT_AVAILABLE = " (Kotlin reflection is not available)";
    public static final ReflectionFactory factory;

    static {
        ReflectionFactory reflectionFactory = null;
        try {
            reflectionFactory = (ReflectionFactory) Class.forName("kotlin.reflect.jvm.internal.ReflectionFactoryImpl").newInstance();
        } catch (ClassCastException | ClassNotFoundException | IllegalAccessException | InstantiationException unused) {
        }
        if (reflectionFactory == null) {
            reflectionFactory = new ReflectionFactory();
        }
        factory = reflectionFactory;
        EMPTY_K_CLASS_ARRAY = new KClass[0];
    }

    public static KClass[] getOrCreateKotlinClasses(Class[] clsArr) {
        int length = clsArr.length;
        if (length == 0) {
            return EMPTY_K_CLASS_ARRAY;
        }
        KClass[] kClassArr = new KClass[length];
        int i = 0;
        do {
            kClassArr[i] = new ClassReference(clsArr[i]);
            i++;
        } while (i < length);
        return kClassArr;
    }

    public static KClass createKotlinClass(Class cls, String str) {
        return new ClassReference(cls);
    }

    public static KFunction function(FunctionReference functionReference) {
        return functionReference;
    }

    public static KClass getOrCreateKotlinClass(Class cls, String str) {
        return new ClassReference(cls);
    }

    public static KDeclarationContainer getOrCreateKotlinPackage(Class cls, String str) {
        return new PackageReference(cls, str);
    }

    public static KType mutableCollectionType(KType kType) {
        return factory.mutableCollectionType(kType);
    }

    public static KMutableProperty0 mutableProperty0(MutablePropertyReference0 mutablePropertyReference0) {
        return mutablePropertyReference0;
    }

    public static KMutableProperty1 mutableProperty1(MutablePropertyReference1 mutablePropertyReference1) {
        return mutablePropertyReference1;
    }

    public static KMutableProperty2 mutableProperty2(MutablePropertyReference2 mutablePropertyReference2) {
        return mutablePropertyReference2;
    }

    public static KType nothingType(KType kType) {
        return factory.nothingType(kType);
    }

    public static KType nullableTypeOf(Class cls, KTypeProjection kTypeProjection) {
        return new TypeReference(new ClassReference(cls), Collections.singletonList(kTypeProjection), true);
    }

    public static KType platformType(KType kType, KType kType2) {
        return factory.platformType(kType, kType2);
    }

    public static KProperty0 property0(PropertyReference0 propertyReference0) {
        return propertyReference0;
    }

    public static KProperty1 property1(PropertyReference1 propertyReference1) {
        return propertyReference1;
    }

    public static KProperty2 property2(PropertyReference2 propertyReference2) {
        return propertyReference2;
    }

    public static String renderLambdaToString(FunctionBase functionBase) {
        return factory.renderLambdaToString(functionBase);
    }

    public static KType typeOf(Class cls, KTypeProjection kTypeProjection) {
        return new TypeReference(new ClassReference(cls), Collections.singletonList(kTypeProjection), false);
    }

    public static KTypeParameter typeParameter(Object obj, String str, KVariance kVariance, boolean z) {
        return new TypeParameterReference(obj, str, kVariance, z);
    }

    public static void setUpperBounds(KTypeParameter kTypeParameter, KType kType) {
        ((TypeParameterReference) kTypeParameter).setUpperBounds(Collections.singletonList(kType));
    }

    public static KClass createKotlinClass(Class cls) {
        return new ClassReference(cls);
    }

    public static KClass getOrCreateKotlinClass(Class cls) {
        return new ClassReference(cls);
    }

    public static KDeclarationContainer getOrCreateKotlinPackage(Class cls) {
        return new PackageReference(cls, "");
    }

    public static KType nullableTypeOf(Class cls, KTypeProjection kTypeProjection, KTypeProjection kTypeProjection2) {
        return new TypeReference(new ClassReference(cls), Arrays.asList(kTypeProjection, kTypeProjection2), true);
    }

    public static String renderLambdaToString(Lambda lambda) {
        return factory.renderLambdaToString((FunctionBase) lambda);
    }

    public static void setUpperBounds(KTypeParameter kTypeParameter, KType... kTypeArr) {
        ((TypeParameterReference) kTypeParameter).setUpperBounds(ArraysKt___ArraysKt.toList(kTypeArr));
    }

    public static KType typeOf(Class cls, KTypeProjection kTypeProjection, KTypeProjection kTypeProjection2) {
        return new TypeReference(new ClassReference(cls), Arrays.asList(kTypeProjection, kTypeProjection2), false);
    }

    public static KType nullableTypeOf(Class cls, KTypeProjection... kTypeProjectionArr) {
        return new TypeReference(new ClassReference(cls), ArraysKt___ArraysKt.toList(kTypeProjectionArr), true);
    }

    public static KType typeOf(Class cls, KTypeProjection... kTypeProjectionArr) {
        return new TypeReference(new ClassReference(cls), ArraysKt___ArraysKt.toList(kTypeProjectionArr), false);
    }

    public static KType nullableTypeOf(Class cls) {
        return new TypeReference(new ClassReference(cls), Collections.emptyList(), true);
    }

    public static KType typeOf(Class cls) {
        return new TypeReference(new ClassReference(cls), Collections.emptyList(), false);
    }

    public static KType nullableTypeOf(KClassifier kClassifier) {
        return new TypeReference(kClassifier, Collections.emptyList(), true);
    }

    public static KType typeOf(KClassifier kClassifier) {
        return new TypeReference(kClassifier, Collections.emptyList(), false);
    }
}
