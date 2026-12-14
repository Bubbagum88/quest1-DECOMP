package kotlin.reflect;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.JvmClassMappingKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.KTypeBase;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt__SequencesKt;
import kotlin.sequences.SequencesKt___SequencesKt;
import kotlin.text.StringsKt__StringsJVMKt;

/* loaded from: classes.dex */
public final class TypesJVMKt {
    public static /* synthetic */ void getJavaType$annotations(KType kType) {
    }

    public static /* synthetic */ void getJavaType$annotations(KTypeProjection kTypeProjection) {
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[KVariance.values().length];
            try {
                AnonymousClass001.A1L(KVariance.IN, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(KVariance.INVARIANT, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(KVariance.OUT, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static /* synthetic */ Type computeJavaType$default(KType kType, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            z = false;
        }
        return computeJavaType(kType, z);
    }

    public static final Type getJavaType(KTypeProjection kTypeProjection) {
        KVariance kVariance = kTypeProjection.variance;
        if (kVariance == null) {
            return WildcardTypeImpl.STAR;
        }
        KType kType = kTypeProjection.type;
        Intrinsics.checkNotNull(kType);
        switch (kVariance) {
            case INVARIANT:
                return computeJavaType(kType, true);
            case IN:
                return new WildcardTypeImpl(null, computeJavaType(kType, true));
            case OUT:
                return new WildcardTypeImpl(computeJavaType(kType, true), null);
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    public static final String typeToString(Type type) {
        String UNKNOWN;
        if (!(type instanceof Class)) {
            return type.toString();
        }
        Class cls = (Class) type;
        if (cls.isArray()) {
            Sequence generateSequence = SequencesKt__SequencesKt.generateSequence(type, TypesJVMKt$typeToString$unwrap$1.INSTANCE);
            UNKNOWN = AnonymousClass000.A0k(StringsKt__StringsJVMKt.repeat("[]", SequencesKt___SequencesKt.count(generateSequence)), AnonymousClass000.A0n(((Class) SequencesKt___SequencesKt.last(generateSequence)).getName()));
        } else {
            UNKNOWN = cls.getName();
        }
        if (UNKNOWN != null) {
            return UNKNOWN;
        }
        Intrinsics.checkNotNullExpressionValue(UNKNOWN, "UNKNOWN");
        throw null;
    }

    public static final Type computeJavaType(KType kType, boolean z) {
        KClassifier classifier = kType.getClassifier();
        if (classifier instanceof KTypeParameter) {
            return new TypeVariableImpl((KTypeParameter) classifier);
        }
        if (!(classifier instanceof KClass)) {
            throw AnonymousClass003.A0W(AnonymousClass000.A0m(kType, "Unsupported type classifier: ").toString());
        }
        KClass kClass = (KClass) classifier;
        Class javaObjectType = z ? JvmClassMappingKt.getJavaObjectType(kClass) : JvmClassMappingKt.getJavaClass(kClass);
        List arguments = kType.getArguments();
        Type type = javaObjectType;
        if (!arguments.isEmpty()) {
            if (!javaObjectType.isArray()) {
                return createPossiblyInnerType(javaObjectType, arguments);
            }
            boolean isPrimitive = javaObjectType.getComponentType().isPrimitive();
            type = javaObjectType;
            if (!isPrimitive) {
                KTypeProjection kTypeProjection = (KTypeProjection) CollectionsKt___CollectionsKt.singleOrNull(arguments);
                if (kTypeProjection == null) {
                    throw AnonymousClass000.A0X(AnonymousClass000.A0m(kType, "kotlin.Array must have exactly one type argument: ").toString());
                }
                KVariance kVariance = kTypeProjection.variance;
                KType kType2 = kTypeProjection.type;
                type = javaObjectType;
                if (kVariance != null) {
                    int i = WhenMappings.$EnumSwitchMapping$0[kVariance.ordinal()];
                    type = javaObjectType;
                    if (i != -1) {
                        type = javaObjectType;
                        if (i != 1) {
                            if (i != 2 && i != 3) {
                                throw new NoWhenBranchMatchedException();
                            }
                            Intrinsics.checkNotNull(kType2);
                            Type computeJavaType = computeJavaType(kType2, false);
                            type = javaObjectType;
                            if (!(computeJavaType instanceof Class)) {
                                type = new GenericArrayTypeImpl(computeJavaType);
                            }
                        }
                    }
                }
            }
        }
        return type;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r2v3 */
    public static final Type createPossiblyInnerType(Class cls, List list) {
        ArrayList A0w;
        ?? declaringClass = cls.getDeclaringClass();
        if (declaringClass == 0) {
            declaringClass = 0;
            A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(list, 10));
            Iterator it = list.iterator();
            while (it.hasNext()) {
                A0w.add(getJavaType((KTypeProjection) it.next()));
            }
        } else if (Modifier.isStatic(cls.getModifiers())) {
            A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(list, 10));
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                A0w.add(getJavaType((KTypeProjection) it2.next()));
            }
        } else {
            int length = cls.getTypeParameters().length;
            declaringClass = createPossiblyInnerType(declaringClass, list.subList(length, list.size()));
            List subList = list.subList(0, length);
            A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(subList, 10));
            Iterator it3 = subList.iterator();
            while (it3.hasNext()) {
                A0w.add(getJavaType((KTypeProjection) it3.next()));
            }
        }
        return new ParameterizedTypeImpl(cls, declaringClass, A0w);
    }

    public static final Type getJavaType(KType kType) {
        Type javaType;
        Intrinsics.A03(kType, 0);
        if ((kType instanceof KTypeBase) && (javaType = ((KTypeBase) kType).getJavaType()) != null) {
            return javaType;
        }
        return computeJavaType(kType, false);
    }
}
