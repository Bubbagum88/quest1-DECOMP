package com.oculus.panelapp.people.fetchers.oc;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFriendsFetcher extends BaseFetcher {
    public static final int FRIEND_FETCH_COUNT = 20;
    public static final int REFETCH_UPDATE_COUNT = 6;
    public static final String TAG = LoggingUtil.tag(OCFriendsFetcher.class);
    public List<SocialUser> mFriends;

    @VisibleForTesting(otherwise = 2)
    public OCFriendsLoader mFriendsLoader;
    public String[] mOrderBy;
    public int mRefetchCount;

    public void addUserToFriends(SocialUser socialUser) {
        Stream of;
        Stream concat;
        Stream<SocialUser> stream = this.mFriends.stream();
        of = Stream.of(socialUser);
        concat = Stream.concat(stream, of);
        this.mFriends = AnonymousClass001.A0v(concat);
        notifyPeopleListObservers();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mFriends;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @VisibleForTesting(otherwise = 2)
    public void loadFriends() {
        this.mFriendsLoader.loadFriends(TAG, this.mOrderBy, 20, new OCFriendsLoader.FriendLoadingCallback() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFriendsFetcher.2
            @Override // com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.FriendLoadingCallback
            public void onError() {
                OCFriendsFetcher.this.mIsErrored = true;
            }

            @Override // com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.FriendLoadingCallback
            public void onSuccess(List<SocialUser> list) {
                OCFriendsFetcher oCFriendsFetcher = OCFriendsFetcher.this;
                oCFriendsFetcher.mIsErrored = false;
                oCFriendsFetcher.setFriends(list);
            }
        });
    }

    public void removeFriend(SocialUser socialUser) {
        this.mFriends.remove(socialUser);
        notifyPeopleListObservers();
    }

    @VisibleForTesting(otherwise = 2)
    public void setFriends(List<SocialUser> list) {
        int i;
        if (this.mPeopleListObservers.size() == 0 || this.mFriends.size() == 0 || this.mRefetchCount >= 6) {
            this.mFriends = list;
            i = 0;
        } else {
            mergeFriendList(list);
            i = this.mRefetchCount + 1;
        }
        this.mRefetchCount = i;
        C1Ge.A19(this);
    }

    public OCFriendsFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, boolean z) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mRefetchCount = 0;
        String[] strArr = z ? new String[]{"self_last", "are_friends", "party_presence_first", "status", "bff_score", "last_online", "name_or_alias"} : new String[]{"self_last", "are_friends", "party_presence_first", "status", "last_online", "name_or_alias"};
        this.mOrderBy = strArr;
        this.mFriends = AnonymousClass001.A0m();
        OCFriendsLoader oCFriendsLoader = new OCFriendsLoader(context, messengerVrLogger);
        this.mFriendsLoader = oCFriendsLoader;
        oCFriendsLoader.loadFriendsWithoutRichPresence(TAG, strArr, 20, new OCFriendsLoader.FriendLoadingCallback() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFriendsFetcher.1
            @Override // com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.FriendLoadingCallback
            public void onError() {
            }

            @Override // com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.FriendLoadingCallback
            public void onSuccess(List<SocialUser> list) {
                OCFriendsFetcher.this.setFriends(list);
            }
        });
        loadFriends();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void mergeFriendList(List<SocialUser> list) {
        HashMap A0p = AnonymousClass001.A0p();
        Iterator<SocialUser> it = list.iterator();
        while (it.hasNext()) {
            SocialUser A0Q = C1Ge.A0Q(it);
            A0p.put(A0Q.getDisplayProfileID(), A0Q);
        }
        for (int i = 0; i < this.mFriends.size(); i++) {
            Object obj = A0p.get(this.mFriends.get(i).getDisplayProfileID());
            if (obj != null) {
                this.mFriends.set(i, obj);
            }
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
        this.mFriendsLoader.destroy();
        this.mFriends = AnonymousClass001.A0m();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        loadFriends();
    }

    public OCFriendsFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        this(context, messengerVrLogger, socialTabletMemoryGating, false);
    }
}
