package com.facebook.react.bridge;

import X.C03580Fe;
import X.C12060fs;
import X.C17W;
import X.C1JU;
import X.C21100y7;
import java.util.ArrayList;
import java.util.Arrays;

/* loaded from: classes.dex */
public class ReadableNativeArray extends NativeArray implements ReadableArray {
    public static final C21100y7 Companion = new C21100y7();
    public static int jniPassCounter;
    public Object[] localArrayStorage;
    public ReadableType[] localTypeArrayStorage;

    private final Object[] getLocalArray() {
        Object[] objArrImportArray;
        Object[] objArr = this.localArrayStorage;
        if (objArr != null) {
            return objArr;
        }
        synchronized (this) {
            objArrImportArray = this.localArrayStorage;
            if (objArrImportArray == null) {
                objArrImportArray = importArray();
                this.localArrayStorage = objArrImportArray;
                jniPassCounter++;
            }
        }
        return objArrImportArray;
    }

    private final native Object[] importArray();

    private final native Object[] importTypeArray();

    private final native boolean nativeEquals(ReadableNativeArray readableNativeArray);

    public boolean equals(Object obj) {
        return (obj instanceof ReadableNativeArray) && nativeEquals((ReadableNativeArray) obj);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public /* bridge */ /* synthetic */ ReadableArray getArray(int i) {
        return (ReadableNativeArray) getLocalArray()[i];
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public boolean getBoolean(int i) {
        Object obj = getLocalArray()[i];
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Boolean");
        return ((Boolean) obj).booleanValue();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public double getDouble(int i) {
        Object obj = getLocalArray()[i];
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Double");
        return ((Number) obj).doubleValue();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public Dynamic getDynamic(int i) {
        C1JU c1ju;
        C17W<C1JU> c17w = C1JU.A02.get();
        if (c17w == null || (c1ju = c17w.A1K()) == null) {
            c1ju = new C1JU();
        }
        c1ju.A01 = this;
        c1ju.A00 = i;
        return c1ju;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public int getInt(int i) {
        Object obj = getLocalArray()[i];
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Double");
        return (int) ((Number) obj).doubleValue();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public /* bridge */ /* synthetic */ ReadableMap getMap(int i) {
        return (ReadableNativeMap) getLocalArray()[i];
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public String getString(int i) {
        return (String) getLocalArray()[i];
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public ReadableType getType(int i) {
        ReadableType[] readableTypeArr = this.localTypeArrayStorage;
        if (readableTypeArr == null) {
            synchronized (this) {
                Object objCopyOf = this.localTypeArrayStorage;
                if (objCopyOf == null) {
                    Object[] objArrImportTypeArray = importTypeArray();
                    objCopyOf = Arrays.copyOf(objArrImportTypeArray, objArrImportTypeArray.length, ReadableType[].class);
                    this.localTypeArrayStorage = (ReadableType[]) objCopyOf;
                    jniPassCounter++;
                }
                C12060fs.A0N(objCopyOf);
                readableTypeArr = (ReadableType[]) objCopyOf;
            }
        }
        return readableTypeArr[i];
    }

    public int hashCode() {
        return getLocalArray().hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public boolean isNull(int i) {
        return getLocalArray()[i] == null;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public int size() {
        return getLocalArray().length;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public ArrayList<Object> toArrayList() {
        Object objValueOf;
        ArrayList<Object> arrayList = new ArrayList<>();
        int size = size();
        for (int i = 0; i < size; i++) {
            switch (getType(i).ordinal()) {
                case 0:
                    arrayList.add(null);
                    continue;
                case 1:
                    objValueOf = Boolean.valueOf(getBoolean(i));
                    break;
                case 2:
                    objValueOf = Double.valueOf(getDouble(i));
                    break;
                case 3:
                    objValueOf = getString(i);
                    break;
                case 4:
                    ReadableNativeMap readableNativeMap = (ReadableNativeMap) getLocalArray()[i];
                    arrayList.add(readableNativeMap != null ? readableNativeMap.toHashMap() : null);
                    continue;
                case 5:
                    ReadableNativeArray readableNativeArray = (ReadableNativeArray) getLocalArray()[i];
                    arrayList.add(readableNativeArray != null ? readableNativeArray.toArrayList() : null);
                    continue;
                default:
                    throw new C03580Fe();
            }
            arrayList.add(objValueOf);
        }
        return arrayList;
    }
}
