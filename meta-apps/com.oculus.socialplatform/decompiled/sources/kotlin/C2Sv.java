package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.2Sv, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Sv extends C2Su implements C2T8 {
    @SinceKotlin(version = "1.4")
    public C2Sv(Class cls, Object obj, String str, String str2, int i) {
        super(obj, cls, str, str2, AnonymousClass001.A1S(i & 1, 1));
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C2Sv)) {
                if (!(obj instanceof C2T8)) {
                    return false;
                }
                C2Ss c2Ss = this.reflected;
                if (c2Ss == null) {
                    c2Ss = this;
                    this.reflected = this;
                }
                return obj.equals(c2Ss);
            }
            C2Su c2Su = (C2Su) obj;
            if (!getOwner().equals(c2Su.getOwner()) || !this.name.equals(c2Su.name) || !this.signature.equals(c2Su.signature) || !C2PO.A0Y(this.receiver, c2Su.receiver)) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        C2Ss c2Ss = this.reflected;
        if (c2Ss == null) {
            c2Ss = this;
            this.reflected = this;
        }
        return c2Ss != this ? c2Ss.toString() : C03K.A0C("property ", this.name, " (Kotlin reflection is not available)");
    }

    @SinceKotlin(version = "1.1")
    public final C2T8 A00() {
        return (C2T8) super.getReflected();
    }

    @Override // kotlin.C2Su
    public final /* bridge */ /* synthetic */ C2Ss getReflected() {
        return super.getReflected();
    }

    public final int hashCode() {
        return C1Gc.A0A(this.name, getOwner().hashCode() * 31) + this.signature.hashCode();
    }

    public C2Sv() {
    }
}
