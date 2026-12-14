package kotlin;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.RegularImmutableSortedSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import java.util.Comparator;

/* renamed from: X.06o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005506o<E> extends C01590Ft<E> {
    public final Comparator<? super E> A00;

    @Override // kotlin.C01590Ft, kotlin.C1Fu
    /* renamed from: A06, reason: merged with bridge method [inline-methods] */
    public final ImmutableSortedSet<E> build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        Object[] objArr = this.A02;
        Comparator<? super E> comparator = this.A00;
        int i = super.A00;
        if (i == 0) {
            regularImmutableSortedSet = ImmutableSortedSet.A00(comparator);
        } else {
            C05480qz.A00(objArr, i);
            Arrays.sort(objArr, 0, i, comparator);
            int i2 = 1;
            for (int i3 = 1; i3 < i; i3++) {
                Object obj = objArr[i3];
                if (comparator.compare(obj, objArr[i2 - 1]) != 0) {
                    objArr[i2] = obj;
                    i2++;
                }
            }
            Arrays.fill(objArr, i2, i, (Object) null);
            if (i2 < (objArr.length >> 1)) {
                objArr = Arrays.copyOf(objArr, i2);
            }
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A0E(objArr, i2), comparator);
        }
        super.A00 = regularImmutableSortedSet.size();
        this.A01 = true;
        return regularImmutableSortedSet;
    }

    public C005506o(Comparator<? super E> comparator) {
        this.A00 = comparator;
    }

    @Override // kotlin.C01590Ft, kotlin.C0p4
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C1Fu A01(Iterable iterable) {
        super.A02(iterable);
        return this;
    }

    @Override // kotlin.C01590Ft
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C01590Ft A02(Iterable iterable) {
        super.A02(iterable);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C01590Ft
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C01590Ft A03(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C01590Ft
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C01590Ft A04(Object[] objArr) {
        super.A04(objArr);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: ([TE;)LX/06o<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @CanIgnoreReturnValue
    public final void A07(Object... objArr) {
        super.A04(objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C01590Ft, kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C0p4 add(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C01590Ft, kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C1Fu add(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C01590Ft, kotlin.C0p4, kotlin.C1Fu
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C1Fu add(Object[] objArr) {
        super.A04(objArr);
        return this;
    }
}
