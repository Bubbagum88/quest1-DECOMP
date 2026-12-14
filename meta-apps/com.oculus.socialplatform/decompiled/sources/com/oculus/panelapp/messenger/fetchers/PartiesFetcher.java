package com.oculus.panelapp.messenger.fetchers;

import android.content.Context;
import android.os.SystemClock;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesFetcher extends C3xn implements AndroidPanelApp.PanelFrameCallback, ViewModelLifecycle {
    public static final long PARTY_DATA_UPDATE_RATE_MILLIS = 4900;
    public static final String TAG = LoggingUtil.tag(PartiesFetcher.class);
    public Context mContext;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    public long mLastPartyRefreshTime;
    public ArrayList<PartiesDataObserver> mObservers = AnonymousClass001.A0m();
    public boolean mHasLinkSharing = false;
    public boolean mIsInParty = false;

    @Nullable
    public String mPartyID = null;

    @Nullable
    public Set<String> mAllPartyUsers = null;

    public interface PartiesDataObserver {
        void onPartiesDataUpdated();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    @Nullable
    private Set<String> getAllUsersAsSet(@Nullable SocialParty socialParty) {
        if (socialParty == null) {
            return null;
        }
        HashSet A0q = AnonymousClass001.A0q();
        Iterator<SocialUser> it = socialParty.mPartyMembers.iterator();
        while (it.hasNext()) {
            A0q.add(C1Ge.A0Q(it).getDisplayProfileID());
        }
        Iterator<SocialUser> it2 = socialParty.getInvitedUsers().iterator();
        while (it2.hasNext()) {
            A0q.add(C1Ge.A0Q(it2).getDisplayProfileID());
        }
        Iterator<SocialUser> it3 = socialParty.getBlockedInvitedUsers().iterator();
        while (it3.hasNext()) {
            A0q.add(C1Ge.A0Q(it3).getDisplayProfileID());
        }
        Iterator<SocialUser> it4 = socialParty.getBlockedMembers().iterator();
        while (it4.hasNext()) {
            A0q.add(C1Ge.A0Q(it4).getDisplayProfileID());
        }
        return A0q;
    }

    private void refreshPartyData() {
        if (this.mFetchCurrentPartyAsyncQueryHandle == null) {
            loadPartyData();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setParty(@Nullable SocialParty socialParty) {
        Set<String> set;
        String str;
        if (socialParty == null || (str = socialParty.mID) == null || str.isEmpty()) {
            this.mHasLinkSharing = false;
            this.mIsInParty = false;
            set = null;
            this.mPartyID = null;
        } else {
            this.mHasLinkSharing = socialParty.mHasLinkSharing;
            this.mIsInParty = true;
            this.mPartyID = str;
            set = getAllUsersAsSet(socialParty);
        }
        this.mAllPartyUsers = set;
        Iterator<PartiesDataObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().onPartiesDataUpdated();
        }
    }

    @Nullable
    public Set<String> getAllUsers() {
        return this.mAllPartyUsers;
    }

    public boolean getHasLinkSharing() {
        return this.mHasLinkSharing;
    }

    public boolean getIsPartyActive() {
        return this.mIsInParty;
    }

    @Nullable
    public String getPartyID() {
        return this.mPartyID;
    }

    public void registerObserver(PartiesDataObserver partiesDataObserver) {
        if (this.mObservers.contains(partiesDataObserver)) {
            return;
        }
        this.mObservers.add(partiesDataObserver);
    }

    public void removeObserver(PartiesDataObserver partiesDataObserver) {
        if (this.mObservers.contains(partiesDataObserver)) {
            this.mObservers.remove(partiesDataObserver);
        }
    }

    public PartiesFetcher(Context context) {
        this.mContext = context;
    }

    private void loadPartyData() {
        clearFetchCurrentPartyAsyncQueryHandle();
        this.mFetchCurrentPartyAsyncQueryHandle = HorizonContentProviderHelper.fetchCurrentPartyV2(this.mContext, new HorizonContentProviderHelper.FetchCurrentPartyCallBack() { // from class: com.oculus.panelapp.messenger.fetchers.PartiesFetcher.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartiesFetcher.this.setParty(null);
                PartiesFetcher.this.clearFetchCurrentPartyAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchCurrentPartyCallBack
            public void onSuccess(SocialParty socialParty) {
                PartiesFetcher.this.setParty(socialParty);
                PartiesFetcher.this.clearFetchCurrentPartyAsyncQueryHandle();
            }
        });
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long uptimeMillis = SystemClock.uptimeMillis();
        if (uptimeMillis - this.mLastPartyRefreshTime > 4900) {
            this.mLastPartyRefreshTime = (uptimeMillis / 4900) * 4900;
            refreshPartyData();
        }
    }
}
