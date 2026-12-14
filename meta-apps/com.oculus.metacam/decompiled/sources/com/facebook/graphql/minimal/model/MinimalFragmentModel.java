package com.facebook.graphql.minimal.model;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MinimalFragmentModel {
    public final JSONObject mRawModel;

    public MinimalFragmentModel(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    @Nullable
    public final String getNullableString(String str) {
        JSONObject jSONObject = this.mRawModel;
        if (jSONObject.isNull(str)) {
            return null;
        }
        return jSONObject.optString(str);
    }

    @Nullable
    public final <T extends MinimalFragmentModel> T getTree(String str, Class<T> cls) {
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
}
