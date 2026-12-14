package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.3y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00333y extends C4s implements InterfaceC00374j {
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AbstractC00333y)) {
                if (!(obj instanceof InterfaceC00374j)) {
                    return false;
                }
                C6o c6o = this.A00;
                if (c6o == null) {
                    c6o = this;
                    this.A00 = this;
                }
                return obj.equals(c6o);
            }
            C4s c4s = (C4s) obj;
            if (!A00().equals(c4s.A00()) || !this.name.equals(c4s.name) || !this.signature.equals(c4s.signature) || !DA.A09(this.receiver, c4s.receiver)) {
                return false;
            }
        }
        return true;
    }

    @SinceKotlin(version = "1.4")
    public AbstractC00333y(Class cls, Object obj) {
        super(cls, obj, "classSimpleName", "getClassSimpleName(Ljava/lang/Object;)Ljava/lang/String;", true);
    }

    public final String toString() {
        C6o c6o = this.A00;
        if (c6o == null) {
            c6o = this;
            this.A00 = this;
        }
        return c6o != this ? c6o.toString() : AnonymousClass08.A05("property ", this.name, " (Kotlin reflection is not available)");
    }

    public final int hashCode() {
        return (((A00().hashCode() * 31) + this.name.hashCode()) * 31) + this.signature.hashCode();
    }

    public AbstractC00333y() {
    }
}
