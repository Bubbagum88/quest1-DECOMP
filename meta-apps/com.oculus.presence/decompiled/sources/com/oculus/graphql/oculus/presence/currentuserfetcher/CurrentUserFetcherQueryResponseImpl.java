package com.oculus.graphql.oculus.presence.currentuserfetcher;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.currentuserfetcher.CurrentUserFetcherQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class CurrentUserFetcherQueryResponseImpl extends C1Lu implements CurrentUserFetcherQueryResponse {

    public final class Me extends C1Lu implements CurrentUserFetcherQueryResponse.Me {
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public CurrentUserFetcherQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
