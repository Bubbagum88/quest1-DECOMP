package kotlin;

import com.google.common.collect.ImmutableList;

/* renamed from: X.05V, reason: invalid class name */
/* loaded from: classes.dex */
public class C05V<E> extends AnonymousClass081<E> {
    public final ImmutableList<E> A00;

    @Override // kotlin.AnonymousClass081
    public final E A00(int i) {
        return this.A00.get(i);
    }

    public C05V(ImmutableList<E> immutableList, int i) {
        super(immutableList.size(), i);
        this.A00 = immutableList;
    }
}
