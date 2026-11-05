package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.043, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass043 extends AbstractC006206l implements InterfaceC005706b {
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AnonymousClass043)) {
                if (!(obj instanceof InterfaceC005706b)) {
                    return false;
                }
                InterfaceC01230Bk interfaceC01230Bk = this.A00;
                if (interfaceC01230Bk == null) {
                    interfaceC01230Bk = this;
                    this.A00 = this;
                }
                return obj.equals(interfaceC01230Bk);
            }
            AbstractC006206l abstractC006206l = (AbstractC006206l) obj;
            if (!A01().equals(abstractC006206l.A01()) || !this.name.equals(abstractC006206l.name) || !this.signature.equals(abstractC006206l.signature) || !C03900dT.A0C(this.receiver, abstractC006206l.receiver)) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        InterfaceC01230Bk interfaceC01230Bk = this.A00;
        if (interfaceC01230Bk == null) {
            interfaceC01230Bk = this;
            this.A00 = this;
        }
        return interfaceC01230Bk != this ? interfaceC01230Bk.toString() : C003303x.A09("property ", this.name, " (Kotlin reflection is not available)");
    }

    @Override // kotlin.AbstractC006206l
    public final /* bridge */ /* synthetic */ InterfaceC01230Bk A00() {
        return super.A00();
    }

    @SinceKotlin(version = "1.1")
    public final InterfaceC005706b A02() {
        return (InterfaceC005706b) super.A00();
    }

    public final int hashCode() {
        return (((A01().hashCode() * 31) + this.name.hashCode()) * 31) + this.signature.hashCode();
    }

    public AnonymousClass043() {
    }

    @SinceKotlin(version = "1.4")
    public AnonymousClass043(Class cls, Object obj, String str, String str2, int i) {
        super(cls, obj, str, str2, AnonymousClass000.A1R(i & 1, 1));
    }
}
