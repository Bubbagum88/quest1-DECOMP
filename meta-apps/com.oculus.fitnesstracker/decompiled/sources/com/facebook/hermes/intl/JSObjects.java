package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.AbstractMap;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public class JSObjects {
    public static Object s_undefined = new UndefinedObject();
    public static Object s_null = new NullObject();

    public static Object newString(String str) {
        return str;
    }

    public static Object Get(Object obj, String str) {
        AbstractMap abstractMap = (AbstractMap) obj;
        if (!abstractMap.containsKey(str)) {
            return s_undefined;
        }
        Object obj2 = abstractMap.get(str);
        return obj2 == null ? s_null : obj2;
    }

    public static void Put(Object obj, String str, Object obj2) {
        ((AbstractMap) obj).put(str, obj2);
    }

    public static Map getJavaMap(Object obj) {
        return (HashMap) obj;
    }

    public static String getJavaString(Object obj) {
        return (String) obj;
    }

    public static boolean isArray(Object obj) {
        return obj instanceof Object[];
    }

    public static boolean isBoolean(Object obj) {
        return obj instanceof Boolean;
    }

    public static boolean isNull(Object obj) {
        return obj instanceof NullObject;
    }

    public static boolean isNumber(Object obj) {
        return obj instanceof Double;
    }

    public static boolean isObject(Object obj) {
        return obj instanceof HashMap;
    }

    public static boolean isString(Object obj) {
        return obj instanceof String;
    }

    public static boolean isUndefined(Object obj) {
        return obj instanceof UndefinedObject;
    }

    public static Object newBoolean(boolean z) {
        return new Boolean(z);
    }

    public static Object newNumber(double d) {
        return new Double(d);
    }

    public static Object newString() {
        return new String();
    }

    public static Object Null() {
        return s_null;
    }

    public static Object Undefined() {
        return s_undefined;
    }

    public static boolean getJavaBoolean(Object obj) {
        return AnonymousClass000.A1V(obj);
    }

    public static double getJavaDouble(Object obj) {
        return AnonymousClass001.A00(obj);
    }

    public static Object newObject() {
        return AnonymousClass000.A0j();
    }

    public class NullObject {
        public /* synthetic */ NullObject(AnonymousClass1 anonymousClass1) {
        }

        public NullObject() {
        }
    }

    public class UndefinedObject {
        public /* synthetic */ UndefinedObject(AnonymousClass1 anonymousClass1) {
        }

        public UndefinedObject() {
        }
    }

    public static Object newBoolean(String str) {
        return Boolean.valueOf(str);
    }

    public static Object newBoolean() {
        return new Boolean(false);
    }
}
