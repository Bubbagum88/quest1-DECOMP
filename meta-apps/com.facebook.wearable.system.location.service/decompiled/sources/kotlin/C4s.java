package kotlin;

import java.io.Serializable;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* renamed from: X.4s, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4s implements Serializable, C6o {

    @SinceKotlin(version = "1.1")
    public static final Object A01 = DG.A00;
    public transient C6o A00;

    @SinceKotlin(version = "1.4")
    public final boolean isTopLevel;

    @SinceKotlin(version = "1.4")
    public final String name;

    @SinceKotlin(version = "1.4")
    public final Class owner;

    @SinceKotlin(version = "1.1")
    public final Object receiver;

    @SinceKotlin(version = "1.4")
    public final String signature;

    public final Cs A00() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new C6u(cls) { // from class: X.4p

            @NotNull
            public final Class<?> A00;

            public final boolean equals(@Nullable Object other) {
                return (other instanceof C00414p) && DA.A09(this.A00, ((C00414p) other).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            @NotNull
            public final String toString() {
                return AnonymousClass00.A08(" (Kotlin reflection is not available)", AnonymousClass00.A0B(this.A00.toString()));
            }

            {
                this.A00 = cls;
            }

            @Override // kotlin.C6u
            @NotNull
            public final Class<?> A12() {
                return this.A00;
            }
        } : new C4r(cls);
    }

    @SinceKotlin(version = "1.4")
    public C4s(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    public C4s() {
        this(null, A01, null, null, false);
    }
}
