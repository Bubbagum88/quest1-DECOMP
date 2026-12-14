package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.13x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C068413x<T> {
    public static final C068413x<Object> A01 = new C068413x<>(null);
    public final Object A00;

    @Nullable
    public final Throwable A00() {
        Object obj = this.A00;
        if (C12Z.isError(obj)) {
            return C12Z.getError(obj);
        }
        return null;
    }

    public final boolean A01() {
        Object obj = this.A00;
        return (obj == null || C12Z.isError(obj)) ? false : true;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C068413x)) {
            return false;
        }
        Object obj2 = this.A00;
        Object obj3 = ((C068413x) obj).A00;
        if (obj2 != obj3) {
            return obj2 != null && obj2.equals(obj3);
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A04(this.A00);
    }

    public final String toString() {
        StringBuilder A0h;
        Object obj = this.A00;
        if (obj == null) {
            return "OnCompleteNotification";
        }
        if (C12Z.isError(obj)) {
            A0h = AnonymousClass001.A0j("OnErrorNotification[");
            A0h.append(C12Z.getError(obj));
        } else {
            A0h = AnonymousClass001.A0h(obj, "OnNextNotification[");
        }
        return AnonymousClass001.A0Z("]", A0h);
    }

    public C068413x(Object obj) {
        this.A00 = obj;
    }
}
