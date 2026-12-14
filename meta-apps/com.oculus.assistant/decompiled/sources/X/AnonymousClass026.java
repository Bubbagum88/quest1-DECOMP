package X;

/* renamed from: X.026, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass026 extends C04I implements C08H, InterfaceC004803o {
    public final int arity;
    public final int flags;

    public AnonymousClass026(Class cls, Object obj, String str, String str2, int i) {
        super(cls, obj, str, str2, false);
        this.arity = i;
        this.flags = 0;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AnonymousClass026)) {
                if (!(obj instanceof InterfaceC004803o)) {
                    return false;
                }
                C08D c08d = this.A00;
                if (c08d == null) {
                    c08d = this;
                    this.A00 = this;
                }
                return obj.equals(c08d);
            }
            AnonymousClass026 anonymousClass026 = (AnonymousClass026) obj;
            if (!this.name.equals(anonymousClass026.name) || !this.signature.equals(anonymousClass026.signature) || this.flags != anonymousClass026.flags || this.arity != anonymousClass026.arity || !C02940Rv.A0D(this.receiver, anonymousClass026.receiver) || !C02940Rv.A0D(A01(), anonymousClass026.A01())) {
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
        if (c08d != this) {
            return c08d.toString();
        }
        String str = this.name;
        return "<init>".equals(str) ? "constructor (Kotlin reflection is not available)" : AnonymousClass002.A07("function ", str, " (Kotlin reflection is not available)");
    }

    @Override // X.C04I
    public final /* bridge */ /* synthetic */ C08D A00() {
        return super.A00();
    }

    @Override // X.C08H
    public final int getArity() {
        return this.arity;
    }

    public final int hashCode() {
        return (((A01() == null ? 0 : A01().hashCode() * 31) + this.name.hashCode()) * 31) + this.signature.hashCode();
    }
}
