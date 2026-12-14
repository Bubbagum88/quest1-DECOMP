package com.oculus.graphql.oculus.presence.deeplink;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.deeplink.DeeplinkTargetQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DeeplinkTargetQueryResponseImpl extends C1Lu implements DeeplinkTargetQueryResponse {

    public final class DeeplinkTarget extends C1Lu implements DeeplinkTargetQueryResponse.DeeplinkTarget {

        public final class VrAppsForDeeplinkTarget extends C1Lu implements DeeplinkTargetQueryResponse.DeeplinkTarget.VrAppsForDeeplinkTarget {
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public DeeplinkTarget(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public DeeplinkTargetQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
