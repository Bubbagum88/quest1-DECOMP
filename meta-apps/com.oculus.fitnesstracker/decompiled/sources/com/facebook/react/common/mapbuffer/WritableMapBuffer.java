package com.facebook.react.common.mapbuffer;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0Q7;
import X.C0QD;
import X.C0U5;
import android.util.SparseArray;
import com.facebook.redex.IDxObjectShape1S0101000;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class WritableMapBuffer implements C0QD {
    public final SparseArray A00 = new SparseArray();

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return new IDxObjectShape1S0101000(this, 1);
    }

    private final int[] getKeys() {
        SparseArray sparseArray = this.A00;
        int size = sparseArray.size();
        int[] iArr = new int[size];
        for (int i = 0; i < size; i++) {
            iArr[i] = sparseArray.keyAt(i);
        }
        return iArr;
    }

    private final Object[] getValues() {
        SparseArray sparseArray = this.A00;
        int size = sparseArray.size();
        Object[] objArr = new Object[size];
        for (int i = 0; i < size; i++) {
            Object valueAt = sparseArray.valueAt(i);
            C0U5.A01(valueAt);
            objArr[i] = valueAt;
        }
        return objArr;
    }

    @Override // X.C0QD
    public final boolean contains(int i) {
        return AnonymousClass000.A1T(this.A00.get(i));
    }

    @Override // X.C0QD
    public final boolean getBoolean(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        if (obj instanceof Boolean) {
            return AnonymousClass000.A1V(obj);
        }
        throw AnonymousClass000.A0F(Boolean.class, obj, AnonymousClass000.A0h("Expected "), i);
    }

    @Override // X.C0QD
    public final int getCount() {
        return this.A00.size();
    }

    @Override // X.C0QD
    public final double getDouble(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        if (obj instanceof Double) {
            return AnonymousClass001.A00(obj);
        }
        throw AnonymousClass000.A0F(Double.class, obj, AnonymousClass000.A0h("Expected "), i);
    }

    @Override // X.C0QD
    public final int getInt(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        if (obj instanceof Integer) {
            return AnonymousClass000.A06(obj);
        }
        throw AnonymousClass000.A0F(Integer.class, obj, AnonymousClass000.A0h("Expected "), i);
    }

    @Override // X.C0QD
    public final C0QD getMapBuffer(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        if (obj instanceof C0QD) {
            return (C0QD) obj;
        }
        throw AnonymousClass000.A0F(C0QD.class, obj, AnonymousClass000.A0h("Expected "), i);
    }

    @Override // X.C0QD
    public final String getString(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        if (obj instanceof String) {
            return (String) obj;
        }
        throw AnonymousClass000.A0F(String.class, obj, AnonymousClass000.A0h("Expected "), i);
    }

    static {
        C0Q7.A00();
    }
}
