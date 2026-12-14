package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C06620fp;
import com.facebook.jni.HybridData;
import java.util.ArrayList;
import java.util.Arrays;

/* loaded from: classes.dex */
public class ReadableNativeArray extends NativeArray implements ReadableArray {
    public static int jniPassCounter;
    public Object[] mLocalArray;
    public ReadableType[] mLocalTypeArray;

    private native Object[] importArray();

    private native Object[] importTypeArray();

    @Override // com.facebook.react.bridge.ReadableArray
    public ReadableType getType(int i) {
        ReadableType[] readableTypeArr = this.mLocalTypeArray;
        if (readableTypeArr == null) {
            synchronized (this) {
                if (this.mLocalTypeArray == null) {
                    jniPassCounter++;
                    Object[] importTypeArray = importTypeArray();
                    C01860Id.A02(importTypeArray);
                    this.mLocalTypeArray = (ReadableType[]) Arrays.copyOf(importTypeArray, importTypeArray.length, ReadableType[].class);
                }
            }
            readableTypeArr = this.mLocalTypeArray;
        }
        return readableTypeArr[i];
    }

    private Object[] getLocalArray() {
        Object[] objArr = this.mLocalArray;
        if (objArr != null) {
            return objArr;
        }
        synchronized (this) {
            if (this.mLocalArray == null) {
                jniPassCounter++;
                Object[] importArray = importArray();
                C01860Id.A02(importArray);
                this.mLocalArray = importArray;
            }
        }
        return this.mLocalArray;
    }

    public boolean equals(Object obj) {
        if (obj instanceof ReadableNativeArray) {
            return Arrays.deepEquals(getLocalArray(), ((ReadableNativeArray) obj).getLocalArray());
        }
        return false;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public /* bridge */ /* synthetic */ ReadableArray getArray(int i) {
        return (ReadableNativeArray) getLocalArray()[i];
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public boolean getBoolean(int i) {
        return AnonymousClass000.A1V(getLocalArray()[i]);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public double getDouble(int i) {
        return AnonymousClass001.A00(getLocalArray()[i]);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public int getInt(int i) {
        return AnonymousClass000.A06(getLocalArray()[i]);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public /* bridge */ /* synthetic */ ReadableMap getMap(int i) {
        return (ReadableNativeMap) getLocalArray()[i];
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public String getString(int i) {
        return (String) getLocalArray()[i];
    }

    public int hashCode() {
        return getLocalArray().hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public boolean isNull(int i) {
        return AnonymousClass000.A1U(getLocalArray()[i]);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public int size() {
        return getLocalArray().length;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public ArrayList toArrayList() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (int i = 0; i < size(); i++) {
            switch (getType(i)) {
                case Null:
                    A0i.add(null);
                    break;
                case Boolean:
                    A0i.add(Boolean.valueOf(getBoolean(i)));
                    break;
                case Number:
                    A0i.add(Double.valueOf(getDouble(i)));
                    break;
                case String:
                    A0i.add(getString(i));
                    break;
                case Map:
                    A0i.add(((ReadableNativeMap) getLocalArray()[i]).toHashMap());
                    break;
                case Array:
                    A0i.add(((ReadableNativeArray) getLocalArray()[i]).toArrayList());
                    break;
                default:
                    throw AnonymousClass000.A0E(C000200j.A07(i, "Could not convert object at index: ", "."));
            }
        }
        return A0i;
    }

    public ReadableNativeArray(HybridData hybridData) {
        super(hybridData);
    }

    static {
        C06620fp.A00();
    }
}
