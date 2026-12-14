package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutationImpl {
    public static final String QUERY_NAME = "SendFollowRequestMutation";

    @GeneratedGraphQL
    public static final class Builder implements SendFollowRequestMutation.Builder {
        public boolean isFollowRequesteeSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<SendFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesteeSet);
            return C2IN.A00(this.mParams, SendFollowRequestMutationResponseImpl.class, SendFollowRequestMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        public Builder setFollowRequestee(ImmutableList<String> immutableList) {
            this.mParams.A05("follow_requestee", immutableList);
            this.isFollowRequesteeSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public Builder setSource(@Nullable @VRFollowRequestSource String str) {
            this.mParams.A04("source", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFollowRequesteeSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        public /* bridge */ /* synthetic */ SendFollowRequestMutation.Builder setFollowRequestee(ImmutableList immutableList) {
            setFollowRequestee((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public /* bridge */ /* synthetic */ SendFollowRequestMutation.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public /* bridge */ /* synthetic */ SendFollowRequestMutation.Builder setSource(@Nullable @VRFollowRequestSource String str) {
            setSource(str);
            return this;
        }
    }

    public static SendFollowRequestMutation.BuilderForFollowRequestee create() {
        return new Builder();
    }
}
