package com.facebook.graphql.minimal.model;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MinimalFragmentModel {
    protected final JSONObject mRawModel;

    public MinimalFragmentModel(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    protected final String getNullableString(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    protected final <T extends Enum<T>> T getNullableEnum(String str, T t) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return (T) parseEnum(this.mRawModel.optString(str), t);
    }

    protected final <T extends Enum<T>> ImmutableList<T> getEnumList(String str, T t) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) parseEnum(optJSONArray.optString(i), t));
        }
        return builder.build();
    }

    protected final <T extends MinimalFragmentModel> ImmutableList<T> getTreeList(String str, Class<T> cls) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        try {
            Constructor<T> constructor = cls.getConstructor(JSONObject.class);
            ImmutableList.Builder builder = new ImmutableList.Builder();
            for (int i = 0; i < optJSONArray.length(); i++) {
                JSONObject optJSONObject = optJSONArray.optJSONObject(i);
                if (optJSONObject != null) {
                    try {
                        builder.add((ImmutableList.Builder) constructor.newInstance(optJSONObject));
                    } catch (InstantiationException | InvocationTargetException unused) {
                    }
                }
            }
            return builder.build();
        } catch (IllegalAccessException | NoSuchMethodException unused2) {
            return null;
        }
    }

    protected final <T extends MinimalFragmentModel> T getTree(String str, Class<T> cls) {
        JSONObject optJSONObject = this.mRawModel.optJSONObject(str);
        if (optJSONObject == null) {
            return null;
        }
        try {
            return cls.getConstructor(JSONObject.class).newInstance(optJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    protected final boolean hasFieldValue(String str) {
        return !this.mRawModel.isNull(str);
    }

    private static <T extends Enum<T>> T parseEnum(String str, T t) {
        if (str == null) {
            return t;
        }
        try {
            return (T) Enum.valueOf(t.getClass(), str.toUpperCase(Locale.US));
        } catch (IllegalArgumentException unused) {
            return t;
        }
    }
}
