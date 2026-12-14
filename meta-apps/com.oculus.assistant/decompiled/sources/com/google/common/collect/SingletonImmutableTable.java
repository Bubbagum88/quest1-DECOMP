package com.google.common.collect;

import com.google.common.collect.ImmutableTable;
import java.util.Collection;

/* loaded from: classes.dex */
public class SingletonImmutableTable extends ImmutableTable {
    public final Object singleColumnKey;
    public final Object singleRowKey;
    public final Object singleValue;

    @Override // X.C0Co
    public final int A02() {
        return 1;
    }

    @Override // com.google.common.collect.ImmutableTable
    public final ImmutableTable.SerializedForm A0D() {
        return ImmutableTable.SerializedForm.A00(this, new int[]{0}, new int[]{0});
    }

    @Override // com.google.common.collect.ImmutableTable, X.C0Co
    public final /* bridge */ /* synthetic */ Collection A04() {
        return new SingletonImmutableSet(this.singleValue);
    }

    @Override // com.google.common.collect.ImmutableTable
    /* renamed from: A08 */
    public final ImmutableCollection A04() {
        return new SingletonImmutableSet(this.singleValue);
    }

    @Override // com.google.common.collect.ImmutableTable
    public final ImmutableMap A09() {
        return ImmutableMap.of(this.singleColumnKey, (Object) ImmutableMap.of(this.singleRowKey, this.singleValue));
    }

    @Override // com.google.common.collect.ImmutableTable
    /* renamed from: A0A */
    public final ImmutableMap A05() {
        return ImmutableMap.of(this.singleRowKey, (Object) ImmutableMap.of(this.singleColumnKey, this.singleValue));
    }

    @Override // com.google.common.collect.ImmutableTable, X.C0Co
    /* renamed from: A0C */
    public final ImmutableSet A07() {
        return new SingletonImmutableSet(ImmutableTable.A01(this.singleRowKey, this.singleColumnKey, this.singleValue));
    }

    public SingletonImmutableTable(Object obj, Object obj2, Object obj3) {
        this.singleRowKey = obj;
        this.singleColumnKey = obj2;
        this.singleValue = obj3;
    }
}
