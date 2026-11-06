package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.065, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass065 extends C0AG implements InterfaceC005009t {
    @SinceKotlin(version = "1.4")
    public AnonymousClass065(Class cls, Object obj, String str, String str2, int i) {
        super(cls, obj, str, str2, AnonymousClass000.A1F(i & 1, 1));
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AnonymousClass065)) {
                if (!(obj instanceof InterfaceC005009t)) {
                    return false;
                }
                C0HC c0hc = this.A00;
                if (c0hc == null) {
                    c0hc = this;
                    this.A00 = this;
                }
                return obj.equals(c0hc);
            }
            C0AG c0ag = (C0AG) obj;
            if (!A01().equals(c0ag.A01()) || !this.name.equals(c0ag.name) || !this.signature.equals(c0ag.signature) || !C0Z0.A0C(this.receiver, c0ag.receiver)) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        C0HC c0hc = this.A00;
        if (c0hc == null) {
            c0hc = this;
            this.A00 = this;
        }
        return c0hc != this ? c0hc.toString() : AnonymousClass008.A0C("property ", this.name, " (Kotlin reflection is not available)");
    }

    @Override // kotlin.C0AG
    public final /* bridge */ /* synthetic */ C0HC A00() {
        return super.A00();
    }

    @SinceKotlin(version = "1.1")
    public final InterfaceC005009t A02() {
        return (InterfaceC005009t) super.A00();
    }

    public final int hashCode() {
        return (((A01().hashCode() * 31) + this.name.hashCode()) * 31) + this.signature.hashCode();
    }

    public AnonymousClass065() {
    }
}
