package X;

import com.google.common.collect.ImmutableMultiset;

/* renamed from: X.0v5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11440v5 {
    public final ImmutableMultiset A00;

    public final int A00(AbstractC11370uy abstractC11370uy, AbstractC11370uy... abstractC11370uyArr) {
        ImmutableMultiset immutableMultiset = this.A00;
        int A1f = immutableMultiset.A1f(abstractC11370uy);
        for (AbstractC11370uy abstractC11370uy2 : abstractC11370uyArr) {
            A1f += immutableMultiset.A1f(abstractC11370uy2);
        }
        return A1f;
    }

    public C11440v5(ImmutableMultiset immutableMultiset) {
        this.A00 = immutableMultiset;
    }
}
