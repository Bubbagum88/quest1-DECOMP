package com.oculus.panelapp.messenger.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.threadexecutors.UiThreadExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IParticipantRelationshipStatusFetcher {

    @FunctionalInterface
    public interface FetchCallback {
        void result(SocialUserFriendshipStatus socialUserFriendshipStatus, GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus);
    }

    void fetchUserRelationship(String str, UiThreadExecutor uiThreadExecutor, FetchCallback fetchCallback);
}
