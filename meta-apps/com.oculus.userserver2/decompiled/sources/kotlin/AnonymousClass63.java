package kotlin;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.RegularImmutableSortedSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import java.util.Comparator;

/* renamed from: X.63, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass63<E> extends AnonymousClass83<E> {
    public final Comparator<? super E> A00;

    @Override // kotlin.AnonymousClass83, kotlin.FX
    /* renamed from: A03, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public final ImmutableSortedSet<E> build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        Object[] objArr = this.A02;
        Comparator<? super E> comparator = this.A00;
        int i = super.A00;
        if (i == 0) {
            regularImmutableSortedSet = ImmutableSortedSet.A01(comparator);
        } else {
            C5w.A00(objArr, i);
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
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A0D(objArr, i2), comparator);
        }
        super.A00 = regularImmutableSortedSet.size();
        this.A01 = true;
        return regularImmutableSortedSet;
    }

    public AnonymousClass63(Comparator<? super E> comparator) {
        if (comparator == null) {
            throw null;
        }
        this.A00 = comparator;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass83
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AnonymousClass83 A00(Object obj) {
        super.A00((AnonymousClass63<E>) obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass83
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AnonymousClass83 A01(Object[] objArr) {
        super.A01(objArr);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: ([TE;)LX/63<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @CanIgnoreReturnValue
    public final void A04(Object... objArr) {
        super.A01(objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass83, kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ DE add(Object obj) {
        super.A00((AnonymousClass63<E>) obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass83, kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ FX add(Object obj) {
        super.A00((AnonymousClass63<E>) obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass83, kotlin.DE, kotlin.FX
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ FX add(Object[] objArr) {
        super.A01(objArr);
        return this;
    }
}
