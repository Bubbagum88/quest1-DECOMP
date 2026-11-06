package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import X.C1Jc;
import X.C25421Jd;
import android.os.Bundle;
import java.lang.reflect.Array;
import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class Arguments {
    public static final Arguments INSTANCE = new Arguments();

    private final void addEntry(WritableNativeMap writableNativeMap, String str, Object obj) {
        Object objMakeNativeObject = makeNativeObject(obj);
        if (objMakeNativeObject == null) {
            writableNativeMap.putNull(str);
            return;
        }
        if (objMakeNativeObject instanceof Boolean) {
            writableNativeMap.putBoolean(str, ((Boolean) objMakeNativeObject).booleanValue());
            return;
        }
        if (objMakeNativeObject instanceof Integer) {
            writableNativeMap.putInt(str, ((Number) objMakeNativeObject).intValue());
            return;
        }
        if (objMakeNativeObject instanceof Number) {
            writableNativeMap.putDouble(str, ((Number) objMakeNativeObject).doubleValue());
            return;
        }
        if (objMakeNativeObject instanceof String) {
            writableNativeMap.putString(str, (String) objMakeNativeObject);
            return;
        }
        if (objMakeNativeObject instanceof WritableNativeArray) {
            writableNativeMap.putArray(str, (ReadableArray) objMakeNativeObject);
        } else {
            if (objMakeNativeObject instanceof WritableNativeMap) {
                writableNativeMap.putMap(str, (ReadableMap) objMakeNativeObject);
                return;
            }
            Class<?> cls = objMakeNativeObject.getClass();
            StringBuilder sb = new StringBuilder("Could not convert ");
            sb.append(cls);
            throw new IllegalArgumentException(sb.toString());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.facebook.react.bridge.WritableArray fromArray(java.lang.Object r5) {
        /*
            com.facebook.react.bridge.WritableNativeArray r4 = new com.facebook.react.bridge.WritableNativeArray
            r4.<init>()
            boolean r1 = r5 instanceof java.lang.Object[]
            r3 = 0
            if (r1 == 0) goto L30
            boolean r0 = r5 instanceof java.lang.String[]
            if (r0 == 0) goto L1b
            java.lang.String[] r5 = (java.lang.String[]) r5
            int r1 = r5.length
        L11:
            if (r3 >= r1) goto La1
            r0 = r5[r3]
            r4.pushString(r0)
            int r3 = r3 + 1
            goto L11
        L1b:
            boolean r0 = r5 instanceof android.os.Bundle[]
            if (r0 == 0) goto L30
            android.os.Bundle[] r5 = (android.os.Bundle[]) r5
            int r1 = r5.length
        L22:
            if (r3 >= r1) goto La1
            r0 = r5[r3]
            com.facebook.react.bridge.WritableMap r0 = fromBundle(r0)
            r4.pushMap(r0)
            int r3 = r3 + 1
            goto L22
        L30:
            boolean r0 = r5 instanceof int[]
            if (r0 == 0) goto L41
            int[] r5 = (int[]) r5
            int r1 = r5.length
        L37:
            if (r3 >= r1) goto La1
            r0 = r5[r3]
            r4.pushInt(r0)
            int r3 = r3 + 1
            goto L37
        L41:
            boolean r0 = r5 instanceof float[]
            if (r0 == 0) goto L53
            float[] r5 = (float[]) r5
            int r2 = r5.length
        L48:
            if (r3 >= r2) goto La1
            r0 = r5[r3]
            double r0 = (double) r0
            r4.pushDouble(r0)
            int r3 = r3 + 1
            goto L48
        L53:
            boolean r0 = r5 instanceof double[]
            if (r0 == 0) goto L64
            double[] r5 = (double[]) r5
            int r2 = r5.length
        L5a:
            if (r3 >= r2) goto La1
            r0 = r5[r3]
            r4.pushDouble(r0)
            int r3 = r3 + 1
            goto L5a
        L64:
            boolean r0 = r5 instanceof boolean[]
            if (r0 == 0) goto L75
            boolean[] r5 = (boolean[]) r5
            int r1 = r5.length
        L6b:
            if (r3 >= r1) goto La1
            boolean r0 = r5[r3]
            r4.pushBoolean(r0)
            int r3 = r3 + 1
            goto L6b
        L75:
            if (r1 == 0) goto La2
            boolean r0 = r5 instanceof android.os.Parcelable[]
            if (r0 == 0) goto La2
            android.os.Parcelable[] r5 = (android.os.Parcelable[]) r5
            int r2 = r5.length
        L7e:
            if (r3 >= r2) goto La1
            r1 = r5[r3]
            boolean r0 = r1 instanceof android.os.Bundle
            if (r0 == 0) goto L92
            android.os.Bundle r1 = (android.os.Bundle) r1
            com.facebook.react.bridge.WritableMap r0 = fromBundle(r1)
            r4.pushMap(r0)
            int r3 = r3 + 1
            goto L7e
        L92:
            java.lang.Class r1 = r1.getClass()
            java.lang.String r0 = "Unexpected array member type "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r1)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        La1:
            return r4
        La2:
            java.lang.Class r1 = r5.getClass()
            java.lang.String r0 = "Unknown array type "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r1)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.bridge.Arguments.fromArray(java.lang.Object):com.facebook.react.bridge.WritableArray");
    }

    public static final WritableMap fromBundle(Bundle bundle) {
        WritableArray writableArrayFromArray;
        C12060fs.A0P(bundle, 0);
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        for (String str : bundle.keySet()) {
            Object obj = bundle.get(str);
            if (obj == null) {
                C12060fs.A0O(str);
                writableNativeMap.putNull(str);
            } else {
                Class<?> cls = obj.getClass();
                if (cls.isArray()) {
                    C12060fs.A0O(str);
                    writableArrayFromArray = fromArray(obj);
                } else if (obj instanceof String) {
                    C12060fs.A0O(str);
                    writableNativeMap.putString(str, (String) obj);
                } else if (obj instanceof Number) {
                    boolean z = obj instanceof Integer;
                    C12060fs.A0O(str);
                    Number number = (Number) obj;
                    if (z) {
                        writableNativeMap.putInt(str, number.intValue());
                    } else {
                        writableNativeMap.putDouble(str, number.doubleValue());
                    }
                } else if (obj instanceof Boolean) {
                    C12060fs.A0O(str);
                    writableNativeMap.putBoolean(str, ((Boolean) obj).booleanValue());
                } else if (obj instanceof Bundle) {
                    C12060fs.A0O(str);
                    writableNativeMap.putMap(str, fromBundle((Bundle) obj));
                } else {
                    if (!(obj instanceof List)) {
                        StringBuilder sb = new StringBuilder("Could not convert ");
                        sb.append(cls);
                        throw new IllegalArgumentException(sb.toString());
                    }
                    C12060fs.A0O(str);
                    writableArrayFromArray = fromList((List) obj);
                }
                writableNativeMap.putArray(str, writableArrayFromArray);
            }
        }
        return writableNativeMap;
    }

    public static final WritableNativeArray fromJavaArgs(Object[] objArr) {
        double dDoubleValue;
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (Object obj : objArr) {
            if (obj != null) {
                Class<?> cls = obj.getClass();
                if (cls.equals(Boolean.TYPE) || cls.equals(Boolean.class)) {
                    writableNativeArray.pushBoolean(((Boolean) obj).booleanValue());
                } else {
                    if (cls.equals(Integer.TYPE) || cls.equals(Integer.class) || cls.equals(Double.TYPE) || cls.equals(Double.class)) {
                        dDoubleValue = ((Number) obj).doubleValue();
                    } else if (cls.equals(Float.TYPE) || cls.equals(Float.class)) {
                        dDoubleValue = ((Number) obj).floatValue();
                    } else if (cls.equals(String.class)) {
                        writableNativeArray.pushString(obj.toString());
                    } else if (cls.equals(WritableNativeMap.class)) {
                        writableNativeArray.pushMap((ReadableNativeMap) obj);
                    } else {
                        if (!cls.equals(WritableNativeArray.class)) {
                            StringBuilder sb = new StringBuilder("Cannot convert argument of type ");
                            sb.append(cls);
                            throw new RuntimeException(sb.toString());
                        }
                        writableNativeArray.pushArray((ReadableNativeArray) obj);
                    }
                    writableNativeArray.pushDouble(dDoubleValue);
                }
            } else {
                writableNativeArray.pushNull();
            }
        }
        return writableNativeArray;
    }

    public static final WritableArray fromList(List<?> list) {
        WritableArray writableArrayFromArray;
        C12060fs.A0P(list, 0);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (Object obj : list) {
            if (obj == null) {
                writableNativeArray.pushNull();
            } else {
                Class<?> cls = obj.getClass();
                if (cls.isArray()) {
                    writableArrayFromArray = fromArray(obj);
                } else if (obj instanceof Bundle) {
                    writableNativeArray.pushMap(fromBundle((Bundle) obj));
                } else if (obj instanceof List) {
                    writableArrayFromArray = fromList((List) obj);
                } else if (obj instanceof String) {
                    writableNativeArray.pushString((String) obj);
                } else if (obj instanceof Integer) {
                    writableNativeArray.pushInt(((Number) obj).intValue());
                } else if (obj instanceof Number) {
                    writableNativeArray.pushDouble(((Number) obj).doubleValue());
                } else {
                    if (!(obj instanceof Boolean)) {
                        StringBuilder sb = new StringBuilder("Unknown value type ");
                        sb.append(cls);
                        throw new IllegalArgumentException(sb.toString());
                    }
                    writableNativeArray.pushBoolean(((Boolean) obj).booleanValue());
                }
                writableNativeArray.pushArray(writableArrayFromArray);
            }
        }
        return writableNativeArray;
    }

    public static final WritableNativeArray makeNativeArray(List<?> list) {
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        if (list != null) {
            Iterator<?> it = list.iterator();
            while (it.hasNext()) {
                Object objMakeNativeObject = INSTANCE.makeNativeObject(it.next());
                if (objMakeNativeObject == null) {
                    writableNativeArray.pushNull();
                } else if (objMakeNativeObject instanceof Boolean) {
                    writableNativeArray.pushBoolean(((Boolean) objMakeNativeObject).booleanValue());
                } else if (objMakeNativeObject instanceof Integer) {
                    writableNativeArray.pushInt(((Number) objMakeNativeObject).intValue());
                } else if (objMakeNativeObject instanceof Double) {
                    writableNativeArray.pushDouble(((Number) objMakeNativeObject).doubleValue());
                } else if (objMakeNativeObject instanceof String) {
                    writableNativeArray.pushString((String) objMakeNativeObject);
                } else if (objMakeNativeObject instanceof WritableNativeArray) {
                    writableNativeArray.pushArray((ReadableArray) objMakeNativeObject);
                } else {
                    if (!(objMakeNativeObject instanceof WritableNativeMap)) {
                        Class<?> cls = objMakeNativeObject.getClass();
                        StringBuilder sb = new StringBuilder("Could not convert ");
                        sb.append(cls);
                        throw new IllegalArgumentException(sb.toString());
                    }
                    writableNativeArray.pushMap((ReadableMap) objMakeNativeObject);
                }
            }
        }
        return writableNativeArray;
    }

    public static final WritableNativeMap makeNativeMap(Map<String, ? extends Object> map) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        if (map != null) {
            for (Map.Entry<String, ? extends Object> entry : map.entrySet()) {
                INSTANCE.addEntry(writableNativeMap, entry.getKey(), entry.getValue());
            }
        }
        return writableNativeMap;
    }

    private final Object makeNativeObject(final Object obj) {
        if (obj == null) {
            return null;
        }
        return ((obj instanceof Float) || (obj instanceof Long) || (obj instanceof Byte) || (obj instanceof Short)) ? Double.valueOf(((Number) obj).doubleValue()) : obj.getClass().isArray() ? makeNativeArray(new AbstractList<Object>() { // from class: X.0k2
            @Override // java.util.AbstractList, java.util.List
            public final Object get(int i) {
                return Array.get(obj, i);
            }

            @Override // java.util.AbstractList, java.util.List
            public final /* bridge */ Object remove(int i) {
                return super.remove(i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final /* bridge */ int size() {
                return Array.getLength(obj);
            }
        }) : obj instanceof List ? makeNativeArray((List) obj) : obj instanceof Map ? makeNativeMap((Map<String, ? extends Object>) obj) : obj instanceof Bundle ? makeNativeMap((Bundle) obj) : obj instanceof C1Jc ? makeNativeMap(((C1Jc) obj).toHashMap()) : obj instanceof C25421Jd ? makeNativeArray(((C25421Jd) obj).toArrayList()) : obj;
    }

    public static final WritableNativeMap makeNativeMap(Bundle bundle) {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it);
                Arguments arguments = INSTANCE;
                C12060fs.A0O(strA0k);
                arguments.addEntry(writableNativeMapA0Q, strA0k, bundle.get(strA0k));
            }
        }
        return writableNativeMapA0Q;
    }
}
