package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import java.util.List;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.jvm.JvmClassMappingKt;
import kotlin.jvm.functions.Function1;
import kotlin.reflect.KClass;
import kotlin.reflect.KClassifier;
import kotlin.reflect.KType;
import kotlin.reflect.KTypeProjection;
import kotlin.reflect.KVariance;

/* loaded from: classes.dex */
public final class TypeReference implements KType {
    public static final Companion Companion = new Companion();
    public static final int IS_MARKED_NULLABLE = 1;
    public static final int IS_MUTABLE_COLLECTION_TYPE = 2;
    public static final int IS_NOTHING_TYPE = 4;
    public final List arguments;
    public final KClassifier classifier;
    public final int flags;
    public final KType platformTypeUpperBound;

    public static /* synthetic */ void getFlags$kotlin_stdlib$annotations() {
    }

    public static /* synthetic */ void getPlatformTypeUpperBound$kotlin_stdlib$annotations() {
    }

    public String toString() {
        return AnonymousClass000.A0k(Reflection.REFLECTION_NOT_AVAILABLE, AnonymousClass000.A0n(asString(false)));
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[KVariance.values().length];
            try {
                AnonymousClass001.A1L(KVariance.INVARIANT, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(KVariance.IN, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(KVariance.OUT, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final String getArrayClassName(Class cls) {
        return Intrinsics.areEqual(cls, boolean[].class) ? "kotlin.BooleanArray" : Intrinsics.areEqual(cls, char[].class) ? "kotlin.CharArray" : Intrinsics.areEqual(cls, byte[].class) ? "kotlin.ByteArray" : Intrinsics.areEqual(cls, short[].class) ? "kotlin.ShortArray" : Intrinsics.areEqual(cls, int[].class) ? "kotlin.IntArray" : Intrinsics.areEqual(cls, float[].class) ? "kotlin.FloatArray" : Intrinsics.areEqual(cls, long[].class) ? "kotlin.LongArray" : Intrinsics.areEqual(cls, double[].class) ? "kotlin.DoubleArray" : "kotlin.Array";
    }

    public boolean equals(Object obj) {
        if (obj instanceof TypeReference) {
            TypeReference typeReference = (TypeReference) obj;
            if (Intrinsics.areEqual(getClassifier(), typeReference.getClassifier()) && Intrinsics.areEqual(getArguments(), typeReference.getArguments()) && Intrinsics.areEqual(this.platformTypeUpperBound, typeReference.platformTypeUpperBound) && this.flags == typeReference.flags) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.reflect.KType
    public boolean isMarkedNullable() {
        return (this.flags & 1) != 0;
    }

    public TypeReference(KClassifier kClassifier, List list, KType kType, int i) {
        AnonymousClass000.A1N(kClassifier, list);
        this.classifier = kClassifier;
        this.arguments = list;
        this.platformTypeUpperBound = kType;
        this.flags = i;
    }

    private final String asString(boolean z) {
        String obj;
        StringBuilder A0o;
        char c;
        KClass kClass;
        Class javaClass;
        KClassifier classifier = getClassifier();
        if (!(classifier instanceof KClass) || (kClass = (KClass) classifier) == null || (javaClass = JvmClassMappingKt.getJavaClass(kClass)) == null) {
            obj = getClassifier().toString();
        } else if ((this.flags & 4) != 0) {
            obj = "kotlin.Nothing";
        } else if (javaClass.isArray()) {
            obj = getArrayClassName(javaClass);
        } else if (z && javaClass.isPrimitive()) {
            KClassifier classifier2 = getClassifier();
            Intrinsics.checkNotNull(classifier2, "null cannot be cast to non-null type kotlin.reflect.KClass<*>");
            obj = JvmClassMappingKt.getJavaObjectType((KClass) classifier2).getName();
        } else {
            obj = javaClass.getName();
        }
        String A0B = C00170Hu.A0B(obj, getArguments().isEmpty() ? "" : CollectionsKt___CollectionsKt.joinToString(getArguments(), ", ", "<", ">", -1, "...", new Function1() { // from class: kotlin.jvm.internal.TypeReference$asString$args$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final CharSequence invoke(KTypeProjection kTypeProjection) {
                String asString;
                Intrinsics.A03(kTypeProjection, 0);
                asString = TypeReference.this.asString(kTypeProjection);
                return asString;
            }
        }), isMarkedNullable() ? "?" : "");
        KType kType = this.platformTypeUpperBound;
        if (!(kType instanceof TypeReference)) {
            return A0B;
        }
        String asString = ((TypeReference) kType).asString(true);
        if (Intrinsics.areEqual(asString, A0B)) {
            return A0B;
        }
        if (Intrinsics.areEqual(asString, AnonymousClass000.A0l(AnonymousClass000.A0n(A0B), '?'))) {
            A0o = AnonymousClass000.A0n(A0B);
            c = '!';
        } else {
            A0o = AnonymousClass000.A0o("(");
            A0o.append(A0B);
            A0o.append("..");
            A0o.append(asString);
            c = ')';
        }
        return AnonymousClass000.A0l(A0o, c);
    }

    @Override // kotlin.reflect.KAnnotatedElement
    public List getAnnotations() {
        return EmptyList.INSTANCE;
    }

    @Override // kotlin.reflect.KType
    public List getArguments() {
        return this.arguments;
    }

    @Override // kotlin.reflect.KType
    public KClassifier getClassifier() {
        return this.classifier;
    }

    public final int getFlags$kotlin_stdlib() {
        return this.flags;
    }

    public final KType getPlatformTypeUpperBound$kotlin_stdlib() {
        return this.platformTypeUpperBound;
    }

    public int hashCode() {
        return AnonymousClass002.A0C(Integer.valueOf(this.flags), AnonymousClass002.A0C(getArguments(), getClassifier().hashCode() * 31) * 31);
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public TypeReference(KClassifier kClassifier, List list, boolean z) {
        this(kClassifier, list, null, z ? 1 : 0);
        AnonymousClass000.A1N(kClassifier, list);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String asString(KTypeProjection kTypeProjection) {
        String valueOf;
        StringBuilder A0z;
        String str;
        TypeReference typeReference;
        if (kTypeProjection.variance == null) {
            return "*";
        }
        KType kType = kTypeProjection.type;
        if (!(kType instanceof TypeReference) || (typeReference = (TypeReference) kType) == null || (valueOf = typeReference.asString(true)) == null) {
            valueOf = String.valueOf(kTypeProjection.type);
        }
        switch (kTypeProjection.variance) {
            case INVARIANT:
                return valueOf;
            case IN:
                A0z = AnonymousClass001.A0z();
                str = "in ";
                break;
            case OUT:
                A0z = AnonymousClass001.A0z();
                str = "out ";
                break;
            default:
                throw new NoWhenBranchMatchedException();
        }
        A0z.append(str);
        return AnonymousClass000.A0k(valueOf, A0z);
    }
}
