package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSortedMap;
import com.google.common.collect.RegularImmutableSortedSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Map;

/* renamed from: X.0ov, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05110ov<K, V> extends ImmutableMap.Builder<K, V> {
    public final Comparator<? super K> A00;
    public transient Object[] A01;
    public transient Object[] A02;

    public C05110ov(Comparator<? super K> comparator) {
        super(4);
        this.A00 = comparator;
        this.A01 = new Object[4];
        this.A02 = new Object[4];
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    public final /* bridge */ /* synthetic */ ImmutableMap build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        ImmutableList A06;
        int i = super.A00;
        if (i == 0) {
            return ImmutableSortedMap.A01(this.A00);
        }
        if (i != 1) {
            Object[] copyOf = Arrays.copyOf(this.A01, i);
            Comparator<? super K> comparator = this.A00;
            Arrays.sort(copyOf, comparator);
            Object[] objArr = new Object[super.A00];
            for (int i2 = 0; i2 < super.A00; i2++) {
                if (i2 > 0) {
                    int i3 = i2 - 1;
                    if (comparator.compare(copyOf[i3], copyOf[i2]) == 0) {
                        StringBuilder A0j = AnonymousClass001.A0j("keys required to be distinct but compared as equal: ");
                        A0j.append(copyOf[i3]);
                        A0j.append(" and ");
                        throw AnonymousClass001.A0M(AnonymousClass001.A0W(copyOf[i2], A0j));
                    }
                }
                objArr[Arrays.binarySearch(copyOf, this.A01[i2], comparator)] = this.A02[i2];
            }
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A0B(copyOf), comparator);
            A06 = ImmutableList.A0B(objArr);
        } else {
            Comparator<? super K> comparator2 = this.A00;
            Object obj = this.A01[0];
            Object obj2 = this.A02[0];
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A06(obj), comparator2);
            A06 = ImmutableList.A06(obj2);
        }
        return new ImmutableSortedMap(A06, null, regularImmutableSortedSet);
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    @Beta
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder A00(Iterable iterable) {
        super.A00(iterable);
        return this;
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder A01(Map map) {
        super.A01(map);
        return this;
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder put(Map.Entry entry) {
        super.put(entry);
        return this;
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ ImmutableMap.Builder put(Object obj, Object obj2) {
        int i = super.A00 + 1;
        Object[] objArr = this.A01;
        int length = objArr.length;
        if (i > length) {
            int A01 = AnonymousClass001.A01(length, i);
            this.A01 = Arrays.copyOf(objArr, A01);
            this.A02 = Arrays.copyOf(this.A02, A01);
        }
        C1FD.A01(obj, obj2);
        Object[] objArr2 = this.A01;
        int i2 = super.A00;
        objArr2[i2] = obj;
        this.A02[i2] = obj2;
        super.A00 = i2 + 1;
        return this;
    }
}
