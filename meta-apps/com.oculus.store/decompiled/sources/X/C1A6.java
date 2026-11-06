package X;

import com.google.common.collect.ImmutableList;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.1A6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1A6 {
    public static Exception A02;
    public final JSONObject A00;
    public final JSONObject A01;

    public C1A6(JSONObject jSONObject) {
        this.A00 = jSONObject;
        this.A01 = jSONObject;
    }

    public static ImmutableList A00(JSONObject jSONObject) throws NoSuchMethodException, SecurityException {
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("parameters");
        if (jSONArrayOptJSONArray != null) {
            try {
                Constructor constructor = C1AK.class.getConstructor(JSONObject.class);
                ImmutableList.Builder builder = new ImmutableList.Builder();
                int length = jSONArrayOptJSONArray.length();
                for (int i = 0; i < length; i++) {
                    JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                    if (jSONObjectOptJSONObject != null) {
                        try {
                            builder.add((ImmutableList.Builder) constructor.newInstance(jSONObjectOptJSONObject));
                        } catch (InstantiationException | InvocationTargetException unused) {
                        }
                    }
                }
                ImmutableList immutableListBuild = builder.build();
                if (immutableListBuild != null) {
                    return immutableListBuild;
                }
            } catch (IllegalAccessException | NoSuchMethodException unused2) {
                return ImmutableList.of();
            }
        }
        return ImmutableList.of();
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1A6;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    public final C1A6 A01(Class cls, String str) {
        JSONObject jSONObjectOptJSONObject = this.A00.optJSONObject(str);
        if (jSONObjectOptJSONObject == null) {
            return null;
        }
        try {
            return (C1A6) cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            A02 = e;
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1A6;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)Lcom/google/common/collect/ImmutableList<TT;>; */
    public final ImmutableList A02(Class cls, String str) throws NoSuchMethodException, SecurityException {
        JSONArray jSONArrayOptJSONArray = this.A00.optJSONArray(str);
        if (jSONArrayOptJSONArray != null) {
            try {
                Constructor constructor = cls.getConstructor(JSONObject.class);
                ImmutableList.Builder builder = new ImmutableList.Builder();
                int length = jSONArrayOptJSONArray.length();
                for (int i = 0; i < length; i++) {
                    JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                    if (jSONObjectOptJSONObject != null) {
                        try {
                            builder.add((ImmutableList.Builder) constructor.newInstance(jSONObjectOptJSONObject));
                        } catch (InstantiationException | InvocationTargetException unused) {
                        }
                    }
                }
                ImmutableList immutableListBuild = builder.build();
                if (immutableListBuild != null) {
                    return immutableListBuild;
                }
            } catch (IllegalAccessException | NoSuchMethodException unused2) {
                return ImmutableList.of();
            }
        }
        return ImmutableList.of();
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Enum<TT;>;>(Ljava/lang/String;TT;)TT; */
    public final Enum A03(Enum r4, String str) {
        JSONObject jSONObject = this.A00;
        if (jSONObject.isNull(str)) {
            return null;
        }
        String strOptString = jSONObject.optString(str);
        if (strOptString == null || strOptString.length() == 0) {
            return r4;
        }
        try {
            r4 = Enum.valueOf(r4.getDeclaringClass(), strOptString.toUpperCase(Locale.US));
            return r4;
        } catch (IllegalArgumentException unused) {
            return r4;
        }
    }

    public final String A04(String str) {
        JSONObject jSONObject = this.A00;
        if (jSONObject.isNull(str)) {
            return null;
        }
        return jSONObject.optString(str);
    }

    public final boolean A05(String str) {
        JSONObject jSONObject = this.A00;
        return jSONObject.optBoolean(str, jSONObject.optInt(str) == 1);
    }
}
