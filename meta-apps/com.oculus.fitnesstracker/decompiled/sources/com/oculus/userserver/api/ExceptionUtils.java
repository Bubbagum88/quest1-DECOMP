package com.oculus.userserver.api;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ExceptionUtils {
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_TYPE = "type";
    public static final String TAG = "ExceptionUtils";

    public ExceptionUtils() {
        throw new AssertionError();
    }

    public static void unwrapAndMaybeThrow(IllegalStateException illegalStateException, Class cls) {
        String message = illegalStateException.getMessage();
        if (message != null) {
            try {
                JSONObject jSONObject = new JSONObject(message);
                if (cls.getName().equals(jSONObject.optString("type"))) {
                    throw ((Throwable) cls.getDeclaredConstructor(String.class).newInstance(jSONObject.optString("message")));
                }
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                Log.e(TAG, "Error unwrapping exception", e);
            } catch (JSONException unused) {
            }
        }
    }

    public static void wrapAndThrow(Class cls, String str) {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            A0T.put("type", cls.getName());
            A0T.put("message", str);
            throw AnonymousClass000.A0G(A0T.toString());
        } catch (JSONException e) {
            throw new IllegalStateException(e);
        }
    }
}
