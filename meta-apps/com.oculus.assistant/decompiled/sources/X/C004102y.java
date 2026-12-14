package X;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.RegularImmutableSortedSet;
import java.util.Arrays;
import java.util.Comparator;

/* renamed from: X.02y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004102y extends C05J {
    public final Comparator A00;

    @Override // X.C05J, X.AbstractC007705z
    /* renamed from: A03, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public final ImmutableSortedSet build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        Object[] objArr = this.A02;
        Comparator comparator = this.A00;
        int i = super.A00;
        if (i == 0) {
            regularImmutableSortedSet = ImmutableSortedSet.A00(comparator);
        } else {
            AnonymousClass037.A00(objArr, i);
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
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.asImmutableList(objArr, i2), comparator);
        }
        super.A00 = regularImmutableSortedSet.size();
        this.A01 = true;
        return regularImmutableSortedSet;
    }

    public C004102y(Comparator comparator) {
        this.A00 = comparator;
    }

    @Override // X.C05J
    public final /* bridge */ /* synthetic */ C05J A00(Object obj) {
        super.A00(obj);
        return this;
    }

    @Override // X.C05J
    public final /* bridge */ /* synthetic */ C05J A01(Object[] objArr) {
        super.A01(objArr);
        return this;
    }

    public final void A04(Object... objArr) {
        super.A01(objArr);
    }

    @Override // X.C05J, X.C0CY, X.AbstractC007705z
    public final /* bridge */ /* synthetic */ AbstractC007705z add(Object obj) {
        super.A00(obj);
        return this;
    }

    @Override // X.C05J, X.C0CY, X.AbstractC007705z
    public final /* bridge */ /* synthetic */ AbstractC007705z add(Object[] objArr) {
        super.A01(objArr);
        return this;
    }

    @Override // X.C05J, X.C0CY, X.AbstractC007705z
    public final /* bridge */ /* synthetic */ C0CY add(Object obj) {
        super.A00(obj);
        return this;
    }
}
