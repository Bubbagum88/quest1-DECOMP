package com.facebook.internal;

import android.annotation.SuppressLint;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class JsonUtil {

    public static final class JSONObjectEntry implements Map.Entry<String, Object> {
        public final String key;
        public final Object value;

        @Override // java.util.Map.Entry
        public Object setValue(Object obj) {
            throw new UnsupportedOperationException("JSONObjectEntry is immutable");
        }

        public JSONObjectEntry(String str, Object obj) {
            this.key = str;
            this.value = obj;
        }

        @Override // java.util.Map.Entry
        @SuppressLint({"FieldGetter"})
        public /* bridge */ /* synthetic */ String getKey() {
            return this.key;
        }

        @Override // java.util.Map.Entry
        public Object getValue() {
            return this.value;
        }

        @Override // java.util.Map.Entry
        @SuppressLint({"FieldGetter"})
        /* renamed from: getKey, reason: avoid collision after fix types in other method */
        public String getKey2() {
            return this.key;
        }
    }

    public static void jsonObjectClear(JSONObject jSONObject) {
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            itKeys.next();
            itKeys.remove();
        }
    }

    public static boolean jsonObjectContainsValue(JSONObject jSONObject, Object obj) {
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            Object objOpt = jSONObject.opt(AnonymousClass000.A0Z(itKeys));
            if (objOpt != null && objOpt.equals(obj)) {
                return true;
            }
        }
        return false;
    }

    public static Set<Map.Entry<String, Object>> jsonObjectEntrySet(JSONObject jSONObject) {
        HashSet hashSetA03 = AnonymousClass001.A03();
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(itKeys);
            hashSetA03.add(new JSONObjectEntry(strA0Z, jSONObject.opt(strA0Z)));
        }
        return hashSetA03;
    }

    public static Set<String> jsonObjectKeySet(JSONObject jSONObject) {
        HashSet hashSetA03 = AnonymousClass001.A03();
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            hashSetA03.add(itKeys.next());
        }
        return hashSetA03;
    }

    public static void jsonObjectPutAll(JSONObject jSONObject, Map<String, Object> map) throws JSONException {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            try {
                jSONObject.putOpt(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
            } catch (JSONException e) {
                throw new IllegalArgumentException(e);
            }
        }
    }

    public static Collection<Object> jsonObjectValues(JSONObject jSONObject) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            arrayListA0j.add(jSONObject.opt(AnonymousClass000.A0Z(itKeys)));
        }
        return arrayListA0j;
    }
}
