package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02510am {
    public final JSONObject mRawModel;

    public static <T extends Enum<T>> T parseEnum(@Nullable String str, T t) {
        if (str == null) {
            return t;
        }
        try {
            t = (T) Enum.valueOf(t.getClass(), str.toUpperCase(Locale.US));
            return t;
        } catch (IllegalArgumentException unused) {
            return t;
        }
    }

    @Nullable
    public final ImmutableList<Boolean> getBooleanList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Boolean.valueOf(optJSONArray.optBoolean(i)));
        }
        return builder.build();
    }

    @Nullable
    public final ImmutableList<Double> getDoubleList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Double.valueOf(optJSONArray.optDouble(i)));
        }
        return builder.build();
    }

    public final <T extends Enum<T>> T getEnum(String str, T t) {
        return (T) parseEnum(this.mRawModel.optString(str), t);
    }

    @Nullable
    public final <T extends Enum<T>> ImmutableList<T> getEnumList(String str, T t) {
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

    @Nullable
    public final ImmutableList<Integer> getIntList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Integer.valueOf(optJSONArray.optInt(i)));
        }
        return builder.build();
    }

    @Nullable
    public final ImmutableList<Long> getLongList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) Long.valueOf(optJSONArray.optLong(i)));
        }
        return builder.build();
    }

    @Nullable
    public final <T extends Enum<T>> T getNullableEnum(String str, T t) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return (T) parseEnum(this.mRawModel.optString(str), t);
    }

    @Nullable
    public final String getNullableString(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    @Nullable
    public final ImmutableList<String> getStringList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) optJSONArray.optString(i));
        }
        return builder.build();
    }

    @Nullable
    public final <T extends AbstractC02510am> T getTree(String str, Class<T> cls) {
        JSONObject optJSONObject = this.mRawModel.optJSONObject(str);
        if (optJSONObject == null) {
            return null;
        }
        try {
            return (T) AnonymousClass001.A0Q(optJSONObject, cls.getConstructor(JSONObject.class));
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    @Nullable
    public final <T extends AbstractC02510am> ImmutableList<T> getTreeList(String str, Class<T> cls) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        ImmutableList<T> immutableList = null;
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
                        builder.add((ImmutableList.Builder) AnonymousClass001.A0Q(optJSONObject, constructor));
                    } catch (InstantiationException | InvocationTargetException unused) {
                    }
                }
            }
            immutableList = builder.build();
            return immutableList;
        } catch (IllegalAccessException | NoSuchMethodException unused2) {
            return immutableList;
        }
    }

    public boolean hasFieldValue(String str) {
        return !this.mRawModel.isNull(str);
    }

    public AbstractC02510am(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    public JSONObject getRawJSONModel() {
        return this.mRawModel;
    }
}
