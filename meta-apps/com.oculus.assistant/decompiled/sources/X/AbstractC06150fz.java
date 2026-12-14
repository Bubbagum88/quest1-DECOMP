package X;

import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06150fz {
    public final JSONObject A00;

    public final ImmutableList A00(Class cls, String str) {
        JSONArray optJSONArray = this.A00.optJSONArray(str);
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

    public final String A01(String str) {
        JSONObject jSONObject = this.A00;
        if (jSONObject.isNull(str)) {
            return null;
        }
        return jSONObject.optString(str);
    }

    public AbstractC06150fz(JSONObject jSONObject) {
        this.A00 = jSONObject;
    }
}
