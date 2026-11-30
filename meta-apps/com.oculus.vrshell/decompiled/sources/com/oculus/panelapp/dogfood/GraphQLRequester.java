package com.oculus.panelapp.dogfood;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface GraphQLRequester {
    void handleFailedGraphQlResponse(String str);

    void handleGraphQlResponse(JSONObject jSONObject);
}
