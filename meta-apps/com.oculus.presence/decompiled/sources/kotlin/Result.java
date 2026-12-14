package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.Serializable;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class Result implements Serializable {
    public static final Companion Companion = new Companion();
    public final Object value;

    public final class Companion {
        private final Object failure(Throwable th) {
            Intrinsics.A03(th, 1);
            return new Failure(th);
        }

        private final Object success(Object obj) {
            return obj;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public final class Failure implements Serializable {
        public final Throwable exception;

        public Failure(Throwable th) {
            Intrinsics.A03(th, 1);
            this.exception = th;
        }

        public boolean equals(Object obj) {
            return (obj instanceof Failure) && Intrinsics.areEqual(this.exception, ((Failure) obj).exception);
        }

        public int hashCode() {
            return this.exception.hashCode();
        }

        public String toString() {
            StringBuilder A0o = AnonymousClass000.A0o("Failure(");
            A0o.append(this.exception);
            return AnonymousClass000.A0l(A0o, ')');
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ Result m60boximpl(Object obj) {
        return new Result(obj);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static Object m61constructorimpl(Object obj) {
        return obj;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m63equalsimpl0(Object obj, Object obj2) {
        return Intrinsics.areEqual(obj, obj2);
    }

    public static /* synthetic */ void getValue$annotations() {
    }

    public boolean equals(Object obj) {
        return m62equalsimpl(this.value, obj);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ Object m70unboximpl() {
        return this.value;
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m62equalsimpl(Object obj, Object obj2) {
        return (obj2 instanceof Result) && Intrinsics.areEqual(obj, ((Result) obj2).value);
    }

    /* renamed from: exceptionOrNull-impl, reason: not valid java name */
    public static final Throwable m64exceptionOrNullimpl(Object obj) {
        if (obj instanceof Failure) {
            return ((Failure) obj).exception;
        }
        return null;
    }

    /* renamed from: getOrNull-impl, reason: not valid java name */
    public static final Object m65getOrNullimpl(Object obj) {
        if (obj instanceof Failure) {
            return null;
        }
        return obj;
    }

    /* renamed from: isFailure-impl, reason: not valid java name */
    public static final boolean m67isFailureimpl(Object obj) {
        return obj instanceof Failure;
    }

    /* renamed from: isSuccess-impl, reason: not valid java name */
    public static final boolean m68isSuccessimpl(Object obj) {
        return AnonymousClass000.A1T(obj instanceof Failure ? 1 : 0);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m69toStringimpl(Object obj) {
        return obj instanceof Failure ? obj.toString() : AnonymousClass000.A0l(AnonymousClass000.A0m(obj, "Success("), ')');
    }

    public int hashCode() {
        return AnonymousClass001.A06(this.value);
    }

    public String toString() {
        return m69toStringimpl(this.value);
    }

    public /* synthetic */ Result(Object obj) {
        this.value = obj;
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m66hashCodeimpl(Object obj) {
        return AnonymousClass001.A06(obj);
    }
}
