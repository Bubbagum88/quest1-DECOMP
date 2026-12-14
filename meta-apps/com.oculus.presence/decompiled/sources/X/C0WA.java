package X;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;

/* renamed from: X.0WA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0WA extends AbstractC00430dp {
    public C0WA A00(Object obj) {
        if (obj == null) {
            throw null;
        }
        super.add(obj);
        return this;
    }

    @Override // X.AbstractC01990zT
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public ImmutableSet build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet A04 = ImmutableSet.A04(this.A02, i);
        this.A00 = A04.size();
        this.A01 = true;
        return A04;
    }

    public C0WA A01(Object... objArr) {
        super.add(objArr);
        return this;
    }

    @Override // X.AbstractC00430dp, X.AbstractC01990zT
    public /* bridge */ /* synthetic */ AbstractC00430dp add(Object obj) {
        A00(obj);
        return this;
    }

    @Override // X.AbstractC00430dp, X.AbstractC01990zT
    public /* bridge */ /* synthetic */ AbstractC01990zT add(Object obj) {
        A00(obj);
        return this;
    }

    @Override // X.AbstractC00430dp, X.AbstractC01990zT
    public /* bridge */ /* synthetic */ AbstractC01990zT add(Object[] objArr) {
        A01(objArr);
        return this;
    }
}
