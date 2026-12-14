package com.oculus.graphql.oculus.presence.home;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.UserHomeQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class UserHomeQueryResponseImpl extends C1Lu implements UserHomeQueryResponse {

    public final class Viewer extends C1Lu implements UserHomeQueryResponse.Viewer {

        public final class User extends C1Lu implements UserHomeQueryResponse.Viewer.User {

            public final class HomeInstance extends C1Lu implements UserHomeQueryResponse.Viewer.User.HomeInstance {
                public HomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public UserHomeQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
