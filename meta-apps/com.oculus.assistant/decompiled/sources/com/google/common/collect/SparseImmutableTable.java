package com.google.common.collect;

import X.AnonymousClass000;
import X.C01U;
import X.C03T;
import X.C0BB;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableTable;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class SparseImmutableTable extends RegularImmutableTable {
    public static final ImmutableTable A00;
    public final int[] cellColumnInRowIndices;
    public final int[] cellRowIndices;
    public final ImmutableMap columnMap;
    public final ImmutableMap rowMap;

    @Override // X.C0Co
    public final int A02() {
        return this.cellRowIndices.length;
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

    @Override // com.google.common.collect.RegularImmutableTable
    public final C0BB A0E(int i) {
        Map.Entry entry = (Map.Entry) this.rowMap.entrySet().asList().get(this.cellRowIndices[i]);
        ImmutableMap immutableMap = (ImmutableMap) entry.getValue();
        Map.Entry entry2 = (Map.Entry) immutableMap.entrySet().asList().get(this.cellColumnInRowIndices[i]);
        return ImmutableTable.A01(entry.getKey(), entry2.getKey(), entry2.getValue());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.RegularImmutableTable
    public final Object A0F(int i) {
        ImmutableMap immutableMap = (ImmutableMap) this.rowMap.values().asList().get(this.cellRowIndices[i]);
        return immutableMap.values().asList().get(this.cellColumnInRowIndices[i]);
    }

    static {
        ImmutableList of = ImmutableList.of();
        RegularImmutableSet regularImmutableSet = RegularImmutableSet.A05;
        A00 = new SparseImmutableTable(of, regularImmutableSet, regularImmutableSet);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public SparseImmutableTable(ImmutableList immutableList, ImmutableSet immutableSet, ImmutableSet immutableSet2) {
        ImmutableMap A002 = C03T.A00(immutableSet);
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        C01U it = immutableSet.iterator();
        while (it.hasNext()) {
            linkedHashMap.put(it.next(), new LinkedHashMap());
        }
        LinkedHashMap linkedHashMap2 = new LinkedHashMap();
        C01U it2 = immutableSet2.iterator();
        while (it2.hasNext()) {
            linkedHashMap2.put(it2.next(), new LinkedHashMap());
        }
        int[] iArr = new int[immutableList.size()];
        int[] iArr2 = new int[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            Tables$ImmutableCell tables$ImmutableCell = (Tables$ImmutableCell) ((C0BB) immutableList.get(i));
            Object obj = tables$ImmutableCell.rowKey;
            Object obj2 = tables$ImmutableCell.columnKey;
            Object obj3 = tables$ImmutableCell.value;
            iArr[i] = ((Integer) A002.get(obj)).intValue();
            Map map = (Map) linkedHashMap.get(obj);
            iArr2[i] = map.size();
            Object put = map.put(obj2, obj3);
            if (put != null) {
                StringBuilder A0M = AnonymousClass000.A0M(obj, "Duplicate value for row=");
                A0M.append(", column=");
                A0M.append(obj2);
                A0M.append(": ");
                A0M.append(obj3);
                throw AnonymousClass000.A09(AnonymousClass000.A0D(put, ", ", A0M));
            }
            ((Map) linkedHashMap2.get(obj2)).put(obj, obj3);
        }
        this.cellRowIndices = iArr;
        this.cellColumnInRowIndices = iArr2;
        ImmutableMap.Builder builder = new ImmutableMap.Builder(linkedHashMap.size());
        Iterator A0V = AnonymousClass000.A0V(linkedHashMap);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            builder.put(A0W.getKey(), ImmutableMap.copyOf((Map) A0W.getValue()));
        }
        this.rowMap = builder.build();
        ImmutableMap.Builder builder2 = new ImmutableMap.Builder(linkedHashMap2.size());
        Iterator A0V2 = AnonymousClass000.A0V(linkedHashMap2);
        while (A0V2.hasNext()) {
            Map.Entry A0W2 = AnonymousClass000.A0W(A0V2);
            builder2.put(A0W2.getKey(), ImmutableMap.copyOf((Map) A0W2.getValue()));
        }
        this.columnMap = builder2.build();
    }

    @Override // com.google.common.collect.ImmutableTable
    public final ImmutableTable.SerializedForm A0D() {
        ImmutableMap A002 = C03T.A00(A09().keySet());
        int[] iArr = new int[A0B().size()];
        C01U it = A0B().iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr[i] = ((Integer) A002.get(((Tables$ImmutableCell) ((C0BB) it.next())).columnKey)).intValue();
            i++;
        }
        return ImmutableTable.SerializedForm.A00(this, this.cellRowIndices, iArr);
    }
}
