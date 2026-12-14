package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.List;
import kotlin.reflect.KTypeParameter;
import kotlin.reflect.KVariance;

/* loaded from: classes.dex */
public final class TypeParameterReference implements KTypeParameter {
    public static final Companion Companion = new Companion();
    public volatile List bounds;
    public final Object container;
    public final boolean isReified;
    public final String name;
    public final KVariance variance;

    public final class Companion {
        public final String toString(KTypeParameter kTypeParameter) {
            String str;
            Intrinsics.A03(kTypeParameter, 0);
            StringBuilder A0z = AnonymousClass001.A0z();
            switch (kTypeParameter.getVariance().ordinal()) {
                case 1:
                    str = "in ";
                    break;
                case 2:
                    str = "out ";
                    break;
            }
            A0z.append(str);
            String A0k = AnonymousClass000.A0k(kTypeParameter.getName(), A0z);
            Intrinsics.A01(A0k);
            return A0k;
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

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public static /* synthetic */ void getUpperBounds$annotations() {
    }

    public final void setUpperBounds(List list) {
        Intrinsics.A03(list, 0);
        if (this.bounds != null) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k("' have already been initialized.", AnonymousClass000.A0m(this, "Upper bounds of type parameter '")));
        }
        this.bounds = list;
    }

    public boolean equals(Object obj) {
        if (obj instanceof TypeParameterReference) {
            TypeParameterReference typeParameterReference = (TypeParameterReference) obj;
            if (Intrinsics.areEqual(this.container, typeParameterReference.container) && Intrinsics.areEqual(getName(), typeParameterReference.getName())) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.reflect.KTypeParameter
    public List getUpperBounds() {
        List list = this.bounds;
        if (list != null) {
            return list;
        }
        List A16 = AnonymousClass000.A16(Reflection.nullableTypeOf(Object.class));
        this.bounds = A16;
        return A16;
    }

    public int hashCode() {
        return (AnonymousClass001.A08(this.container) * 31) + getName().hashCode();
    }

    public String toString() {
        return Companion.toString(this);
    }

    public TypeParameterReference(Object obj, String str, KVariance kVariance, boolean z) {
        AnonymousClass000.A1O(str, kVariance);
        this.container = obj;
        this.name = str;
        this.variance = kVariance;
        this.isReified = z;
    }

    @Override // kotlin.reflect.KTypeParameter
    public String getName() {
        return this.name;
    }

    @Override // kotlin.reflect.KTypeParameter
    public KVariance getVariance() {
        return this.variance;
    }

    @Override // kotlin.reflect.KTypeParameter
    public boolean isReified() {
        return this.isReified;
    }
}
