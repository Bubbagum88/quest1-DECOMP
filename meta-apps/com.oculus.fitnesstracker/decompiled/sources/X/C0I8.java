package X;

import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0I8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0I8 {
    public final JSONObject mRawModel;

    public static Enum parseEnum(String str, Enum r3) {
        if (str == null) {
            return r3;
        }
        try {
            r3 = Enum.valueOf(r3.getClass(), str.toUpperCase(Locale.US));
            return r3;
        } catch (IllegalArgumentException unused) {
            return r3;
        }
    }

    public final ImmutableList getBooleanList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) Boolean.valueOf(optJSONArray.optBoolean(i)));
        }
        return builder.build();
    }

    public final ImmutableList getDoubleList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) Double.valueOf(optJSONArray.optDouble(i)));
        }
        return builder.build();
    }

    public final Enum getEnum(String str, Enum r3) {
        return parseEnum(this.mRawModel.optString(str), r3);
    }

    public final ImmutableList getEnumList(String str, Enum r6) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) parseEnum(optJSONArray.optString(i), r6));
        }
        return builder.build();
    }

    public final ImmutableList getIntList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) Integer.valueOf(optJSONArray.optInt(i)));
        }
        return builder.build();
    }

    public final ImmutableList getLongList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) Long.valueOf(optJSONArray.optLong(i)));
        }
        return builder.build();
    }

    public final Enum getNullableEnum(String str, Enum r3) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return parseEnum(this.mRawModel.optString(str), r3);
    }

    public final String getNullableString(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    public JSONObject getRawJSONModel() {
        return this.mRawModel;
    }

    public final ImmutableList getStringList(String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        if (optJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < optJSONArray.length(); i++) {
            builder.add((Object) optJSONArray.optString(i));
        }
        return builder.build();
    }

    public final C0I8 getTree(String str, Class cls) {
        JSONObject optJSONObject = this.mRawModel.optJSONObject(str);
        if (optJSONObject == null) {
            return null;
        }
        try {
            return (C0I8) cls.getConstructor(JSONObject.class).newInstance(optJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public final ImmutableList getTreeList(String str, Class cls) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        ImmutableList immutableList = null;
        if (optJSONArray == null) {
            return null;
        }
        try {
            Constructor constructor = cls.getConstructor(JSONObject.class);
            ImmutableList.Builder builder = new ImmutableList.Builder();
            for (int i = 0; i < optJSONArray.length(); i++) {
                JSONObject optJSONObject = optJSONArray.optJSONObject(i);
                if (optJSONObject != null) {
                    try {
                        builder.add(constructor.newInstance(optJSONObject));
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

    public C0I8(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }
}
