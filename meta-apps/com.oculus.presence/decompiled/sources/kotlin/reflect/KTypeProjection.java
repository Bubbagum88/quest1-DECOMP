package kotlin.reflect;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class KTypeProjection {
    public static final Companion Companion = new Companion();
    public static final KTypeProjection star = new KTypeProjection(null, null);
    public final KType type;
    public final KVariance variance;

    public static final KTypeProjection contravariant(KType kType) {
        return Companion.contravariant(kType);
    }

    public static final KTypeProjection covariant(KType kType) {
        return Companion.covariant(kType);
    }

    public static final KTypeProjection invariant(KType kType) {
        return Companion.invariant(kType);
    }

    public final KVariance component1() {
        return this.variance;
    }

    public final KType component2() {
        return this.type;
    }

    public final KTypeProjection copy(KVariance kVariance, KType kType) {
        return new KTypeProjection(kVariance, kType);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof KTypeProjection) {
                KTypeProjection kTypeProjection = (KTypeProjection) obj;
                if (this.variance != kTypeProjection.variance || !Intrinsics.areEqual(this.type, kTypeProjection.type)) {
                }
            }
            return false;
        }
        return true;
    }

    public final class Companion {
        public static /* synthetic */ void getStar$annotations() {
        }

        public final KTypeProjection contravariant(KType kType) {
            Intrinsics.A03(kType, 0);
            return new KTypeProjection(KVariance.IN, kType);
        }

        public final KTypeProjection covariant(KType kType) {
            Intrinsics.A03(kType, 0);
            return new KTypeProjection(KVariance.OUT, kType);
        }

        public final KTypeProjection invariant(KType kType) {
            Intrinsics.A03(kType, 0);
            return new KTypeProjection(KVariance.INVARIANT, kType);
        }

        public final KTypeProjection getSTAR() {
            return KTypeProjection.star;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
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

    public static /* synthetic */ KTypeProjection copy$default(KTypeProjection kTypeProjection, KVariance kVariance, KType kType, int i, Object obj) {
        if ((i & 1) != 0) {
            kVariance = kTypeProjection.variance;
        }
        if ((i & 2) != 0) {
            kType = kTypeProjection.type;
        }
        return new KTypeProjection(kVariance, kType);
    }

    public int hashCode() {
        int A06 = AnonymousClass001.A06(this.variance) * 31;
        KType kType = this.type;
        return A06 + (kType != null ? kType.hashCode() : 0);
    }

    public String toString() {
        StringBuilder A0z;
        String str;
        KVariance kVariance = this.variance;
        if (kVariance == null) {
            return "*";
        }
        switch (kVariance) {
            case INVARIANT:
                return String.valueOf(this.type);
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
        return AnonymousClass000.A0j(this.type, A0z);
    }

    public KTypeProjection(KVariance kVariance, KType kType) {
        this.variance = kVariance;
        this.type = kType;
        if (AnonymousClass001.A1Y(kVariance) == AnonymousClass001.A1Y(kType)) {
        } else {
            throw AnonymousClass000.A0X(kVariance == null ? "Star projection must have no type specified." : AnonymousClass000.A0k(" requires type to be specified.", AnonymousClass000.A0m(kVariance, "The projection variance ")));
        }
    }

    public final KType getType() {
        return this.type;
    }

    public final KVariance getVariance() {
        return this.variance;
    }
}
