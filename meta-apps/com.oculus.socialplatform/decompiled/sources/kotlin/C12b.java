package kotlin;

import java.io.Serializable;

/* renamed from: X.12b, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12b implements Serializable {
    public static final long serialVersionUID = -8759979445933046293L;
    public final Throwable e;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C12b)) {
            return false;
        }
        Throwable th = this.e;
        Throwable th2 = ((C12b) obj).e;
        if (th != th2) {
            return th != null && th.equals(th2);
        }
        return true;
    }

    public final int hashCode() {
        return this.e.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("NotificationLite.Error[");
        A0j.append(this.e);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C12b(Throwable th) {
        this.e = th;
    }
}
