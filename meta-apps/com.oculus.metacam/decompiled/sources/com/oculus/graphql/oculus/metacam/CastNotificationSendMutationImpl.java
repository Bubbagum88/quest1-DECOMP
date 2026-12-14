package com.oculus.graphql.oculus.metacam;

import com.facebook.acra.ACRA;
import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.metacam.CastNotificationSendMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CastNotificationSendMutationImpl {

    @GeneratedGraphQL
    public static final class Builder implements CastNotificationSendMutation.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isClientMutationIdSet = false;
        public boolean isCastServerUrlSet = false;
        public boolean isSessionIdSet = false;
        public boolean isHmdSerialNumberSet = false;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public /* bridge */ /* synthetic */ IMutationRequest<CastNotificationSendMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isCastServerUrlSet);
            Preconditions.checkArgument(this.isSessionIdSet);
            Preconditions.checkArgument(this.isHmdSerialNumberSet);
            return new MinimalGraphQLRequest("CastNotificationSendMutation", this.mParams, CastNotificationSendMutationResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.CastNotificationSendMutation.BuilderForCastServerUrl
        public /* bridge */ /* synthetic */ CastNotificationSendMutation.BuilderForSessionId setCastServerUrl(String str) {
            this.mParams.put("cast_server_url", str);
            this.isCastServerUrlSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.CastNotificationSendMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ CastNotificationSendMutation.BuilderForCastServerUrl setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.CastNotificationSendMutation.BuilderForHmdSerialNumber
        public /* bridge */ /* synthetic */ CastNotificationSendMutation.Builder setHmdSerialNumber(String str) {
            this.mParams.put("hmd_serial_number", str);
            this.isHmdSerialNumberSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.CastNotificationSendMutation.BuilderForSessionId
        public /* bridge */ /* synthetic */ CastNotificationSendMutation.BuilderForHmdSerialNumber setSessionId(String str) {
            this.mParams.put(ACRA.SESSION_ID_KEY, str);
            this.isSessionIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.CastNotificationSendMutation.Builder
        public /* bridge */ /* synthetic */ CastNotificationSendMutation.Builder setUseWwwSignaling(@Nullable Boolean bool) {
            this.mParams.put("use_www_signaling", bool);
            return this;
        }
    }
}
