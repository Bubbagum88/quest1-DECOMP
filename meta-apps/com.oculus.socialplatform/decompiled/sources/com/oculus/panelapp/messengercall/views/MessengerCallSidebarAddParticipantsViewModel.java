package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.FriendsFetcher;
import com.oculus.common.socialtablet.fetchers.models.FetchState;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3xn;
import kotlin.InterfaceC067413f;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallSidebarAddParticipantsViewModel extends C3xn implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final int MAX_DAYS_FOR_LAST_ACTIVE = 2;
    public static final String TAG = LoggingUtil.tag(MessengerCallSidebarAddParticipantsViewModel.class);
    public final Context mContext;
    public final IMessengerCallDataProvider mDataProvider;
    public final InterfaceC067413f mFriendFetcherDisposable;

    @Nullable
    public Consumer<List<Friend>> mFriendListListener;
    public final FriendsFetcher mFriendsFetcher;

    @Nullable
    public String mListTitle;
    public final IMessengerCallPanelApp mPanelApp;

    @Nullable
    public String mSearchText;
    public boolean mIsVisible = false;
    public boolean mIsLoading = false;
    public boolean mHasMoreRecords = false;
    public ArrayList<Friend> mSearchResult = AnonymousClass001.A0m();
    public Set<String> mParticipants = AnonymousClass001.A0q();

    public enum DISPLAY_TYPE {
        EMPTY_RESULTS,
        LOADING_SPINNER,
        PEOPLE_LIST
    }

    public class FetchRecommendFriends implements IGraphQlProvider.FetchFriendsCallback {
        @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.FetchFriendsCallback
        public void onFailure(String str) {
            C0P1.A0A(MessengerCallSidebarAddParticipantsViewModel.TAG, "Failed to fetch participant list: %s", str);
        }

        @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.FetchFriendsCallback
        public void onSuccess(List<Friend> list) {
            MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel = MessengerCallSidebarAddParticipantsViewModel.this;
            if (AnonymousClass001.A1W(messengerCallSidebarAddParticipantsViewModel.mSearchText)) {
                return;
            }
            Set<String> set = messengerCallSidebarAddParticipantsViewModel.mParticipants;
            ArrayList<Friend> A0o = AnonymousClass001.A0o(list);
            for (Friend friend : list) {
                if (!set.contains(friend.fbid)) {
                    A0o.add(friend);
                }
            }
            MessengerCallSidebarAddParticipantsViewModel.this.setFriends(A0o);
        }

        public FetchRecommendFriends() {
        }
    }

    private void fetchFriendSearch(String str) {
        setLoading(true);
        clearFriends();
        this.mFriendsFetcher.search(str);
    }

    private void fetchSuggestedFriends() {
        setLoading(true);
        clearFriends();
        this.mPanelApp.getGraphQlProvider().fetchFriendsInfo(new FetchRecommendFriends());
    }

    public void hide() {
        setIsVisible(false);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        setIsVisible(false);
    }

    public void resetSearch() {
        setSearchText(null);
    }

    @VisibleForTesting
    public void setFriends(ArrayList<Friend> arrayList) {
        setLoading(false);
        this.mSearchResult = arrayList;
        notifyFriendsChanged();
        notifyDisplayTypeChange();
    }

    public void show() {
        setSearchText(null);
        setIsVisible(true);
    }

    @Nullable
    private String getLastActiveText(Friend friend) {
        Resources resources;
        int i;
        int minutes = (int) TimeUnit.SECONDS.toMinutes(((int) TimeUnit.MILLISECONDS.toSeconds(System.currentTimeMillis())) - friend.lastActiveTimeVr);
        if (minutes < 60) {
            if (minutes == 0) {
                minutes = 1;
            }
            resources = this.mContext.getResources();
            i = com.oculus.socialplatform.R.plurals.messenger_call_last_active_in_mins;
        } else {
            minutes = (int) TimeUnit.MINUTES.toHours(minutes);
            if (minutes < 24) {
                resources = this.mContext.getResources();
                i = com.oculus.socialplatform.R.plurals.messenger_call_last_active_in_hours;
            } else {
                minutes = (int) TimeUnit.HOURS.toDays(minutes);
                if (minutes > 2) {
                    return null;
                }
                resources = this.mContext.getResources();
                i = com.oculus.socialplatform.R.plurals.messenger_call_last_active_in_days;
            }
        }
        return resources.getQuantityString(i, minutes, AnonymousClass001.A1a(minutes));
    }

    private boolean isLoading() {
        return this.mIsLoading;
    }

    private boolean isSearchEmpty() {
        return AnonymousClass001.A1W(this.mSearchText) && !this.mIsLoading && this.mSearchResult.size() == 0;
    }

    private void notifyDisplayTypeChange() {
        notifyPropertyChanged(BR.visibilityOfEmptyResultsInfo);
        notifyPropertyChanged(BR.visibilityOfPageLoadingSpinner);
    }

    private void notifyFriendsChanged() {
        Consumer<List<Friend>> consumer = this.mFriendListListener;
        if (consumer != null) {
            consumer.accept(this.mSearchResult);
        }
    }

    private void setIsVisible(boolean z) {
        this.mIsVisible = z;
        notifyPropertyChanged(BR.visibilityOfSidebar);
    }

    private void setListTitle(String str) {
        this.mListTitle = str;
        notifyPropertyChanged(BR.listTitle);
    }

    private void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyDisplayTypeChange();
    }

    private void setSearchText(@Nullable String str) {
        this.mSearchText = str;
        this.mHasMoreRecords = false;
        if (str == null) {
            fetchSuggestedFriends();
        } else {
            fetchFriendSearch(str);
        }
        updateListTitle();
    }

    private void updateListTitle() {
        boolean A1W = AnonymousClass001.A1W(this.mSearchText);
        Resources resources = this.mContext.getResources();
        int i = com.oculus.socialplatform.R.string.sidebar_suggested_friends_title;
        if (A1W) {
            i = com.oculus.socialplatform.R.string.sidebar_people_search_results_title;
        }
        setListTitle(resources.getString(i));
    }

    public boolean canLoadMore() {
        return !this.mIsLoading && this.mHasMoreRecords;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    @Cleanup
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
        this.mFriendListListener = null;
        this.mFriendFetcherDisposable.dispose();
    }

    @Bindable
    @Nullable
    public String getListTitle() {
        return this.mListTitle;
    }

    public Set<String> getParticipants() {
        return this.mParticipants;
    }

    @Nullable
    public String getPresenceText(Friend friend) {
        if (friend.isActiveInVr) {
            return friend.presence;
        }
        if (AnonymousClass001.A1O(friend.lastActiveTimeVr)) {
            return getLastActiveText(friend);
        }
        if (friend.isActiveInFb) {
            return this.mContext.getResources().getString(com.oculus.socialplatform.R.string.messenger_call_active_in_messenger);
        }
        return null;
    }

    @Bindable
    public int getVisibilityOfSidebar() {
        return C1Gc.A00(this.mIsVisible ? 1 : 0);
    }

    public boolean isSearching() {
        return AnonymousClass001.A1W(this.mSearchText);
    }

    public boolean isVisible() {
        return this.mIsVisible;
    }

    public void loadMoreSearchResults() {
        if (AnonymousClass001.A1W(this.mSearchText)) {
            setLoading(true);
            this.mFriendsFetcher.loadMore();
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        this.mParticipants = new HashSet(messengerCallState.participants.keySet());
    }

    @VisibleForTesting
    public void onFriendsFetcherUpdate(FetchState<List<Friend>, String> fetchState) {
        String str;
        setLoading(fetchState.mLoading);
        if (fetchState.mIsError || this.mIsLoading || (str = this.mSearchText) == null || !str.equals(fetchState.mQuery)) {
            return;
        }
        List<Friend> list = fetchState.mData;
        List<Friend> of = list == null ? ImmutableList.of() : list;
        of.size();
        this.mHasMoreRecords = C1Ge.A1Z(fetchState.mNextCursor);
        this.mSearchResult.addAll(of);
        setFriends(this.mSearchResult);
    }

    public void setFriendListListener(Consumer<List<Friend>> consumer) {
        this.mFriendListListener = consumer;
    }

    public void toggle() {
        if (this.mIsVisible) {
            setIsVisible(false);
        } else {
            show();
        }
    }

    public MessengerCallSidebarAddParticipantsViewModel(Context context, IMessengerCallPanelApp iMessengerCallPanelApp, IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mContext = context;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mDataProvider = iMessengerCallDataProvider;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
        FriendsFetcher friendsFetcher = iMessengerCallPanelApp.getGraphQlProvider().getFriendsFetcher();
        this.mFriendsFetcher = friendsFetcher;
        this.mFriendFetcherDisposable = AbstractC04200jz.A0A(friendsFetcher.getObservable(), C13G.A00, new C13Q() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsViewModel$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerCallSidebarAddParticipantsViewModel.this.onFriendsFetcherUpdate((FetchState) obj);
            }
        }, C13G.A02, C13G.A01);
    }

    private void clearFriends() {
        this.mSearchResult = AnonymousClass001.A0m();
        notifyFriendsChanged();
        notifyDisplayTypeChange();
    }

    private DISPLAY_TYPE getDisplayType() {
        return isSearchEmpty() ? DISPLAY_TYPE.EMPTY_RESULTS : (this.mIsLoading && this.mSearchResult.size() == 0) ? DISPLAY_TYPE.LOADING_SPINNER : DISPLAY_TYPE.PEOPLE_LIST;
    }

    @Bindable
    public int getVisibilityOfEmptyResultsInfo() {
        return getDisplayType() == DISPLAY_TYPE.EMPTY_RESULTS ? 0 : 8;
    }

    @Bindable
    public int getVisibilityOfPageLoadingSpinner() {
        return getDisplayType() == DISPLAY_TYPE.LOADING_SPINNER ? 0 : 8;
    }

    public void searchPeople(String str) {
        setSearchText(str);
    }
}
