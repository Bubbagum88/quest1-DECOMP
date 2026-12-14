package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
abstract class a implements h {
    public RCTResolveCaller a;
    public int b;
    public int c;

    public a(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        this.a = rCTResolveCaller;
        this.b = i;
        this.c = i2;
    }

    @Override // com.oculus.modules.codegen.h
    public final void a(Throwable th) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("message", th.getMessage());
        } catch (JSONException unused) {
        }
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(jSONObject);
        this.a.invokeJSON(this.c, jSONArray);
    }
}
