package X;

import java.util.Set;

/* renamed from: X.07v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC005007v<E> extends C0ID<E> implements C0YT<E> {
    @Override // X.C0YT
    public final int A19(Object obj, int i) {
        return ((AnonymousClass029) this).A03.A19(obj, i);
    }

    @Override // X.C0YT
    public final int A1t(Object obj) {
        return ((AnonymousClass029) this).A03.A1t(obj);
    }

    public abstract Set A2F();

    @Override // X.C0YT
    public final int A70(Object obj, int i) {
        return ((AnonymousClass029) this).A03.A70(obj, i);
    }

    @Override // X.C0YT
    public final int A7T(Object obj, int i) {
        return ((AnonymousClass029) this).A03.A7T(obj, i);
    }

    @Override // X.C0YT
    public final boolean A7U(Object obj, int i, int i2) {
        return ((AnonymousClass029) this).A03.A7U(obj, i, i2);
    }

    public abstract Set entrySet();

    @Override // java.util.Collection, X.C0YT
    public final int hashCode() {
        return ((AnonymousClass029) this).A03.hashCode();
    }

    @Override // java.util.Collection, X.C0YT
    public final boolean equals(Object obj) {
        return obj == this || ((AnonymousClass029) this).A03.equals(obj);
    }
}
