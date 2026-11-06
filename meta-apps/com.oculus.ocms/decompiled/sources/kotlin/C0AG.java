package kotlin;

import java.io.Serializable;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* renamed from: X.0AG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AG implements C0HC, Serializable {

    @SinceKotlin(version = "1.1")
    public static final Object A01 = C0Z5.A00;
    public transient C0HC A00;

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

    @SinceKotlin(version = "1.1")
    public C0HC A00() {
        C0HC c0hc = this.A00;
        if (c0hc == null) {
            c0hc = this;
            this.A00 = this;
        }
        if (c0hc != this) {
            return c0hc;
        }
        throw new Error() { // from class: X.0ZD
        };
    }

    public final InterfaceC03020Yg A01() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new C0HV(cls) { // from class: X.0A4

            @NotNull
            public final Class<?> A00;

            public final boolean equals(@Nullable Object other) {
                return (other instanceof C0A4) && C0Z0.A0C(this.A00, ((C0A4) other).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            @NotNull
            public final String toString() {
                return AnonymousClass000.A0Q(" (Kotlin reflection is not available)", AnonymousClass000.A0X(this.A00.toString()));
            }

            {
                this.A00 = cls;
            }

            @Override // kotlin.C0HV
            @NotNull
            public final Class<?> A2z() {
                return this.A00;
            }
        } : new C0AA(cls);
    }

    @SinceKotlin(version = "1.4")
    public C0AG(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    @Override // kotlin.C0HC
    public final Object A1T(Object... objArr) {
        return A00().A1T(objArr);
    }

    public C0AG() {
        this(null, A01, null, null, false);
    }
}
