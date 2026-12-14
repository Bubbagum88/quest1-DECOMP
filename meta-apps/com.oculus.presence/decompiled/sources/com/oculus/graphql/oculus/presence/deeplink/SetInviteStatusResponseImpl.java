package com.oculus.graphql.oculus.presence.deeplink;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class SetInviteStatusResponseImpl extends C1Lu implements SetInviteStatusResponse {

    public final class SetStatusApplicationInvite extends C1Lu implements SetInviteStatusResponse.SetStatusApplicationInvite {

        public final class ApplicationInvite extends C1Lu implements SetInviteStatusResponse.SetStatusApplicationInvite.ApplicationInvite {
            public ApplicationInvite(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public SetStatusApplicationInvite(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public SetInviteStatusResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
