package com.oculus.graphql.oculus.presence.auth;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.auth.ProxyUserIDQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ProxyUserIDQueryResponseImpl extends C1Lu implements ProxyUserIDQueryResponse {

    public final class Viewer extends C1Lu implements ProxyUserIDQueryResponse.Viewer {

        public final class User extends C1Lu implements ProxyUserIDQueryResponse.Viewer.User {
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public ProxyUserIDQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
