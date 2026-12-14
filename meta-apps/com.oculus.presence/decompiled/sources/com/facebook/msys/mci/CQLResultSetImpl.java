package com.facebook.msys.mci;

import X.C0RJ;
import X.C0Sb;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public final class CQLResultSetImpl implements CQLResultSet {
    public final NativeHolder mNativeHolder;

    public native boolean allRowsEqual(CQLResultSet cQLResultSet);

    public native CQLResultSet copy(int i, int i2);

    public native byte[] getBlob(int i, int i2);

    public native boolean getBoolean(int i, int i2);

    public native CQLResultSet getChildResultSet(int i, int i2);

    @Override // com.facebook.msys.mci.CQLResultSet
    public native int getCount();

    public native double getDouble(int i, int i2);

    @Override // com.facebook.msys.mci.CQLResultSet
    public native int getInteger(int i, int i2);

    public native boolean getIsEncoded(int i);

    @Override // com.facebook.msys.mci.CQLResultSet
    public native long getLong(int i, int i2);

    @Override // com.facebook.msys.mci.CQLResultSet
    public native String getString(int i, int i2);

    public native boolean isNull(int i, int i2);

    public native boolean isSameObject(CQLResultSet cQLResultSet);

    public native long rowHashCode(int i);

    public native boolean rowsEqual(int i, CQLResultSet cQLResultSet, int i2);

    public native boolean rowsSame(int i, CQLResultSet cQLResultSet, int i2);

    public void close() {
        this.mNativeHolder.release();
    }

    static {
        C0Sb.A00();
    }

    public CQLResultSetImpl(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.0RJ] */
    public C0RJ getEncodedString(int i, int i2) {
        if (isNull(i, i2)) {
            return null;
        }
        if (getString(i, i2) != null) {
            return new Object() { // from class: X.0RJ
            };
        }
        throw null;
    }

    public Boolean getNullableBoolean(int i, int i2) {
        if (isNull(i, i2)) {
            return null;
        }
        return Boolean.valueOf(getBoolean(i, i2));
    }

    public Double getNullableDouble(int i, int i2) {
        if (isNull(i, i2)) {
            return null;
        }
        return Double.valueOf(getDouble(i, i2));
    }

    public Integer getNullableInteger(int i, int i2) {
        if (isNull(i, i2)) {
            return null;
        }
        return Integer.valueOf(getInteger(i, i2));
    }

    public Long getNullableLong(int i, int i2) {
        if (isNull(i, i2)) {
            return null;
        }
        return Long.valueOf(getLong(i, i2));
    }
}
