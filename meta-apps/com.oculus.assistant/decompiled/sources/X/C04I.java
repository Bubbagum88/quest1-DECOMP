package X;

import java.io.Serializable;

/* renamed from: X.04I, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04I implements C08D, Serializable {
    public static final Object A01 = C0RM.A00;
    public transient C08D A00;
    public final boolean isTopLevel;
    public final String name;
    public final Class owner;
    public final Object receiver;
    public final String signature;

    public C08D A00() {
        C08D c08d = this.A00;
        if (c08d == null) {
            c08d = this;
            this.A00 = this;
        }
        if (c08d != this) {
            return c08d;
        }
        throw new Error() { // from class: X.0RK
        };
    }

    public final C0Kr A01() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new C08I(cls) { // from class: X.04F
            public final Class A00;

            public final boolean equals(Object obj) {
                return (obj instanceof C04F) && C02940Rv.A0D(this.A00, ((C04F) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                return AnonymousClass000.A0G(" (Kotlin reflection is not available)", AnonymousClass000.A0N(this.A00.toString()));
            }

            {
                this.A00 = cls;
            }

            @Override // X.C08I
            public final Class A2f() {
                return this.A00;
            }
        } : new C04H(cls);
    }

    public C04I(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    @Override // X.C08D
    public final Object A1S(Object... objArr) {
        return A00().A1S(objArr);
    }

    public C04I() {
        this(null, A01, null, null, false);
    }
}
