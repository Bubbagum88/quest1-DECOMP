package com.google.common.collect;

import X.C0BB;
import X.C0Co;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import java.io.Serializable;
import java.util.Collection;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableTable extends C0Co implements Serializable {

    public final class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final int[] cellColumnIndices;
        public final int[] cellRowIndices;
        public final Object[] cellValues;
        public final Object[] columnKeys;
        public final Object[] rowKeys;

        public Object readResolve() {
            Object[] objArr = this.cellValues;
            int length = objArr.length;
            if (length == 0) {
                return SparseImmutableTable.A00;
            }
            int i = 0;
            if (length == 1) {
                return new SingletonImmutableTable(this.rowKeys[0], this.columnKeys[0], objArr[0]);
            }
            ImmutableList.Builder builder = new ImmutableList.Builder(length);
            while (true) {
                Object[] objArr2 = this.cellValues;
                if (i >= objArr2.length) {
                    return RegularImmutableTable.A00(builder.build(), ImmutableSet.A03(this.rowKeys), ImmutableSet.A03(this.columnKeys));
                }
                builder.add((Object) ImmutableTable.A01(this.rowKeys[this.cellRowIndices[i]], this.columnKeys[this.cellColumnIndices[i]], objArr2[i]));
                i++;
            }
        }

        public SerializedForm(int[] iArr, int[] iArr2, Object[] objArr, Object[] objArr2, Object[] objArr3) {
            this.rowKeys = objArr;
            this.columnKeys = objArr2;
            this.cellValues = objArr3;
            this.cellRowIndices = iArr;
            this.cellColumnIndices = iArr2;
        }

        public static SerializedForm A00(ImmutableTable immutableTable, int[] iArr, int[] iArr2) {
            Object[] array = immutableTable.A05().keySet().toArray();
            Object[] array2 = immutableTable.A09().keySet().toArray();
            Collection collection = immutableTable.A00;
            if (collection == null) {
                collection = immutableTable.A04();
                immutableTable.A00 = collection;
            }
            return new SerializedForm(iArr, iArr2, array, array2, ((ImmutableCollection) collection).toArray());
        }
    }

    @Override // X.C0Co
    /* renamed from: A08 */
    public abstract ImmutableCollection A04();

    public abstract ImmutableMap A09();

    @Override // X.C0Co
    /* renamed from: A0A, reason: merged with bridge method [inline-methods] */
    public abstract ImmutableMap A05();

    @Override // X.C0Co
    /* renamed from: A0C */
    public abstract ImmutableSet A07();

    public abstract SerializedForm A0D();

    public static C0BB A01(Object obj, Object obj2, Object obj3) {
        Preconditions.checkNotNull(obj, "rowKey");
        Preconditions.checkNotNull(obj2, "columnKey");
        Preconditions.checkNotNull(obj3, "value");
        return new Tables$ImmutableCell(obj, obj2, obj3);
    }

    @Override // X.C0Co
    public final /* bridge */ /* synthetic */ Set A06() {
        return super.A06();
    }

    public final ImmutableSet A0B() {
        return (ImmutableSet) super.A06();
    }

    public final Object writeReplace() {
        return A0D();
    }
}
