package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C03160Qa;
import X.C06620fp;
import X.C06730gA;
import X.C0TA;
import X.InterfaceC06370f4;
import com.facebook.jni.HybridData;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes.dex */
public class ReadableNativeMap extends NativeMap implements ReadableMap {
    public static int mJniCallCounter;
    public String[] mKeys;
    public HashMap mLocalMap;
    public HashMap mLocalTypeMap;

    private native String[] importKeys();

    private native Object[] importTypes();

    private native Object[] importValues();

    private void checkInstance(String str, Object obj, Class cls) {
        if (obj != null && !cls.isInstance(obj)) {
            throw new UnexpectedNativeTypeException(C000200j.A0L("Value for ", str, " cannot be cast from ", AnonymousClass000.A0J(obj), " to ", cls.getSimpleName()));
        }
    }

    private HashMap getLocalMap() {
        HashMap hashMap = this.mLocalMap;
        if (hashMap != null) {
            return hashMap;
        }
        synchronized (this) {
            if (this.mKeys == null) {
                String[] importKeys = importKeys();
                C01860Id.A02(importKeys);
                this.mKeys = importKeys;
                mJniCallCounter++;
            }
            if (this.mLocalMap == null) {
                Object[] importValues = importValues();
                C01860Id.A02(importValues);
                mJniCallCounter++;
                int length = this.mKeys.length;
                this.mLocalMap = new HashMap(length);
                for (int i = 0; i < length; i++) {
                    this.mLocalMap.put(this.mKeys[i], importValues[i]);
                }
            }
        }
        return this.mLocalMap;
    }

    private HashMap getLocalTypeMap() {
        HashMap hashMap = this.mLocalTypeMap;
        if (hashMap != null) {
            return hashMap;
        }
        synchronized (this) {
            if (this.mKeys == null) {
                String[] importKeys = importKeys();
                C01860Id.A02(importKeys);
                this.mKeys = importKeys;
                mJniCallCounter++;
            }
            if (this.mLocalTypeMap == null) {
                Object[] importTypes = importTypes();
                C01860Id.A02(importTypes);
                mJniCallCounter++;
                int length = this.mKeys.length;
                this.mLocalTypeMap = new HashMap(length);
                for (int i = 0; i < length; i++) {
                    this.mLocalTypeMap.put(this.mKeys[i], (ReadableType) importTypes[i]);
                }
            }
        }
        return this.mLocalTypeMap;
    }

    public boolean equals(Object obj) {
        if (obj instanceof ReadableNativeMap) {
            return getLocalMap().equals(((ReadableNativeMap) obj).getLocalMap());
        }
        return false;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableArray getArray(String str) {
        Object obj = hasKey(str) ? getLocalMap().get(str) : null;
        checkInstance(str, obj, ReadableArray.class);
        return (ReadableArray) obj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean getBoolean(String str) {
        return AnonymousClass000.A1V(getValue(str, Boolean.class));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public double getDouble(String str) {
        return AnonymousClass001.A00(getValue(str, Double.class));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public InterfaceC06370f4 getDynamic(String str) {
        C03160Qa c03160Qa = (C03160Qa) ((C0TA) C03160Qa.A02.get()).A18();
        if (c03160Qa == null) {
            c03160Qa = new C03160Qa();
        }
        c03160Qa.A00 = this;
        c03160Qa.A01 = str;
        return c03160Qa;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public Iterator getEntryIterator() {
        String[] strArr = this.mKeys;
        if (strArr == null) {
            strArr = importKeys();
            C01860Id.A02(strArr);
            this.mKeys = strArr;
        }
        Object[] importValues = importValues();
        C01860Id.A02(importValues);
        return new C06730gA(this, importValues, strArr);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public int getInt(String str) {
        return AnonymousClass000.A06(getValue(str, Double.class));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableNativeMap getMap(String str) {
        Object obj = hasKey(str) ? getLocalMap().get(str) : null;
        checkInstance(str, obj, ReadableNativeMap.class);
        return (ReadableNativeMap) obj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public String getString(String str) {
        Object obj = hasKey(str) ? getLocalMap().get(str) : null;
        checkInstance(str, obj, String.class);
        return (String) obj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableMapKeySetIterator keySetIterator() {
        final String[] strArr = this.mKeys;
        if (strArr == null) {
            strArr = importKeys();
            C01860Id.A02(strArr);
            this.mKeys = strArr;
        }
        return new ReadableMapKeySetIterator() { // from class: X.0QN
            public int A00 = 0;

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final boolean A4J() {
                return AnonymousClass001.A0i(this.A00, strArr.length);
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final String A57() {
                String[] strArr2 = strArr;
                int i = this.A00;
                this.A00 = i + 1;
                return strArr2[i];
            }
        };
    }

    private Object getValue(String str, Class cls) {
        if (!hasKey(str) || isNull(str)) {
            throw new NoSuchKeyException(str);
        }
        Object obj = getLocalMap().get(str);
        C01860Id.A02(obj);
        checkInstance(str, obj, cls);
        return obj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableType getType(String str) {
        if (!getLocalTypeMap().containsKey(str)) {
            throw new NoSuchKeyException(str);
        }
        Object obj = getLocalTypeMap().get(str);
        C01860Id.A02(obj);
        return (ReadableType) obj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean hasKey(String str) {
        return getLocalMap().containsKey(str);
    }

    public int hashCode() {
        return getLocalMap().hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean isNull(String str) {
        if (getLocalMap().containsKey(str)) {
            return AnonymousClass000.A1U(getLocalMap().get(str));
        }
        throw new NoSuchKeyException(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public HashMap toHashMap() {
        HashMap hashMap = new HashMap(getLocalMap());
        Iterator it = hashMap.keySet().iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            switch (getType(A0T)) {
                case Null:
                case Boolean:
                case Number:
                case String:
                    break;
                case Map:
                    ReadableNativeMap map = getMap(A0T);
                    C01860Id.A02(map);
                    hashMap.put(A0T, map.toHashMap());
                    break;
                case Array:
                    ReadableArray array = getArray(A0T);
                    C01860Id.A02(array);
                    hashMap.put(A0T, array.toArrayList());
                    break;
                default:
                    throw AnonymousClass000.A0E(C000200j.A0H("Could not convert object with key: ", A0T, "."));
            }
        }
        return hashMap;
    }

    public ReadableNativeMap(HybridData hybridData) {
        super(hybridData);
    }

    static {
        C06620fp.A00();
    }
}
