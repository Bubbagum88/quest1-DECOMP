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

/* renamed from: X.0Rs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02190Rs<K, V> extends ImmutableMap.Builder<K, V> {
    public final Comparator<? super K> A00;
    public transient Object[] A01;
    public transient Object[] A02;

    public C02190Rs(Comparator<? super K> comparator) {
        super(4);
        if (comparator == null) {
            throw null;
        }
        this.A00 = comparator;
        this.A01 = new Object[4];
        this.A02 = new Object[4];
    }

    @Override // com.google.common.collect.ImmutableMap.Builder
    public final /* bridge */ /* synthetic */ ImmutableMap build() {
        RegularImmutableSortedSet regularImmutableSortedSet;
        ImmutableList immutableListA06;
        int i = super.A00;
        if (i == 0) {
            return ImmutableSortedMap.A03(this.A00);
        }
        if (i != 1) {
            Object[] objArrCopyOf = Arrays.copyOf(this.A01, i);
            Comparator<? super K> comparator = this.A00;
            Arrays.sort(objArrCopyOf, comparator);
            Object[] objArr = new Object[super.A00];
            for (int i2 = 0; i2 < super.A00; i2++) {
                if (i2 > 0) {
                    int i3 = i2 - 1;
                    if (comparator.compare(objArrCopyOf[i3], objArrCopyOf[i2]) == 0) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("keys required to be distinct but compared as equal: ");
                        sbA0Y.append(objArrCopyOf[i3]);
                        sbA0Y.append(" and ");
                        throw AnonymousClass000.A0G(AnonymousClass000.A0O(objArrCopyOf[i2], sbA0Y));
                    }
                }
                objArr[Arrays.binarySearch(objArrCopyOf, this.A01[i2], comparator)] = this.A02[i2];
            }
            regularImmutableSortedSet = new RegularImmutableSortedSet(ImmutableList.A0B(objArrCopyOf), comparator);
            immutableListA06 = ImmutableList.A0B(objArr);
        } else {
            Comparator<? super K> comparator2 = this.A00;
            Object obj = this.A01[0];
            Object obj2 = this.A02[0];
            ImmutableList immutableListA062 = ImmutableList.A06(obj);
            if (comparator2 == null) {
                throw null;
            }
            regularImmutableSortedSet = new RegularImmutableSortedSet(immutableListA062, comparator2);
            immutableListA06 = ImmutableList.A06(obj2);
        }
        return new ImmutableSortedMap(immutableListA06, null, regularImmutableSortedSet);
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
            int iA00 = AnonymousClass000.A00(length, i);
            this.A01 = Arrays.copyOf(objArr, iA00);
            this.A02 = Arrays.copyOf(this.A02, iA00);
        }
        C0k8.A00(obj, obj2);
        Object[] objArr2 = this.A01;
        int i2 = super.A00;
        objArr2[i2] = obj;
        this.A02[i2] = obj2;
        super.A00 = i2 + 1;
        return this;
    }
}
