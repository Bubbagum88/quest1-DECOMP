package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutationImpl {
    public static final String QUERY_NAME = "AcceptFollowRequestMutation";

    @GeneratedGraphQL
    public static final class Builder implements AcceptFollowRequestMutation.Builder {
        public boolean isFollowRequesterSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<AcceptFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesterSet);
            return C2IN.A00(this.mParams, AcceptFollowRequestMutationResponseImpl.class, AcceptFollowRequestMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.BuilderForFollowRequester
        public Builder setFollowRequester(String str) {
            this.mParams.A04("follow_requester", str);
            this.isFollowRequesterSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFollowRequesterSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.BuilderForFollowRequester
        public /* bridge */ /* synthetic */ AcceptFollowRequestMutation.Builder setFollowRequester(String str) {
            setFollowRequester(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder
        public /* bridge */ /* synthetic */ AcceptFollowRequestMutation.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }
    }

    public static AcceptFollowRequestMutation.BuilderForFollowRequester create() {
        return new Builder();
    }
}
