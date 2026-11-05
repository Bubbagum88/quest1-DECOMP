package kotlin;

import java.io.Serializable;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* renamed from: X.06l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC006206l implements InterfaceC01230Bk, Serializable {

    @SinceKotlin(version = "1.1")
    public static final Object A01 = C03840dN.A00;
    public transient InterfaceC01230Bk A00;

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

    public AbstractC006206l() {
        this(null, A01, null, null, false);
    }

    @SinceKotlin(version = "1.1")
    public InterfaceC01230Bk A00() {
        InterfaceC01230Bk interfaceC01230Bk = this.A00;
        if (interfaceC01230Bk == null) {
            interfaceC01230Bk = this;
            this.A00 = this;
        }
        if (interfaceC01230Bk != this) {
            return interfaceC01230Bk;
        }
        throw new Error() { // from class: X.0d3
        };
    }

    public final InterfaceC04080do A01() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new InterfaceC01290Bt(cls) { // from class: X.06i

            @NotNull
            public final Class<?> A00;

            public final boolean equals(@Nullable Object other) {
                return (other instanceof C06i) && C03900dT.A0C(this.A00, ((C06i) other).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            @NotNull
            public final String toString() {
                return AnonymousClass000.A0U(" (Kotlin reflection is not available)", AnonymousClass000.A0e(this.A00.toString()));
            }

            {
                this.A00 = cls;
            }

            @Override // kotlin.InterfaceC01290Bt
            @NotNull
            public final Class<?> A35() {
                return this.A00;
            }
        } : new C006106k(cls);
    }

    @Override // kotlin.InterfaceC01230Bk
    public final Object A1V(Object... objArr) {
        return A00().A1V(objArr);
    }

    @SinceKotlin(version = "1.4")
    public AbstractC006206l(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }
}
