package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import org.json.JSONArray;

/* loaded from: classes.dex */
final class b extends a {
    public b(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        super(rCTResolveCaller, i, i2);
    }

    @Override // com.oculus.modules.codegen.h
    public final void a(Object obj) {
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(obj);
        this.a.invokeJSON(this.b, jSONArray);
    }
}
