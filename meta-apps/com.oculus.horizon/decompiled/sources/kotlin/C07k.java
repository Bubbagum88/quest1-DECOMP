package kotlin;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.07k, reason: invalid class name */
/* loaded from: classes.dex */
public class C07k<E> extends C0Mq<E> {
    @CanIgnoreReturnValue
    public C07k<E> A02(Iterable<? extends E> iterable) {
        if (iterable == null) {
            throw null;
        }
        super.A01(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C07k<E> A03(E e) {
        if (e == null) {
            throw null;
        }
        super.add((C07k<E>) e);
        return this;
    }

    @Override // kotlin.AbstractC04170eE
    /* renamed from: A05 */
    public ImmutableSet<E> build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet<E> immutableSetA04 = ImmutableSet.A04(this.A02, i);
        this.A00 = immutableSetA04.size();
        this.A01 = true;
        return immutableSetA04;
    }

    @Override // kotlin.C0Mq
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04170eE A01(Iterable iterable) {
        A02(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C07k<E> A04(E... eArr) {
        super.add((Object[]) eArr);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C0Mq add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04170eE add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC04170eE add(Object[] objArr) {
        A04(objArr);
        return this;
    }
}
