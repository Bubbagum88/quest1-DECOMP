package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import java.util.List;
import org.json.JSONArray;

/* loaded from: classes.dex */
final class f extends a {
    public f(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        super(rCTResolveCaller, i, i2);
    }

    @Override // com.oculus.modules.codegen.h
    public final /* synthetic */ void a(Object obj) {
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(d.c((List) obj));
        this.a.invokeJSON(this.b, jSONArray);
    }
}
