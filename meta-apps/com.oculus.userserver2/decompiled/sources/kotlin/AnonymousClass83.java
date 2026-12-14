package kotlin;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.83, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass83<E> extends DE<E> {
    @CanIgnoreReturnValue
    public AnonymousClass83<E> A00(E e) {
        if (e == null) {
            throw null;
        }
        super.add((AnonymousClass83<E>) e);
        return this;
    }

    @Override // kotlin.FX
    /* renamed from: A02 */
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

    @CanIgnoreReturnValue
    public AnonymousClass83<E> A01(E... eArr) {
        super.add((Object[]) eArr);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ DE add(Object obj) {
        A00((AnonymousClass83<E>) obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ FX add(Object obj) {
        A00((AnonymousClass83<E>) obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ FX add(Object[] objArr) {
        A01(objArr);
        return this;
    }
}
