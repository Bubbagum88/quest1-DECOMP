package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutationResponseImpl extends MinimalFragmentModel implements PrivacySocialUnblockUserMutationResponse {
    @DoNotStrip
    public PrivacySocialUnblockUserMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse
    @Nullable
    public PrivacySocialUnblockUserMutationResponse.UserUnblock getUserUnblock() {
        return (PrivacySocialUnblockUserMutationResponse.UserUnblock) getTree("user_unblock", UserUnblock.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserUnblock extends MinimalFragmentModel implements PrivacySocialUnblockUserMutationResponse.UserUnblock {
        @DoNotStrip
        public UserUnblock(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse.UserUnblock
        @Nullable
        public String getUserId() {
            return getNullableString("user_id");
        }
    }
}
