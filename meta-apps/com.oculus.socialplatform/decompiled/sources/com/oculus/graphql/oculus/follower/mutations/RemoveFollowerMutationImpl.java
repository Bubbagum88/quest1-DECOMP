package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutationImpl {
    public static final String QUERY_NAME = "RemoveFollowerMutation";

    @GeneratedGraphQL
    public static final class Builder implements RemoveFollowerMutation.Builder {
        public boolean isFollowedUserSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<RemoveFollowerMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowedUserSet);
            return C2IN.A00(this.mParams, RemoveFollowerMutationResponseImpl.class, RemoveFollowerMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.BuilderForFollowedUser
        public Builder setFollowedUser(String str) {
            this.mParams.A04("followed_user", str);
            this.isFollowedUserSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFollowedUserSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.BuilderForFollowedUser
        public /* bridge */ /* synthetic */ RemoveFollowerMutation.Builder setFollowedUser(String str) {
            setFollowedUser(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder
        public /* bridge */ /* synthetic */ RemoveFollowerMutation.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }
    }

    public static RemoveFollowerMutation.BuilderForFollowedUser create() {
        return new Builder();
    }
}
