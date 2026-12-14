package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import org.json.JSONArray;

/* loaded from: classes.dex */
final class g extends a {
    public g(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        super(rCTResolveCaller, i, i2);
    }

    @Override // com.oculus.modules.codegen.h
    public final /* synthetic */ void a(Object obj) {
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(((d) obj).a());
        this.a.invokeJSON(this.b, jSONArray);
    }
}
