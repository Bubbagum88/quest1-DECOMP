package com.oculus.common.follow.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusUserOptimistic implements OculusUserOptimisticMutationCapable, OculusUser {

    @Nullable
    GraphQLXOCHorizonProfileFollowStatus mOptimisticFollowStatus = null;
    OculusUser mUser;

    public OculusUserOptimistic(OculusUser oculusUser) {
        this.mUser = oculusUser;
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getId() {
        return this.mUser.getId();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getDisplayName() {
        return this.mUser.getDisplayName();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getAlias() {
        return this.mUser.getAlias();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getFacebookName() {
        return this.mUser.getFacebookName();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public ImmutableList<String> getInstagramUsernames() {
        return this.mUser.getInstagramUsernames();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getPresence() {
        return this.mUser.getPresence();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return this.mUser.getPresenceStatus();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasCanViewerMessage() {
        return this.mUser.hasCanViewerMessage();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getCanViewerMessage() {
        return this.mUser.getCanViewerMessage();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mOptimisticFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus != null ? graphQLXOCHorizonProfileFollowStatus : this.mUser.getFollowStatus();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return this.mUser.getProfileStatus();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsBlockedByViewer() {
        return this.mUser.hasIsBlockedByViewer();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getIsBlockedByViewer() {
        return this.mUser.getIsBlockedByViewer();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getMutualContextString() {
        return this.mUser.getMutualContextString();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.ProfilePhoto getProfilePhoto() {
        return this.mUser.getProfilePhoto();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.CurrentParty getCurrentParty() {
        return this.mUser.getCurrentParty();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsPresenceDeeplinkJoinable() {
        return this.mUser.hasIsPresenceDeeplinkJoinable();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mUser.getIsPresenceDeeplinkJoinable();
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.MostRecentPresence getMostRecentPresence() {
        return this.mUser.getMostRecentPresence();
    }

    @Override // com.oculus.common.follow.models.OculusUserOptimisticMutationCapable
    public void setOptimisticFollowStatus(@Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.mOptimisticFollowStatus = graphQLXOCHorizonProfileFollowStatus;
    }

    @Override // com.oculus.common.follow.models.OculusUserOptimisticMutationCapable
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getOriginalFollowStatus() {
        return this.mUser.getFollowStatus();
    }
}
