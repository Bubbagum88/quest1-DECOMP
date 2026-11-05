package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLXOCParcoInvitationState;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoInvitationMutationResponseImpl extends MinimalFragmentModel implements CreateParcoInvitationMutationResponse {
    @DoNotStrip
    public CreateParcoInvitationMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse
    @Nullable
    public CreateParcoInvitationMutationResponse.XocParcoInvitationCreate getXocParcoInvitationCreate() {
        return (CreateParcoInvitationMutationResponse.XocParcoInvitationCreate) getTree("xoc_parco_invitation_create", XocParcoInvitationCreate.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocParcoInvitationCreate extends MinimalFragmentModel implements CreateParcoInvitationMutationResponse.XocParcoInvitationCreate {
        @DoNotStrip
        public XocParcoInvitationCreate(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate
        @Nullable
        public CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation getParcoInvitation() {
            return (CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation) getTree("parco_invitation", ParcoInvitation.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ParcoInvitation extends MinimalFragmentModel implements CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation {
            @DoNotStrip
            public ParcoInvitation(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation
            @Nullable
            public String getInvitationCode() {
                return getNullableString("invitation_code");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation
            @Nullable
            public String getInvitationLink() {
                return getNullableString("invitation_link");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation
            @Nullable
            public String getBaseInvitationLink() {
                return getNullableString("base_invitation_link");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse.XocParcoInvitationCreate.ParcoInvitation
            @Nullable
            public GraphQLXOCParcoInvitationState getState() {
                return (GraphQLXOCParcoInvitationState) getNullableEnum("state", GraphQLXOCParcoInvitationState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
