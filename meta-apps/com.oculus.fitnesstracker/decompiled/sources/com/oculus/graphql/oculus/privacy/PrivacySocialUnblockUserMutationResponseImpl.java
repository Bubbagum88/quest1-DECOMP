package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse;
import com.oculus.userserver.api.user.OculusUserBundler;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutationResponseImpl extends C0I8 implements PrivacySocialUnblockUserMutationResponse {

    public final class UserUnblock extends C0I8 implements PrivacySocialUnblockUserMutationResponse.UserUnblock {
        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse.UserUnblock
        public String getUserId() {
            return getNullableString(OculusUserBundler.KEY_USER_ID);
        }

        public UserUnblock(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse
    public PrivacySocialUnblockUserMutationResponse.UserUnblock getUserUnblock() {
        return (PrivacySocialUnblockUserMutationResponse.UserUnblock) getTree("user_unblock", UserUnblock.class);
    }

    public PrivacySocialUnblockUserMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
