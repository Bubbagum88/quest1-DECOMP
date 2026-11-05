package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanAskForAccessMutationResponseImpl extends MinimalFragmentModel implements MvanAskForAccessMutationResponse {
    @DoNotStrip
    public MvanAskForAccessMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutationResponse
    @Nullable
    public MvanAskForAccessMutationResponse.FamilyAskForAccess getFamilyAskForAccess() {
        return (MvanAskForAccessMutationResponse.FamilyAskForAccess) getTree("family_ask_for_access", FamilyAskForAccess.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FamilyAskForAccess extends MinimalFragmentModel implements MvanAskForAccessMutationResponse.FamilyAskForAccess {
        @DoNotStrip
        public FamilyAskForAccess(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutationResponse.FamilyAskForAccess
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }
    }
}
