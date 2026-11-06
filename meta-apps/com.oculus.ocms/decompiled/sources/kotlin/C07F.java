package kotlin;

import com.google.common.collect.ImmutableList;

/* renamed from: X.07F, reason: invalid class name */
/* loaded from: classes.dex */
public class C07F<E> extends C0Bp<E> {
    public final ImmutableList<E> A00;

    @Override // kotlin.C0Bp
    public final E A00(int i) {
        return this.A00.get(i);
    }

    public C07F(ImmutableList<E> immutableList, int i) {
        super(immutableList.size(), i);
        this.A00 = immutableList;
    }
}
