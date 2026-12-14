package com.oculus.panelapp.people.fetchers.oc;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.model.OCViewerSocialParty;
import java.util.List;

/* loaded from: classes2.dex */
public class OCCurrentPartyFetcher extends ViewerSocialPartyFetcher {
    public static final String TAG = LoggingUtil.tag(OCCurrentPartyFetcher.class);
    public Context mContext;

    @Nullable
    @VisibleForTesting
    public OCViewerSocialParty mCurrentParty;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyInvitesAsyncQueryHandle;
    public boolean mHasReceivedData;

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return null;
    }

    @VisibleForTesting
    public void setParty(SocialParty socialParty) {
        String str;
        if (socialParty == null || (str = socialParty.mID) == null || str.isEmpty()) {
            socialParty = null;
        }
        maybeCreateViewerSocialParty();
        this.mCurrentParty.party = socialParty;
        notifyUserObservers(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchCurrentPartyInvitesAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyInvitesAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyInvitesAsyncQueryHandle = null;
        }
    }

    private void maybeCreateViewerSocialParty() {
        if (this.mCurrentParty == null) {
            this.mCurrentParty = new OCViewerSocialParty();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public void addUserToInvitedList(SocialUser socialUser) {
        SocialParty socialParty;
        OCViewerSocialParty oCViewerSocialParty = this.mCurrentParty;
        if (oCViewerSocialParty == null || (socialParty = oCViewerSocialParty.party) == null) {
            return;
        }
        socialParty.addInvitedUser(socialUser);
        socialUser.mUserType = SocialUser.UserRowType.INVITED;
        notifyUserObservers(socialUser.getDisplayProfileID());
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    @Nullable
    public /* bridge */ /* synthetic */ IViewerSocialParty getViewerSocialParty() {
        return this.mCurrentParty;
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public boolean isPartyDataValid() {
        return this.mHasReceivedData;
    }

    public OCCurrentPartyFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mHasReceivedData = false;
        this.mContext = context;
        loadCurrentParty();
        loadCurrentPartyInvites();
    }

    private void loadCurrentParty() {
        clearFetchCurrentPartyAsyncQueryHandle();
        final long currentTimeMillis = System.currentTimeMillis();
        this.mFetchCurrentPartyAsyncQueryHandle = HorizonContentProviderHelper.fetchCurrentPartyV2(this.mContext, new HorizonContentProviderHelper.FetchCurrentPartyCallBack() { // from class: com.oculus.panelapp.people.fetchers.oc.OCCurrentPartyFetcher.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                OCCurrentPartyFetcher.this.logFetchFailure(ActionId.FETCH_OCULUS_VIEWER_PARTY_DATA, currentTimeMillis, "failed to fetch current party");
                OCCurrentPartyFetcher.this.clearFetchCurrentPartyAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchCurrentPartyCallBack
            public void onSuccess(SocialParty socialParty) {
                OCCurrentPartyFetcher oCCurrentPartyFetcher = OCCurrentPartyFetcher.this;
                oCCurrentPartyFetcher.mHasReceivedData = true;
                oCCurrentPartyFetcher.logFetchSuccess(ActionId.FETCH_OCULUS_VIEWER_PARTY_DATA, currentTimeMillis);
                OCCurrentPartyFetcher.this.setParty(socialParty);
                OCCurrentPartyFetcher.this.clearFetchCurrentPartyAsyncQueryHandle();
            }
        });
    }

    private void loadCurrentPartyInvites() {
        clearFetchCurrentPartyInvitesAsyncQueryHandle();
        this.mFetchCurrentPartyInvitesAsyncQueryHandle = HorizonContentProviderHelper.fetchPartyInvites(this.mContext, new HorizonContentProviderHelper.FetchPartyInvitesCallBack() { // from class: com.oculus.panelapp.people.fetchers.oc.OCCurrentPartyFetcher.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                OCCurrentPartyFetcher.this.clearFetchCurrentPartyInvitesAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchPartyInvitesCallBack
            public void onSuccess(List<SocialParty> list) {
                list.size();
                OCCurrentPartyFetcher.this.setPartyInvites(list);
                OCCurrentPartyFetcher.this.clearFetchCurrentPartyInvitesAsyncQueryHandle();
            }
        });
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher, com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
        clearFetchCurrentPartyAsyncQueryHandle();
        clearFetchCurrentPartyInvitesAsyncQueryHandle();
        this.mCurrentParty = null;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        loadCurrentParty();
        loadCurrentPartyInvites();
    }

    @VisibleForTesting
    public void setPartyInvites(List<SocialParty> list) {
        maybeCreateViewerSocialParty();
        this.mCurrentParty.invitedParties = list;
        notifyUserObservers(null);
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    @Nullable
    public OCViewerSocialParty getViewerSocialParty() {
        return this.mCurrentParty;
    }
}
