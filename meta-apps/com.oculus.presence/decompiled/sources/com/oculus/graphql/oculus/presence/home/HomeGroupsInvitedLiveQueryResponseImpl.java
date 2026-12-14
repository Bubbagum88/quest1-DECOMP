package com.oculus.graphql.oculus.presence.home;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.HomeGroupsInvitedLiveQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HomeGroupsInvitedLiveQueryResponseImpl extends C1Lu implements HomeGroupsInvitedLiveQueryResponse {

    public final class Me extends C1Lu implements HomeGroupsInvitedLiveQueryResponse.Me {

        public final class HomeInstance extends C1Lu implements HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance {

            public final class EnvironmentConfig extends C1Lu implements HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance.EnvironmentConfig {

                public final class SourceEnvironmentApp extends C1Lu implements HomeGroupsInvitedLiveQueryResponse.Me.HomeInstance.EnvironmentConfig.SourceEnvironmentApp {
                    public SourceEnvironmentApp(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public EnvironmentConfig(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public HomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public HomeGroupsInvitedLiveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
