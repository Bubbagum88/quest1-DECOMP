package X;

/* renamed from: X.025, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass025 extends C04I implements InterfaceC004703n {
    public AnonymousClass025(Class cls, Object obj, String str, String str2, int i) {
        super(cls, obj, str, str2, (i & 1) == 1);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AnonymousClass025)) {
                if (!(obj instanceof InterfaceC004703n)) {
                    return false;
                }
                C08D c08d = this.A00;
                if (c08d == null) {
                    c08d = this;
                    this.A00 = this;
                }
                return obj.equals(c08d);
            }
            C04I c04i = (C04I) obj;
            if (!A01().equals(c04i.A01()) || !this.name.equals(c04i.name) || !this.signature.equals(c04i.signature) || !C02940Rv.A0D(this.receiver, c04i.receiver)) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        C08D c08d = this.A00;
        if (c08d == null) {
            c08d = this;
            this.A00 = this;
        }
        return c08d != this ? c08d.toString() : AnonymousClass002.A07("property ", this.name, " (Kotlin reflection is not available)");
    }

    @Override // X.C04I
    public final /* bridge */ /* synthetic */ C08D A00() {
        return super.A00();
    }

    public final InterfaceC004703n A02() {
        return (InterfaceC004703n) super.A00();
    }

    public final int hashCode() {
        return (((A01().hashCode() * 31) + this.name.hashCode()) * 31) + this.signature.hashCode();
    }

    public AnonymousClass025() {
    }
}
