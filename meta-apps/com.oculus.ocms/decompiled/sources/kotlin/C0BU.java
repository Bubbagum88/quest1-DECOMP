package kotlin;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0BU, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BU<E> extends C0S2<E> {
    @CanIgnoreReturnValue
    public C0BU<E> A02(Iterable<? extends E> iterable) {
        if (iterable == null) {
            throw null;
        }
        super.A01(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C0BU<E> A03(E e) {
        if (e == null) {
            throw null;
        }
        super.add((C0BU<E>) e);
        return this;
    }

    @Override // kotlin.AbstractC04520jq
    /* renamed from: A05 */
    public ImmutableSet<E> build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet<E> immutableSetA05 = ImmutableSet.A05(this.A02, i);
        this.A00 = immutableSetA05.size();
        this.A01 = true;
        return immutableSetA05;
    }

    @Override // kotlin.C0S2
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04520jq A01(Iterable iterable) {
        A02(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C0BU<E> A04(E... eArr) {
        super.add((Object[]) eArr);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C0S2 add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04520jq add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04520jq add(Object[] objArr) {
        A04(objArr);
        return this;
    }
}
