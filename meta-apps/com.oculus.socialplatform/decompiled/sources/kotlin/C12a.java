package kotlin;

import java.io.Serializable;

/* renamed from: X.12a, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12a implements Serializable {
    public static final long serialVersionUID = -1322257508628817540L;
    public final C0xe upstream;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("NotificationLite.Subscription[");
        A0j.append(this.upstream);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C12a(C0xe c0xe) {
        this.upstream = c0xe;
    }
}
