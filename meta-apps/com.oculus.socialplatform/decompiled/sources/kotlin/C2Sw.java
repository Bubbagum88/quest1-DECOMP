package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.2Sw, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Sw extends C2Su implements C2Sx, C2T6 {
    public final int arity;

    @SinceKotlin(version = "1.4")
    public final int flags;

    @SinceKotlin(version = "1.1")
    public C2Sw(int i, Object obj) {
        this(i, obj, null, null, null, 0);
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C2Sw)) {
                if (!(obj instanceof C2Sx)) {
                    return false;
                }
                C2Ss c2Ss = this.reflected;
                if (c2Ss == null) {
                    c2Ss = this;
                    this.reflected = this;
                }
                return obj.equals(c2Ss);
            }
            C2Sw c2Sw = (C2Sw) obj;
            if (!this.name.equals(c2Sw.name) || !this.signature.equals(c2Sw.signature) || this.flags != c2Sw.flags || this.arity != c2Sw.arity || !C2PO.A0Y(this.receiver, c2Sw.receiver) || !C2PO.A0Y(getOwner(), c2Sw.getOwner())) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C2Su
    @SinceKotlin(version = "1.1")
    public C2Ss computeReflected() {
        return this;
    }

    @Override // kotlin.C2T6
    public int getArity() {
        return this.arity;
    }

    public String toString() {
        C2Ss c2Ss = this.reflected;
        if (c2Ss == null) {
            c2Ss = this;
            this.reflected = this;
        }
        if (c2Ss != this) {
            return c2Ss.toString();
        }
        String str = this.name;
        return "<init>".equals(str) ? "constructor (Kotlin reflection is not available)" : C03K.A0C("function ", str, " (Kotlin reflection is not available)");
    }

    @Override // kotlin.C2Su
    @SinceKotlin(version = "1.1")
    public C2Sx getReflected() {
        return (C2Sx) super.getReflected();
    }

    public int hashCode() {
        return C1Gc.A0A(this.name, getOwner() == null ? 0 : getOwner().hashCode() * 31) + this.signature.hashCode();
    }

    @Override // kotlin.C2Sx
    @SinceKotlin(version = "1.1")
    public boolean isExternal() {
        return ((C2Sx) super.getReflected()).isExternal();
    }

    @Override // kotlin.C2Sx
    @SinceKotlin(version = "1.1")
    public boolean isInfix() {
        return ((C2Sx) super.getReflected()).isInfix();
    }

    @Override // kotlin.C2Sx
    @SinceKotlin(version = "1.1")
    public boolean isInline() {
        return ((C2Sx) super.getReflected()).isInline();
    }

    @Override // kotlin.C2Sx
    @SinceKotlin(version = "1.1")
    public boolean isOperator() {
        return ((C2Sx) super.getReflected()).isOperator();
    }

    @Override // kotlin.C2Su, kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public boolean isSuspend() {
        return ((C2Sx) super.getReflected()).isSuspend();
    }

    public C2Sw(int i) {
        this(i, C2Su.NO_RECEIVER, null, null, null, 0);
    }

    @Override // kotlin.C2Su
    public /* bridge */ /* synthetic */ C2Ss getReflected() {
        return super.getReflected();
    }

    @SinceKotlin(version = "1.4")
    public C2Sw(int i, Object obj, Class cls, String str, String str2, int i2) {
        super(obj, cls, str, str2, AnonymousClass001.A1S(i2 & 1, 1));
        this.arity = i;
        this.flags = i2 >> 1;
    }
}
