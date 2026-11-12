package com.facebook.react.common.mapbuffer;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C12060fs;
import X.C12270ga;
import X.InterfaceC441529l;
import X.InterfaceC45182Dl;
import android.util.SparseArray;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class WritableMapBuffer implements InterfaceC441529l {
    public final SparseArray<Object> A00 = AnonymousClass000.A0K();

    private final int[] getKeys() {
        SparseArray<Object> sparseArray = this.A00;
        int size = sparseArray.size();
        int[] iArr = new int[size];
        for (int i = 0; i < size; i++) {
            iArr[i] = sparseArray.keyAt(i);
        }
        return iArr;
    }

    private final Object[] getValues() {
        SparseArray<Object> sparseArray = this.A00;
        int size = sparseArray.size();
        Object[] objArr = new Object[size];
        for (int i = 0; i < size; i++) {
            Object objValueAt = sparseArray.valueAt(i);
            C12060fs.A0L(objValueAt);
            objArr[i] = objValueAt;
        }
        return objArr;
    }

    @Override // X.InterfaceC441529l
    public final boolean contains(int i) {
        return AnonymousClass000.A1V(this.A00.get(i));
    }

    @Override // X.InterfaceC441529l
    public final boolean getBoolean(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof Boolean) {
            return AnonymousClass000.A1W(obj);
        }
        throw AnonymousClass003.A0P(obj, Boolean.class, i);
    }

    @Override // X.InterfaceC441529l
    public final int getCount() {
        return this.A00.size();
    }

    @Override // X.InterfaceC441529l
    public final double getDouble(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof Double) {
            return AnonymousClass001.A00(obj);
        }
        throw AnonymousClass003.A0P(obj, Double.class, i);
    }

    @Override // X.InterfaceC441529l
    public final int getInt(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof Integer) {
            return AnonymousClass001.A0B(obj);
        }
        throw AnonymousClass003.A0P(obj, Integer.class, i);
    }

    @Override // X.InterfaceC441529l
    public final InterfaceC441529l getMapBuffer(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof InterfaceC441529l) {
            return (InterfaceC441529l) obj;
        }
        throw AnonymousClass003.A0P(obj, InterfaceC441529l.class, i);
    }

    @Override // X.InterfaceC441529l
    public final List<InterfaceC441529l> getMapBufferList(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof List) {
            return (List) obj;
        }
        throw AnonymousClass003.A0P(obj, List.class, i);
    }

    @Override // X.InterfaceC441529l
    public final String getString(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AbstractC10410d4.A00("Key not found: ", i);
        }
        if (obj instanceof String) {
            return (String) obj;
        }
        throw AnonymousClass003.A0P(obj, String.class, i);
    }

    @Override // java.lang.Iterable
    public final Iterator<InterfaceC45182Dl> iterator() {
        return new C12270ga(this);
    }
}
