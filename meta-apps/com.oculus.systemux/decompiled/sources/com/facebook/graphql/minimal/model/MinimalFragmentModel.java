package com.facebook.graphql.minimal.model;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MinimalFragmentModel {
    protected final JSONObject mRawModel;

    public MinimalFragmentModel(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    public JSONObject getRawJSONModel() {
        return this.mRawModel;
    }

    @Nullable
    protected final ImmutableList<Boolean> getBooleanList(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Boolean.valueOf(jSONArrayOptJSONArray.optBoolean(i)));
        }
        return builder.build();
    }

    @Nullable
    protected final ImmutableList<Double> getDoubleList(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Double.valueOf(jSONArrayOptJSONArray.optDouble(i)));
        }
        return builder.build();
    }

    @Nullable
    protected final ImmutableList<Integer> getIntList(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Integer.valueOf(jSONArrayOptJSONArray.optInt(i)));
        }
        return builder.build();
    }

    @Nullable
    protected final ImmutableList<Long> getLongList(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Long.valueOf(jSONArrayOptJSONArray.optLong(i)));
        }
        return builder.build();
    }

    @Nullable
    protected final ImmutableList<String> getStringList(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) jSONArrayOptJSONArray.optString(i));
        }
        return builder.build();
    }

    @Nullable
    protected final String getNullableString(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    protected final <T extends Enum<T>> T getEnum(String str, T t) {
        return (T) parseEnum(this.mRawModel.optString(str), t);
    }

    @Nullable
    protected final <T extends Enum<T>> T getNullableEnum(String str, T t) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return (T) parseEnum(this.mRawModel.optString(str), t);
    }

    @Nullable
    protected final <T extends Enum<T>> ImmutableList<T> getEnumList(String str, T t) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) parseEnum(jSONArrayOptJSONArray.optString(i), t));
        }
        return builder.build();
    }

    @Nullable
    protected final <T extends MinimalFragmentModel> ImmutableList<T> getTreeList(String str, Class<T> cls) throws NoSuchMethodException, SecurityException {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        try {
            Constructor<T> constructor = cls.getConstructor(JSONObject.class);
            ImmutableList.Builder builder = new ImmutableList.Builder();
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                if (jSONObjectOptJSONObject != null) {
                    try {
                        builder.add((ImmutableList.Builder) constructor.newInstance(jSONObjectOptJSONObject));
                    } catch (InstantiationException | InvocationTargetException unused) {
                    }
                }
            }
            return builder.build();
        } catch (IllegalAccessException | NoSuchMethodException unused2) {
            return null;
        }
    }

    @Nullable
    protected final <T extends MinimalFragmentModel> T getTree(String str, Class<T> cls) {
        JSONObject jSONObjectOptJSONObject = this.mRawModel.optJSONObject(str);
        if (jSONObjectOptJSONObject == null) {
            return null;
        }
        try {
            return cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    protected boolean hasFieldValue(String str) {
        return !this.mRawModel.isNull(str);
    }

    private static <T extends Enum<T>> T parseEnum(@Nullable String str, T t) {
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
