package com.oculus.userserver.api;

import android.annotation.SuppressLint;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public final class ExceptionUtils {
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_TYPE = "type";
    public static final String TAG = "ExceptionUtils";

    public ExceptionUtils() {
        throw new AssertionError();
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Exception;>(Ljava/lang/IllegalStateException;Ljava/lang/Class<TE;>;)V^TE; */
    public static void A00(Class cls, IllegalStateException illegalStateException) throws Exception {
        String message = illegalStateException.getMessage();
        if (message != null) {
            try {
                JSONObject jSONObjectA12 = C08540qd.A12(message);
                if (cls.getName().equals(jSONObjectA12.optString("type"))) {
                    throw ((Throwable) cls.getDeclaredConstructor(String.class).newInstance(jSONObjectA12.optString("message")));
                }
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                Log.e(TAG, "Error unwrapping exception", e);
            } catch (JSONException unused) {
            }
        }
    }
}
