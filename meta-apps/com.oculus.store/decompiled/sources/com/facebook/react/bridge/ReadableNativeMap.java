package com.facebook.react.bridge;

import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AnonymousClass000;
import X.C03580Fe;
import X.C12060fs;
import X.C17W;
import X.C1JR;
import X.C25411Jb;
import X.C2SS;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ReadableNativeMap extends NativeMap implements ReadableMap {
    public static final C25411Jb Companion = new C25411Jb();
    public static int jniPassCounter;
    public String[] keysStorage;
    public Map<String, ? extends Object> localMapStorage;
    public Map<String, ? extends ReadableType> localTypeMapStorage;

    private final /* synthetic */ <T> T checkInstance(String str, Object obj, Class<T> cls) {
        throw AnonymousClass000.A0q("This function has a reified type parameter and thus can only be inlined at compilation time, not called directly.");
    }

    public static final int getJNIPassCounter() {
        return jniPassCounter;
    }

    private final String[] getKeys() {
        String[] strArrImportKeys;
        String[] strArr = this.keysStorage;
        if (strArr != null) {
            return strArr;
        }
        synchronized (this) {
            strArrImportKeys = this.keysStorage;
            if (strArrImportKeys == null) {
                strArrImportKeys = importKeys();
                this.keysStorage = strArrImportKeys;
                jniPassCounter++;
            }
        }
        return strArrImportKeys;
    }

    private final Map<String, Object> getLocalMap() {
        Map<String, ? extends Object> map;
        Map<String, ? extends Object> map2 = this.localMapStorage;
        if (map2 != null) {
            return map2;
        }
        synchronized (this) {
            Map<String, ? extends Object> map3 = this.localMapStorage;
            map = map3;
            if (map3 == null) {
                String[] keys = getKeys();
                int length = keys.length;
                HashMap map4 = new HashMap();
                Object[] objArrImportValues = importValues();
                for (int i = 0; i < length; i++) {
                    map4.put(keys[i], objArrImportValues[i]);
                }
                this.localMapStorage = map4;
                jniPassCounter++;
                map = map4;
            }
        }
        return map;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final Map<String, ReadableType> getLocalTypeMap() {
        Map map;
        Map map2 = this.localTypeMapStorage;
        if (map2 != null) {
            return map2;
        }
        synchronized (this) {
            Map map3 = this.localTypeMapStorage;
            map = map3;
            if (map3 == null) {
                String[] keys = getKeys();
                HashMap map4 = new HashMap();
                Object[] objArrImportTypes = importTypes();
                int length = keys.length;
                for (int i = 0; i < length; i++) {
                    String str = keys[i];
                    Object obj = objArrImportTypes[i];
                    C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.react.bridge.ReadableType");
                    map4.put(str, (ReadableType) obj);
                }
                this.localTypeMapStorage = map4;
                jniPassCounter++;
                map = map4;
            }
        }
        return map;
    }

    private final /* synthetic */ <T> T getNullableValue(String str, Class<T> cls) {
        if (getLocalMap().get(str) == null) {
            return null;
        }
        throw AnonymousClass000.A0q("This function has a reified type parameter and thus can only be inlined at compilation time, not called directly.");
    }

    private final /* synthetic */ <T> T getValue(String str, Class<T> cls) {
        getValue(str);
        throw AnonymousClass000.A0q("This function has a reified type parameter and thus can only be inlined at compilation time, not called directly.");
    }

    private final native String[] importKeys();

    private final native Object[] importTypes();

    private final native Object[] importValues();

    public boolean equals(Object obj) {
        if (obj instanceof ReadableNativeMap) {
            return getLocalMap().equals(((ReadableNativeMap) obj).getLocalMap());
        }
        return false;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableArray getArray(String str) {
        C12060fs.A0P(str, 0);
        Object obj = getLocalMap().get(str);
        ReadableArray readableArray = null;
        if (obj != null) {
            readableArray = (ReadableArray) (obj instanceof ReadableArray ? obj : null);
            if (readableArray == null) {
                throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Y("Value for ", str, " cannot be cast from ", obj.getClass().getSimpleName(), " to ReadableArray"));
            }
        }
        return readableArray;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean getBoolean(String str) {
        C12060fs.A0P(str, 0);
        Class cls = Boolean.TYPE;
        Object value = getValue(str);
        Object obj = value;
        if (!(value instanceof Boolean)) {
            obj = null;
        }
        Boolean bool = (Boolean) obj;
        if (bool == null) {
            throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Z("Value for ", str, " cannot be cast from ", value.getClass().getSimpleName(), " to ", cls.getSimpleName()));
        }
        return bool.booleanValue();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public double getDouble(String str) {
        C12060fs.A0P(str, 0);
        Class cls = Double.TYPE;
        Object value = getValue(str);
        Object obj = value;
        if (!(value instanceof Double)) {
            obj = null;
        }
        Number number = (Number) obj;
        if (number == null) {
            throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Z("Value for ", str, " cannot be cast from ", value.getClass().getSimpleName(), " to ", cls.getSimpleName()));
        }
        return number.doubleValue();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public Dynamic getDynamic(String str) {
        C1JR c1jr;
        C12060fs.A0P(str, 0);
        C17W<C1JR> c17w = C1JR.A02.get();
        if (c17w == null || (c1jr = c17w.A1K()) == null) {
            c1jr = new C1JR();
        }
        c1jr.A00 = this;
        c1jr.A01 = str;
        return c1jr;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public Iterator<Map.Entry<String, Object>> getEntryIterator() {
        String[] keys = getKeys();
        Object[] objArrImportValues = importValues();
        jniPassCounter++;
        return new C2SS(objArrImportValues, keys);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public int getInt(String str) {
        C12060fs.A0P(str, 0);
        Class cls = Double.TYPE;
        Object value = getValue(str);
        Object obj = value;
        if (!(value instanceof Double)) {
            obj = null;
        }
        Number number = (Number) obj;
        if (number == null) {
            throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Z("Value for ", str, " cannot be cast from ", value.getClass().getSimpleName(), " to ", cls.getSimpleName()));
        }
        return (int) number.doubleValue();
    }

    public long getLong(String str) {
        C12060fs.A0P(str, 0);
        Class cls = Long.TYPE;
        Object value = getValue(str);
        Object obj = value;
        if (!(value instanceof Long)) {
            obj = null;
        }
        Number number = (Number) obj;
        if (number == null) {
            throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Z("Value for ", str, " cannot be cast from ", AnonymousClass000.A0g(value), " to ", cls.getSimpleName()));
        }
        return number.longValue();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableNativeMap getMap(String str) {
        C12060fs.A0P(str, 0);
        Object obj = getLocalMap().get(str);
        ReadableNativeMap readableNativeMap = null;
        if (obj != null) {
            readableNativeMap = (ReadableNativeMap) (obj instanceof ReadableNativeMap ? obj : null);
            if (readableNativeMap == null) {
                throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Y("Value for ", str, " cannot be cast from ", obj.getClass().getSimpleName(), " to ReadableNativeMap"));
            }
        }
        return readableNativeMap;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public String getString(String str) {
        C12060fs.A0P(str, 0);
        Object obj = getLocalMap().get(str);
        String str2 = null;
        if (obj != null) {
            str2 = (String) (obj instanceof String ? obj : null);
            if (str2 == null) {
                throw new UnexpectedNativeTypeException(AbstractC10410d4.A0Y("Value for ", str, " cannot be cast from ", obj.getClass().getSimpleName(), " to String"));
            }
        }
        return str2;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableType getType(String str) {
        C12060fs.A0P(str, 0);
        ReadableType readableType = getLocalTypeMap().get(str);
        if (readableType != null) {
            return readableType;
        }
        throw new NoSuchKeyException(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean hasKey(String str) {
        C12060fs.A0P(str, 0);
        return getLocalMap().containsKey(str);
    }

    public int hashCode() {
        return getLocalMap().hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public boolean isNull(String str) {
        C12060fs.A0P(str, 0);
        if (getLocalMap().containsKey(str)) {
            return getLocalMap().get(str) == null;
        }
        throw new NoSuchKeyException(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public ReadableMapKeySetIterator keySetIterator() {
        final String[] keys = getKeys();
        return new ReadableMapKeySetIterator() { // from class: X.1JY
            public int A00;

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final boolean AAn() {
                return this.A00 < keys.length;
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final String ACv() {
                String[] strArr = keys;
                int i = this.A00;
                this.A00 = i + 1;
                return strArr[i];
            }
        };
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public HashMap<String, Object> toHashMap() {
        Object arrayList;
        HashMap<String, Object> map = new HashMap<>(getLocalMap());
        for (String str : map.keySet()) {
            C12060fs.A0Y(str, "null cannot be cast to non-null type kotlin.String");
            String str2 = str;
            switch (getType(str2).ordinal()) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                    ReadableNativeMap map2 = getMap(str2);
                    AbstractC16150o7.A03(map2);
                    arrayList = map2.toHashMap();
                    map.put(str2, arrayList);
                case 5:
                    ReadableArray array = getArray(str2);
                    AbstractC16150o7.A03(array);
                    arrayList = array.toArrayList();
                    map.put(str2, arrayList);
                default:
                    throw new C03580Fe();
            }
        }
        return map;
    }

    private final Object getNullableValue(String str) {
        return getLocalMap().get(str);
    }

    private final Object getValue(String str) {
        if (hasKey(str)) {
            Object obj = getLocalMap().get(str);
            AbstractC16150o7.A03(obj);
            C12060fs.A0L(obj);
            return obj;
        }
        throw new NoSuchKeyException(str);
    }
}
