package com.oculus.userserver.api;

import android.annotation.SuppressLint;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public final class ExceptionUtils {
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_TYPE = "type";
    public static final String TAG = "ExceptionUtils";

    public static void A00(Class<? extends Exception> cls, String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("type", cls.getName());
            jSONObject.put("message", str);
            throw AnonymousClass00.A0A(jSONObject.toString());
        } catch (JSONException e) {
            throw new IllegalStateException(e);
        }
    }

    public ExceptionUtils() {
        throw C0122Wf.A06();
    }
}
