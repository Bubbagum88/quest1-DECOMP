package com.oculus.userserver.api;

import android.annotation.SuppressLint;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public final class ExceptionUtils {
    private static final String KEY_MESSAGE = "message";
    private static final String KEY_TYPE = "type";
    private static final String TAG = "ExceptionUtils";

    private ExceptionUtils() {
        throw new AssertionError();
    }

    public static void wrapAndThrow(Class<? extends Exception> cls, String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("type", cls.getName());
            jSONObject.put("message", str);
            throw new IllegalStateException(jSONObject.toString());
        } catch (JSONException e) {
            throw new IllegalStateException(e);
        }
    }

    /* JADX INFO: Thrown type has an unknown type hierarchy: E extends java.lang.Exception */
    static <E extends Exception> void unwrapAndMaybeThrow(IllegalStateException illegalStateException, Class<E> cls) throws Exception {
        String message = illegalStateException.getMessage();
        if (message == null) {
            return;
        }
        try {
            JSONObject jSONObject = new JSONObject(message);
            if (cls.getName().equals(jSONObject.optString("type"))) {
                throw cls.getDeclaredConstructor(String.class).newInstance(jSONObject.optString("message"));
            }
        } catch (IllegalAccessException e) {
            e = e;
            Log.e(TAG, "Error unwrapping exception", e);
        } catch (InstantiationException e2) {
            e = e2;
            Log.e(TAG, "Error unwrapping exception", e);
        } catch (NoSuchMethodException e3) {
            e = e3;
            Log.e(TAG, "Error unwrapping exception", e);
        } catch (InvocationTargetException e4) {
            e = e4;
            Log.e(TAG, "Error unwrapping exception", e);
        } catch (JSONException unused) {
        }
    }
}
