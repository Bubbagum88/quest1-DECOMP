package com.oculus.panelapp.messengercall.interfaces;

import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.socialtablet.fetchers.FriendsFetcher;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.Location;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.ThreadCallState;
import java.util.List;

/* loaded from: classes2.dex */
public interface IGraphQlProvider {

    /* loaded from: classes3.dex */
    public interface FetchFriendsCallback {
        void onFailure(String str);

        void onSuccess(List<Friend> list);
    }

    public interface OnFetchCalleesCallback {
        void onFailure(String str);

        void onSuccess(List<CallParticipantState> list);
    }

    public interface OnFetchCompleted<T> {
        void onFailure();

        void onSuccess(@Nullable T t);
    }

    /* loaded from: classes3.dex */
    public interface OnFetchHomeInfoCallBack {
        void onFailure(String str);

        void onSuccess(Location location);
    }

    public interface OnFetchParticipantInfoCallBack {
        void onFailure(String str);

        void onSuccess(@Nullable String str, @Nullable String str2);
    }

    /* loaded from: classes3.dex */
    public interface OnFetchRecentDestinationsCallBack {
        void onFailure(String str);

        void onSuccess(List<Location> list);
    }

    void destroy();

    void fetchBlockedUsersFromThread(String str, OnFetchCompleted<ThreadCallState> onFetchCompleted);

    void fetchCalleeInfo(List<String> list, OnFetchCalleesCallback onFetchCalleesCallback);

    void fetchFriendsInfo(FetchFriendsCallback fetchFriendsCallback);

    void fetchGroupLaunch(String str, OnFetchCompleted<MessengerCallGroupLaunchQueryResponse> onFetchCompleted);

    void fetchHomeByID(String str, OnFetchCompleted<Location> onFetchCompleted);

    void fetchHomeInfo(OnFetchHomeInfoCallBack onFetchHomeInfoCallBack);

    void fetchMessengerCallInfo(String str, ImmutableList<String> immutableList, OnFetchCompleted<MessengerCallInfo> onFetchCompleted);

    void fetchOculusPresenceInfo(String str, OnFetchCompleted<CallParticipantsPresenceQueryResponse> onFetchCompleted);

    void fetchParticipantInfo(String str, OnFetchParticipantInfoCallBack onFetchParticipantInfoCallBack);

    void fetchRecentDestinations(OnFetchRecentDestinationsCallBack onFetchRecentDestinationsCallBack);

    FriendsFetcher getFriendsFetcher();

    void initiateGroupLaunch(String str, OnFetchCompleted<GroupLaunchHandleSoloLaunchMutationResponse> onFetchCompleted);

    void setCallVisibility(String str, @JoinableVideoChatsVisibilityMode String str2, OnFetchCompleted<Void> onFetchCompleted);

    void setMessengerCallGroupLaunch(String str, @Nullable String str2, OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse> onFetchCompleted);
}
