package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import java.util.List;
import org.json.JSONArray;

/* loaded from: classes.dex */
final class c extends a {
    public c(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        super(rCTResolveCaller, i, i2);
    }

    @Override // com.oculus.modules.codegen.h
    public final /* synthetic */ void a(Object obj) {
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(d.a((List) obj));
        this.a.invokeJSON(this.b, jSONArray);
    }
}
