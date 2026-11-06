package kotlin;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.RegularImmutableSortedSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import java.util.Comparator;

/* renamed from: X.07A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07A<E> extends C0BU<E> {
    public final Comparator<? super E> A00;

    @Override // kotlin.C0BU, kotlin.AbstractC04520jq
    /* renamed from: A06, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public final ImmutableSortedSet<E> build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        Object[] objArrCopyOf = this.A02;
        Comparator<? super E> comparator = this.A00;
        int i = super.A00;
        if (i == 0) {
            regularImmutableSortedSet = ImmutableSortedSet.A01(comparator);
        } else {
            C04300j9.A00(objArrCopyOf, i);
            Arrays.sort(objArrCopyOf, 0, i, comparator);
            int i2 = 1;
            for (int i3 = 1; i3 < i; i3++) {
                Object obj = objArrCopyOf[i3];
                if (comparator.compare(obj, objArrCopyOf[i2 - 1]) != 0) {
                    objArrCopyOf[i2] = obj;
                    i2++;
                }
            }
            Arrays.fill(objArrCopyOf, i2, i, (Object) null);
            if (i2 < (objArrCopyOf.length >> 1)) {
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, i2);
            }
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A0E(objArrCopyOf, i2), comparator);
        }
        super.A00 = regularImmutableSortedSet.size();
        this.A01 = true;
        return regularImmutableSortedSet;
    }

    public C07A(Comparator<? super E> comparator) {
        if (comparator == null) {
            throw null;
        }
        this.A00 = comparator;
    }

    @Override // kotlin.C0BU, kotlin.C0S2
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04520jq A01(Iterable iterable) {
        super.A02(iterable);
        return this;
    }

    @Override // kotlin.C0BU
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C0BU A02(Iterable iterable) {
        super.A02(iterable);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0BU
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C0BU A03(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0BU
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C0BU A04(Object[] objArr) {
        super.A04(objArr);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: ([TE;)LX/07A<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @CanIgnoreReturnValue
    public final void A07(Object... objArr) {
        super.A04(objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0BU, kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C0S2 add(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0BU, kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04520jq add(Object obj) {
        super.A03(obj);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0BU, kotlin.C0S2, kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04520jq add(Object[] objArr) {
        super.A04(objArr);
        return this;
    }
}
