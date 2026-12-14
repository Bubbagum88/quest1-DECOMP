package com.google.common.collect;

import X.AnonymousClass000;
import X.C03T;
import X.C0BB;
import com.google.common.base.Strings;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableTable;
import java.lang.reflect.Array;
import java.util.Map;

/* loaded from: classes.dex */
public final class DenseImmutableTable extends RegularImmutableTable {
    public final int[] cellColumnIndices;
    public final int[] cellRowIndices;
    public final int[] columnCounts;
    public final ImmutableMap columnKeyToIndex;
    public final ImmutableMap columnMap;
    public final int[] rowCounts;
    public final ImmutableMap rowKeyToIndex;
    public final ImmutableMap rowMap;
    public final Object[][] values;

    /* JADX INFO: Add missing generic type declarations: [R, V] */
    public final class Column<R, V> extends ImmutableArrayMap<R, V> {
        public final int columnIndex;

        @Override // com.google.common.collect.ImmutableMap
        public final boolean isPartialView() {
            return true;
        }

        public Column(int i) {
            super(DenseImmutableTable.this.columnCounts[i]);
            this.columnIndex = i;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final ImmutableMap A00() {
            return DenseImmutableTable.this.rowKeyToIndex;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final Object A01(int i) {
            return DenseImmutableTable.this.values[i][this.columnIndex];
        }
    }

    /* JADX INFO: Add missing generic type declarations: [R, C, V] */
    public final class ColumnMap<C, R, V> extends ImmutableArrayMap<C, ImmutableMap<R, V>> {
        @Override // com.google.common.collect.ImmutableMap
        public final boolean isPartialView() {
            return false;
        }

        public ColumnMap() {
            super(DenseImmutableTable.this.columnCounts.length);
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final ImmutableMap A00() {
            return DenseImmutableTable.this.columnKeyToIndex;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final /* bridge */ /* synthetic */ Object A01(int i) {
            return DenseImmutableTable.this.new Column(i);
        }
    }

    public abstract class ImmutableArrayMap<K, V> extends ImmutableMap.IteratorBasedImmutableMap<K, V> {
        public final int size;

        public abstract ImmutableMap A00();

        public abstract Object A01(int i);

        @Override // com.google.common.collect.ImmutableMap.IteratorBasedImmutableMap, com.google.common.collect.ImmutableMap
        public final ImmutableSet createKeySet() {
            return this.size == A00().size() ? A00().keySet() : new ImmutableMapKeySet(this);
        }

        public ImmutableArrayMap(int i) {
            this.size = i;
        }

        @Override // com.google.common.collect.ImmutableMap, java.util.Map
        public final Object get(Object obj) {
            Integer num = (Integer) A00().get(obj);
            if (num == null) {
                return null;
            }
            return A01(num.intValue());
        }

        @Override // java.util.Map
        public final int size() {
            return this.size;
        }
    }

    /* JADX INFO: Add missing generic type declarations: [C, V] */
    public final class Row<C, V> extends ImmutableArrayMap<C, V> {
        public final int rowIndex;

        @Override // com.google.common.collect.ImmutableMap
        public final boolean isPartialView() {
            return true;
        }

        public Row(int i) {
            super(DenseImmutableTable.this.rowCounts[i]);
            this.rowIndex = i;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final ImmutableMap A00() {
            return DenseImmutableTable.this.columnKeyToIndex;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final Object A01(int i) {
            return DenseImmutableTable.this.values[this.rowIndex][i];
        }
    }

    /* JADX INFO: Add missing generic type declarations: [R, C, V] */
    public final class RowMap<C, R, V> extends ImmutableArrayMap<R, ImmutableMap<C, V>> {
        @Override // com.google.common.collect.ImmutableMap
        public final boolean isPartialView() {
            return false;
        }

        public RowMap() {
            super(DenseImmutableTable.this.rowCounts.length);
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final ImmutableMap A00() {
            return DenseImmutableTable.this.rowKeyToIndex;
        }

        @Override // com.google.common.collect.DenseImmutableTable.ImmutableArrayMap
        public final /* bridge */ /* synthetic */ Object A01(int i) {
            return DenseImmutableTable.this.new Row(i);
        }
    }

    @Override // X.C0Co
    public final int A02() {
        return this.cellRowIndices.length;
    }

    @Override // X.C0Co
    public final Object A03(Object obj, Object obj2) {
        Integer num = (Integer) this.rowKeyToIndex.get(obj);
        Integer num2 = (Integer) this.columnKeyToIndex.get(obj2);
        if (num == null || num2 == null) {
            return null;
        }
        return this.values[num.intValue()][num2.intValue()];
    }

    @Override // com.google.common.collect.ImmutableTable, X.C0Co
    public final /* bridge */ /* synthetic */ Map A05() {
        return ImmutableMap.copyOf((Map) this.rowMap);
    }

    @Override // com.google.common.collect.ImmutableTable
    public final ImmutableMap A09() {
        return ImmutableMap.copyOf((Map) this.columnMap);
    }

    @Override // com.google.common.collect.ImmutableTable
    /* renamed from: A0A */
    public final ImmutableMap A05() {
        return ImmutableMap.copyOf((Map) this.rowMap);
    }

    @Override // com.google.common.collect.ImmutableTable
    public final ImmutableTable.SerializedForm A0D() {
        return ImmutableTable.SerializedForm.A00(this, this.cellRowIndices, this.cellColumnIndices);
    }

    @Override // com.google.common.collect.RegularImmutableTable
    public final C0BB A0E(int i) {
        int i2 = this.cellRowIndices[i];
        int i3 = this.cellColumnIndices[i];
        return ImmutableTable.A01(A05().keySet().asList().get(i2), A09().keySet().asList().get(i3), this.values[i2][i3]);
    }

    @Override // com.google.common.collect.RegularImmutableTable
    public final Object A0F(int i) {
        return this.values[this.cellRowIndices[i]][this.cellColumnIndices[i]];
    }

    /* JADX WARN: Multi-variable type inference failed */
    public DenseImmutableTable(ImmutableList immutableList, ImmutableSet immutableSet, ImmutableSet immutableSet2) {
        this.values = (Object[][]) Array.newInstance((Class<?>) Object.class, immutableSet.size(), immutableSet2.size());
        ImmutableMap A00 = C03T.A00(immutableSet);
        this.rowKeyToIndex = A00;
        ImmutableMap A002 = C03T.A00(immutableSet2);
        this.columnKeyToIndex = A002;
        this.rowCounts = new int[A00.size()];
        this.columnCounts = new int[A002.size()];
        int[] iArr = new int[immutableList.size()];
        int[] iArr2 = new int[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            C0BB c0bb = (C0BB) immutableList.get(i);
            Tables$ImmutableCell tables$ImmutableCell = (Tables$ImmutableCell) c0bb;
            Object obj = tables$ImmutableCell.rowKey;
            Object obj2 = tables$ImmutableCell.columnKey;
            int intValue = ((Integer) this.rowKeyToIndex.get(obj)).intValue();
            int intValue2 = ((Integer) this.columnKeyToIndex.get(obj2)).intValue();
            if (!AnonymousClass000.A0m(this.values[intValue][intValue2])) {
                throw AnonymousClass000.A09(Strings.lenientFormat("duplicate key: (%s, %s)", obj, obj2));
            }
            this.values[intValue][intValue2] = ((Tables$ImmutableCell) c0bb).value;
            int[] iArr3 = this.rowCounts;
            iArr3[intValue] = iArr3[intValue] + 1;
            int[] iArr4 = this.columnCounts;
            iArr4[intValue2] = iArr4[intValue2] + 1;
            iArr[i] = intValue;
            iArr2[i] = intValue2;
        }
        this.cellRowIndices = iArr;
        this.cellColumnIndices = iArr2;
        this.rowMap = new RowMap();
        this.columnMap = new ColumnMap();
    }
}
