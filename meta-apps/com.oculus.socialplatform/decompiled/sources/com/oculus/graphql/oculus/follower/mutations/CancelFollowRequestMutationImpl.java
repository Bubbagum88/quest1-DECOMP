package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutationImpl {
    public static final String QUERY_NAME = "CancelFollowRequestMutation";

    @GeneratedGraphQL
    public static final class Builder implements CancelFollowRequestMutation.Builder {
        public boolean isFollowRequesteeSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CancelFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesteeSet);
            return C2IN.A00(this.mParams, CancelFollowRequestMutationResponseImpl.class, CancelFollowRequestMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.BuilderForFollowRequestee
        public Builder setFollowRequestee(String str) {
            this.mParams.A04("follow_requestee", str);
            this.isFollowRequesteeSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFollowRequesteeSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.BuilderForFollowRequestee
        public /* bridge */ /* synthetic */ CancelFollowRequestMutation.Builder setFollowRequestee(String str) {
            setFollowRequestee(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder
        public /* bridge */ /* synthetic */ CancelFollowRequestMutation.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }
    }

    public static CancelFollowRequestMutation.BuilderForFollowRequestee create() {
        return new Builder();
    }
}
