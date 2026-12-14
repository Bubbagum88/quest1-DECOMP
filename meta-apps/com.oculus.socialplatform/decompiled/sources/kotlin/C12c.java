package kotlin;

import java.io.Serializable;

/* renamed from: X.12c, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12c implements Serializable {
    public static final long serialVersionUID = -7482590109178395495L;
    public final InterfaceC067413f upstream;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("NotificationLite.Disposable[");
        A0j.append(this.upstream);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C12c(InterfaceC067413f interfaceC067413f) {
        this.upstream = interfaceC067413f;
    }
}
