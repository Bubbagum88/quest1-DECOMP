package com.google.common.collect;

import X.C003702m;
import X.C0BB;

/* loaded from: classes.dex */
public abstract class RegularImmutableTable extends ImmutableTable {

    public final class CellSet extends IndexedImmutableSet {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A05() {
            return false;
        }

        public CellSet() {
        }

        @Override // com.google.common.collect.IndexedImmutableSet
        public final /* bridge */ /* synthetic */ Object A08(int i) {
            return RegularImmutableTable.this.A0E(i);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof C0BB)) {
                return false;
            }
            Tables$ImmutableCell tables$ImmutableCell = (Tables$ImmutableCell) ((C0BB) obj);
            Object A03 = RegularImmutableTable.this.A03(tables$ImmutableCell.rowKey, tables$ImmutableCell.columnKey);
            return A03 != null && A03.equals(tables$ImmutableCell.value);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return RegularImmutableTable.this.A02();
        }
    }

    /* JADX INFO: Add missing generic type declarations: [V] */
    public final class Values<V> extends ImmutableList<V> {
        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A05() {
            return true;
        }

        @Override // java.util.List
        public final Object get(int i) {
            return RegularImmutableTable.this.A0F(i);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return RegularImmutableTable.this.A02();
        }

        public /* synthetic */ Values(C003702m c003702m, RegularImmutableTable regularImmutableTable) {
            this();
        }

        public Values() {
        }
    }

    public abstract C0BB A0E(int i);

    public abstract Object A0F(int i);

    public static RegularImmutableTable A00(ImmutableList immutableList, ImmutableSet immutableSet, ImmutableSet immutableSet2) {
        return ((long) immutableList.size()) > (((long) immutableSet.size()) * ((long) immutableSet2.size())) / 2 ? new DenseImmutableTable(immutableList, immutableSet, immutableSet2) : new SparseImmutableTable(immutableList, immutableSet, immutableSet2);
    }

    @Override // com.google.common.collect.ImmutableTable, X.C0Co
    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final ImmutableCollection A04() {
        return A02() == 0 ? ImmutableList.of() : new Values(null, this);
    }

    @Override // com.google.common.collect.ImmutableTable, X.C0Co
    /* renamed from: A0C, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet A07() {
        return A02() == 0 ? RegularImmutableSet.A05 : new CellSet();
    }
}
