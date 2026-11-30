package com.oculus.graphql.objectconversion;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import com.oculus.graphql.annotations.Alias;
import com.oculus.graphql.sharedmodels.Edge;
import java.lang.reflect.Array;
import java.lang.reflect.Field;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes.dex */
public class LightweightJsonToJavaConverter {
    private static final String TAG = "LightweightJsonToJavaConverter";

    public final <T> T convert(Object obj, Class<T> cls) throws IllegalAccessException, JSONException, InstantiationException, PrimitiveParsingFailedException {
        return (T) convert(obj, cls, null, false);
    }

    private <T> T convert(Object obj, Class<T> cls, Type type, boolean z) throws IllegalAccessException, JSONException, InstantiationException, SecurityException, IllegalArgumentException, PrimitiveParsingFailedException {
        if (isDirectlyConvertible(cls)) {
            return (T) handleDirectPrimitiveConversion(cls, obj);
        }
        T tNewInstance = cls.newInstance();
        boolean z2 = obj instanceof JSONArray;
        if (z2 && type == null) {
            return (T) handleTopLevelArrayConversion((JSONArray) obj, cls, tNewInstance);
        }
        if (z2 && type != null) {
            return (T) handleRecursedNodeOrArrayConversion((JSONArray) obj, tNewInstance, type, z);
        }
        JSONObject jSONObject = (JSONObject) obj;
        Field[] fields = cls.getFields();
        HashMap map = new HashMap();
        for (Field field : fields) {
            String name = field.getName();
            Alias alias = (Alias) field.getAnnotation(Alias.class);
            if (alias != null) {
                String strName = alias.name();
                if (!TextUtils.isEmpty(strName)) {
                    name = strName;
                }
            }
            map.put(name, field);
        }
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            String next = itKeys.next();
            Object obj2 = jSONObject.get(next);
            for (String str : keysToTry(next)) {
                if (map.containsKey(str)) {
                    Field field2 = (Field) map.get(str);
                    boolean zIsAccessible = field2.isAccessible();
                    field2.setAccessible(true);
                    if (obj2 == null || JSONObject.NULL.equals(obj2)) {
                        field2.set(tNewInstance, null);
                    } else if (field2.getName().toLowerCase(Locale.ROOT).equals("node")) {
                        handleNodeConversion(tNewInstance, field2, obj2, type);
                    } else if (obj2 instanceof JSONArray) {
                        handleArrayFromObjectKeyConversion(tNewInstance, field2, obj2);
                    } else if (field2.getType() == Long.TYPE) {
                        handleLongConversion(tNewInstance, field2, obj2);
                    } else if (field2.getType() == Integer.TYPE) {
                        handleIntConversion(tNewInstance, field2, obj2);
                    } else if (field2.getType() != String.class) {
                        if (field2.getType() == Boolean.TYPE) {
                            handleBoolConversion(tNewInstance, field2, obj2);
                        } else if (field2.getType() == Float.TYPE) {
                            handleFloatConversion(tNewInstance, field2, obj2);
                        } else {
                            handleObjectConversion(tNewInstance, field2, obj2);
                        }
                    } else {
                        field2.set(tNewInstance, obj2);
                    }
                    field2.setAccessible(zIsAccessible);
                }
            }
        }
        return tNewInstance;
    }

    private static boolean isDirectlyConvertible(Class<?> cls) {
        return cls == Long.class || cls == Integer.class || cls == Float.class || cls == String.class || cls == Boolean.class;
    }

    private static <T> T handleDirectPrimitiveConversion(Class<T> cls, Object obj) throws PrimitiveParsingFailedException {
        if (cls == Long.class) {
            return cls.cast(Long.valueOf(Long.parseLong(obj.toString())));
        }
        if (cls == Integer.class) {
            return cls.cast(Integer.valueOf(Integer.parseInt(obj.toString())));
        }
        if (cls == Float.class) {
            return cls.cast(Float.valueOf(Float.parseFloat(obj.toString())));
        }
        if (cls == String.class) {
            return cls.cast(obj.toString());
        }
        if (cls == Boolean.class) {
            return cls.cast(Boolean.valueOf(Boolean.parseBoolean(obj.toString())));
        }
        throw new PrimitiveParsingFailedException(cls, obj);
    }

    private <T> T handleTopLevelArrayConversion(JSONArray jSONArray, Class<T> cls, T t) throws IllegalAccessException, JSONException, InstantiationException, IllegalArgumentException, PrimitiveParsingFailedException {
        Field field = cls.getFields()[0];
        field.set(t, convert(jSONArray, field.getType(), ((ParameterizedType) field.getGenericType()).getActualTypeArguments()[0], true));
        return t;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private <T> T handleRecursedNodeOrArrayConversion(JSONArray jSONArray, T t, Type type, boolean z) throws JSONException, IllegalAccessException, InstantiationException, PrimitiveParsingFailedException {
        Type type2 = (z || type == null) ? null : ((ParameterizedType) type).getActualTypeArguments()[0];
        if (!(t instanceof ArrayList)) {
            return t;
        }
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            if (!z) {
                ((ArrayList) t).add(convert(jSONArray.get(i), typeToClassConversion(type), type2, false));
            } else {
                ((ArrayList) t).add(convert(jSONArray.get(i), typeToClassConversion(type), null, false));
            }
        }
        return t;
    }

    private <T> void handleNodeConversion(T t, Field field, Object obj, Type type) throws IllegalAccessException, JSONException, InstantiationException, IllegalArgumentException, PrimitiveParsingFailedException {
        field.set(t, convert(obj, typeToClassConversion(type), null, false));
    }

    private <T> void handleArrayFromObjectKeyConversion(T t, Field field, Object obj) throws IllegalAccessException, JSONException, InstantiationException, IllegalArgumentException, PrimitiveParsingFailedException {
        Type type = ((ParameterizedType) field.getGenericType()).getActualTypeArguments()[0];
        field.set(t, convert(obj, typeToClassConversion(field.getGenericType()), type, !(typeToClassConversion(type) == Edge.Node.class)));
    }

    private <T> void handleObjectConversion(T t, Field field, Object obj) throws IllegalAccessException, JSONException, InstantiationException, IllegalArgumentException, PrimitiveParsingFailedException {
        if (JSONObject.NULL.equals(obj) || "null".equals(obj)) {
            field.set(t, null);
        } else {
            field.set(t, convert((JSONObject) obj, field.getType(), null, false));
        }
    }

    private static <T> void handleLongConversion(T t, Field field, Object obj) throws IllegalAccessException, IllegalArgumentException {
        long j;
        if (obj instanceof String) {
            j = Long.parseLong((String) obj);
        } else {
            j = Long.parseLong(Integer.toString(((Integer) obj).intValue()));
        }
        field.setLong(t, Long.valueOf(j).longValue());
    }

    private static <T> void handleIntConversion(T t, Field field, Object obj) throws IllegalAccessException, IllegalArgumentException {
        field.setInt(t, obj instanceof String ? Integer.parseInt((String) obj) : ((Integer) obj).intValue());
    }

    private static <T> void handleBoolConversion(T t, Field field, Object obj) throws IllegalAccessException, IllegalArgumentException {
        boolean zBooleanValue;
        if (obj instanceof String) {
            zBooleanValue = Boolean.parseBoolean((String) obj);
        } else {
            zBooleanValue = ((Boolean) obj).booleanValue();
        }
        field.setBoolean(t, zBooleanValue);
    }

    private static <T> void handleFloatConversion(T t, Field field, Object obj) throws IllegalAccessException, IllegalArgumentException {
        field.setFloat(t, obj instanceof String ? Float.parseFloat((String) obj) : ((Float) obj).floatValue());
    }

    private static Class<?> typeToClassConversion(Type type) {
        while (!(type instanceof Class)) {
            if (type instanceof GenericArrayType) {
                return Array.newInstance(typeToClassConversion(((GenericArrayType) type).getGenericComponentType()), 0).getClass();
            }
            if (type instanceof ParameterizedType) {
                type = ((ParameterizedType) type).getRawType();
            } else if (type instanceof TypeVariable) {
                Type[] bounds = ((TypeVariable) type).getBounds();
                if (bounds.length == 0) {
                    return Object.class;
                }
                type = bounds[0];
            } else if (type instanceof WildcardType) {
                Type[] upperBounds = ((WildcardType) type).getUpperBounds();
                if (upperBounds.length == 0) {
                    return Object.class;
                }
                type = upperBounds[0];
            } else {
                throw new UnsupportedOperationException("Class not supported: " + type.getClass());
            }
        }
        return (Class) type;
    }

    private static List<String> keysToTry(String str) {
        ArrayList arrayList = new ArrayList();
        arrayList.add(str);
        String[] strArrSplit = str.split("_");
        if (strArrSplit.length == 1) {
            return arrayList;
        }
        StringBuilder sb = new StringBuilder();
        sb.append(strArrSplit[0]);
        for (int i = 1; i < strArrSplit.length; i++) {
            if (strArrSplit[i].length() >= 2) {
                sb.append(Character.toUpperCase(strArrSplit[i].charAt(0)));
                sb.append(strArrSplit[i].substring(1));
            }
        }
        arrayList.add(sb.toString());
        return arrayList;
    }

    public static class PrimitiveParsingFailedException extends Exception {
        public PrimitiveParsingFailedException(Class<?> cls, Object obj) {
            super("Failed to parse primitive of value " + obj.toString() + " to class " + cls.toString());
        }
    }
}
