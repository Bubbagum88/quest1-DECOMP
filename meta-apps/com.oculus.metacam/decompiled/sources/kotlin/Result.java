package kotlin;

import java.io.Serializable;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmInline;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata
@JvmInline
/* loaded from: classes.dex */
public abstract class Result<T> implements Serializable {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public final Object value;

    @Metadata
    public static final class Companion {
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m6equalsimpl(Object obj, Object obj2) {
        if (0 == 0) {
            return false;
        }
        throw new NullPointerException("unbox-impl");
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m8hashCodeimpl(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public abstract /* synthetic */ Object m10unboximpl();

    @Metadata
    public static final class Failure implements Serializable {

        @JvmField
        @NotNull
        public final Throwable exception;

        public Failure(@NotNull Throwable th) {
            this.exception = th;
        }

        public boolean equals(@Nullable Object obj) {
            return (obj instanceof Failure) && Intrinsics.areEqual(this.exception, ((Failure) obj).exception);
        }

        public int hashCode() {
            return this.exception.hashCode();
        }

        @NotNull
        public String toString() {
            return "Failure(" + this.exception + ')';
        }
    }

    @Nullable
    /* renamed from: exceptionOrNull-impl, reason: not valid java name */
    public static final Throwable m7exceptionOrNullimpl(Object obj) {
        if (obj instanceof Failure) {
            return ((Failure) obj).exception;
        }
        return null;
    }

    @NotNull
    /* renamed from: toString-impl, reason: not valid java name */
    public static String m9toStringimpl(Object obj) {
        if (obj instanceof Failure) {
            return ((Failure) obj).toString();
        }
        return "Success(" + obj + ')';
    }
}
