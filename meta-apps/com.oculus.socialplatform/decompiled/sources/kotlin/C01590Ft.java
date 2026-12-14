package kotlin;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0Ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01590Ft<E> extends C0p4<E> {
    @Override // kotlin.C1Fu
    /* renamed from: A05, reason: merged with bridge method [inline-methods] */
    public ImmutableSet<E> build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet<E> A04 = ImmutableSet.A04(this.A02, i);
        this.A00 = A04.size();
        this.A01 = true;
        return A04;
    }

    @Override // kotlin.C0p4
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C1Fu A01(Iterable iterable) {
        A02(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C01590Ft<E> A02(Iterable<? extends E> iterable) {
        super.A01(iterable);
        return this;
    }

    @CanIgnoreReturnValue
    public C01590Ft<E> A03(E e) {
        super.add((C01590Ft<E>) e);
        return this;
    }

    @CanIgnoreReturnValue
    public C01590Ft<E> A04(E... eArr) {
        super.add((Object[]) eArr);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C0p4 add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C1Fu add(Object obj) {
        A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C1Fu add(Object[] objArr) {
        A04(objArr);
        return this;
    }
}
