package com.oculus.panelapp.parties.views;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.ConnectivityManager;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialPartyTypeContent;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.LeavePartyHandler;
import com.oculus.panelapp.parties.utils.PartyRequestHelper;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.function.BiConsumer;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesViewModel extends C3xn implements AndroidPanelApp.PanelFrameCallback, ViewModelLifecycle {
    public static final String GROUP_SHOULD_SHOW_CALL_URI_PARAM_KEY = "should_show_call";
    public static final long PARTY_DATA_UPDATE_RATE_MILLIS = 4900;
    public static final float SLIDER_THRESHOLD_OFF = 0.05f;
    public static final long SPEAKING_INDICATOR_UPDATE_RATE_MILLIS = 500;
    public static final long SYSTEM_DATA_UPDATE_RATE_MILLIS = 5000;
    public static final String TAG = LoggingUtil.tag(PartiesViewModel.class);
    public ConnectivityManager mConnection;
    public Context mContext;

    @Nullable
    public String mCorrelationId;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    public Map<String, AsyncQueryHandle> mGetHasParticipantRecentlySpokenAsyncQueryHandles;
    public boolean mHasInternetConnection;
    public boolean mIgnoreNextPartyUpdate;
    public boolean mIsEditAvatarButtonGKEnabled;
    public boolean mIsViewerInLeaderHome;
    public long mLastSpeakingIndicatorUpdateTimeMillis;
    public long mLastSystemUpdateTimeMillis;

    @Nullable
    public AsyncQueryHandle mLeavePartyAsyncQueryHandle;
    public LeavePartyHandler mLeavePartyHandler;
    public String mLocalUserId;
    public final MessengerVrLogger mMessengerVrLogger;
    public boolean mMutePartyVolume;
    public ArrayList<PartyDataObserver> mObservers = AnonymousClass001.A0m();

    @Nullable
    public Runnable mOnHomeConnectedRunnable;
    public PartiesTabletPanelApp mPanelApp;

    @Nullable
    public SocialParty mParty;
    public Map<String, ISpeakerIndicatorListener> mPartySpeakingIndicatorListeners;

    @Nullable
    public PartiesCallbackObserver mPartyStateObserver;
    public PartyRequestHelper mRequestHelper;

    @Nullable
    public AsyncQueryHandle mRequestPartyDataRefreshAsyncQueryHandle;
    public final Resources mResources;
    public boolean mShouldShowAddToPartyButton;
    public boolean mShouldShowDebugButton;
    public boolean mShouldShowHomeDestinationFooter;
    public boolean mShouldShowPartyLoading;
    public boolean mShouldShowPreRing;
    public boolean mShouldShowPreRingHomeDestinationFooter;
    public boolean mShouldShowSuggestedDestinations;

    @Nullable
    public String mSource;

    private void alertListObservers() {
        Iterator<PartyDataObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().onUpdateParty(this.mParty);
        }
    }

    private void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearGetHasParticipantRecentlySpokenAsyncQueryHandle(String str) {
        AsyncQueryHandle asyncQueryHandle;
        Map<String, AsyncQueryHandle> map = this.mGetHasParticipantRecentlySpokenAsyncQueryHandles;
        if (map == null || (asyncQueryHandle = map.get(str)) == null) {
            return;
        }
        asyncQueryHandle.destroy();
        this.mGetHasParticipantRecentlySpokenAsyncQueryHandles.remove(str);
    }

    private void clearGetHasParticipantRecentlySpokenAsyncQueryHandles() {
        Iterator A13 = C1Gc.A13(this.mGetHasParticipantRecentlySpokenAsyncQueryHandles);
        while (A13.hasNext()) {
            AsyncQueryHandle asyncQueryHandle = (AsyncQueryHandle) A13.next();
            if (asyncQueryHandle != null) {
                asyncQueryHandle.destroy();
            }
        }
        this.mGetHasParticipantRecentlySpokenAsyncQueryHandles.clear();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearLeavePartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mLeavePartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mLeavePartyAsyncQueryHandle = null;
        }
    }

    private void clearRequestPartyDataRefreshAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mRequestPartyDataRefreshAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mRequestPartyDataRefreshAsyncQueryHandle = null;
        }
    }

    private boolean maybeRedirectToGroup(@Nullable String str) {
        if (str == null || str.equals("")) {
            return false;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_CHATS, C1Ge.A0E(C1Ge.A0C().encodedPath("").appendPath("mailbox"), C1Gd.A0q(this.mPanelApp)).appendPath(str).appendQueryParameter("should_show_call", "1").toString());
        this.mPanelApp.quitApp();
        return true;
    }

    private void maybeRegisterPartyObserver() {
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver == null) {
            partiesCallbackObserver = new PartiesCallbackObserver(C1Gd.A0I(this.mContext)) { // from class: com.oculus.panelapp.parties.views.PartiesViewModel.1
                @Override // com.oculus.partiescontent.PartiesCallbackObserver
                public void onCopresenceConnected() {
                    PartiesViewModel.this.setIsViewerInLeaderHome(true);
                }

                @Override // com.oculus.partiescontent.PartiesCallbackObserver
                public void onCopresenceDisconnected() {
                    PartiesViewModel.this.setIsViewerInLeaderHome(false);
                }

                @Override // com.oculus.partiescontent.PartiesCallbackObserver
                public void onPartyGraphQlDataChanged() {
                    PartiesViewModel.this.loadPartyDataViaPushAPI();
                }
            };
            this.mPartyStateObserver = partiesCallbackObserver;
        }
        this.mRequestHelper.registerPartyObserver(partiesCallbackObserver);
    }

    private void prepareForPartyFetch() {
        notifyPropertyChanged(BR.shouldShowPartyLoading);
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    private void stopFetchingSpeakingIndicators() {
        this.mPartySpeakingIndicatorListeners.clear();
    }

    private void updateInternetConnection() {
        boolean A1W = AnonymousClass001.A1W(this.mConnection.getActiveNetwork());
        if (A1W != this.mHasInternetConnection) {
            this.mHasInternetConnection = A1W;
            if (A1W) {
                loadPartyData();
            }
            if (this.mHasInternetConnection || this.mParty == null) {
                return;
            }
            setParty(null);
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mObservers.clear();
        clearFetchCurrentPartyAsyncQueryHandle();
        clearLeavePartyAsyncQueryHandle();
        clearRequestPartyDataRefreshAsyncQueryHandle();
        clearGetHasParticipantRecentlySpokenAsyncQueryHandles();
        stopFetchingSpeakingIndicators();
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver != null) {
            this.mRequestHelper.unregisterPartyObserver(partiesCallbackObserver);
        }
    }

    @Bindable
    public String getDescriptionText() {
        SocialParty socialParty = this.mParty;
        Resources resources = this.mResources;
        int i = R.string.parties_tablet_body_text;
        if (socialParty == null) {
            i = R.string.parties_tablet_body_text_when_there_is_no_active_party;
        }
        return resources.getString(i);
    }

    public boolean getIsEditAvatarButtonGKEnabled() {
        return this.mIsEditAvatarButtonGKEnabled;
    }

    @Bindable
    public boolean getIsPartyActive() {
        return AnonymousClass001.A1W(this.mParty);
    }

    @Bindable
    public boolean getMutePartyVolume() {
        return this.mMutePartyVolume;
    }

    @Nullable
    public SocialParty getPartyData() {
        return this.mParty;
    }

    @Bindable
    public String getPartySpotsAvailable() {
        int i;
        int size;
        SocialParty socialParty = this.mParty;
        if (socialParty == null) {
            i = 0;
            size = 0;
        } else {
            i = socialParty.mMaxPartySize;
            size = socialParty.getSize();
        }
        int i2 = i - size;
        String quantityString = this.mResources.getQuantityString(R.plurals.anytime_tablet_social_party_party_spots_available, i2, AnonymousClass001.A1a(i2));
        SocialParty socialParty2 = this.mParty;
        return this.mContext.getString(R.string.parties_tablet_header_number_of_spots_and_privacy_combined_label, quantityString, socialParty2 == null ? "" : this.mResources.getString(SocialPartyTypeContent.getStringId(socialParty2.mJoinType)));
    }

    public int getPartyVolume() {
        return (int) (HorizonContentProviderHelper.getPartyVolume(this.mContext) * 100.0f);
    }

    @Bindable
    public int getRecyclerViewWidth() {
        return this.mShouldShowAddToPartyButton ? -2 : -1;
    }

    @Nullable
    @Bindable
    public Drawable getSeekbarIcon() {
        Context context = this.mContext;
        boolean z = this.mMutePartyVolume;
        int i = R.drawable.oc_icon_volume_on_filled_24;
        if (z) {
            i = R.drawable.oc_icon_volume_off_filled_24;
        }
        return context.getDrawable(i);
    }

    @Bindable
    public boolean getShouldShowAddToPartyButton() {
        return AnonymousClass001.A1W(this.mParty) && this.mShouldShowAddToPartyButton;
    }

    @Bindable
    public boolean getShouldShowDebugButton() {
        return AnonymousClass001.A1W(this.mParty) && this.mShouldShowDebugButton;
    }

    @Bindable
    public boolean getShouldShowEditAvatarButton() {
        return AnonymousClass001.A1W(this.mParty) && isEditAvatarControlEnabled();
    }

    @Bindable
    public boolean getShouldShowHomeDestinationFooter() {
        return this.mShouldShowHomeDestinationFooter && AnonymousClass001.A1W(this.mParty);
    }

    @Bindable
    public boolean getShouldShowMainView() {
        return AnonymousClass001.A1W(this.mParty) && !this.mShouldShowSuggestedDestinations;
    }

    @Bindable
    public boolean getShouldShowPartyAccessControls() {
        SocialParty socialParty;
        return AnonymousClass001.A1W(this.mParty) && (socialParty = this.mParty) != null && socialParty.isUserPartyLeader(this.mLocalUserId);
    }

    @Bindable
    public boolean getShouldShowPartyDescriptionText() {
        return (AnonymousClass001.A1W(this.mParty) || this.mShouldShowPartyLoading || this.mShouldShowPreRing || this.mShouldShowSuggestedDestinations) ? false : true;
    }

    @Bindable
    public boolean getShouldShowPartyLoading() {
        return this.mShouldShowPartyLoading;
    }

    @Bindable
    public boolean getShouldShowPreRing() {
        return this.mShouldShowPreRing;
    }

    @Bindable
    public boolean getShouldShowPreRingHomeDestinationFooter() {
        return this.mShouldShowPreRingHomeDestinationFooter && this.mShouldShowPreRing;
    }

    @Bindable
    public boolean getShouldShowSuggestedDestinations() {
        return this.mShouldShowSuggestedDestinations;
    }

    public boolean hasInternetConnection() {
        return this.mHasInternetConnection;
    }

    public boolean isEditAvatarControlEnabled() {
        return this.mIsEditAvatarButtonGKEnabled && this.mIsViewerInLeaderHome;
    }

    /* renamed from: lambda$fetchSpeakerStatuses$0$com-oculus-panelapp-parties-views-PartiesViewModel, reason: not valid java name */
    public /* synthetic */ void m629x97041756(final String str, final ISpeakerIndicatorListener iSpeakerIndicatorListener) {
        this.mGetHasParticipantRecentlySpokenAsyncQueryHandles.put(str, HorizonContentProviderHelper.getHasParticipantRecentlySpoken(this.mContext, str, new HorizonContentProviderHelper.FetchParticipantSpeakerStatusCallback() { // from class: com.oculus.panelapp.parties.views.PartiesViewModel.5
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartiesViewModel.this.clearGetHasParticipantRecentlySpokenAsyncQueryHandle(str);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchParticipantSpeakerStatusCallback
            public void onSuccess(boolean z) {
                iSpeakerIndicatorListener.updateIsSpeaking(z);
                PartiesViewModel.this.clearGetHasParticipantRecentlySpokenAsyncQueryHandle(str);
            }
        }));
    }

    public void leaveParty(final PartiesTabletPanelApp partiesTabletPanelApp, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        SocialParty socialParty = this.mParty;
        if (socialParty != null) {
            final String str = socialParty.mID;
            clearLeavePartyAsyncQueryHandle();
            this.mLeavePartyAsyncQueryHandle = this.mLeavePartyHandler.leaveParty(str, clickEventButtonId, surfaceType, partiesTabletPanelApp, new PartyActionHandler() { // from class: com.oculus.panelapp.parties.views.PartiesViewModel.4
                @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                public void onError() {
                    PartiesViewModel.this.clearLeavePartyAsyncQueryHandle();
                }

                @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                public void onSuccess() {
                    PartiesViewModel.this.removePartyOptimistically();
                    PartiesViewModel.this.clearLeavePartyAsyncQueryHandle();
                    boolean deviceConfig = partiesTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MIVR_PARTY_FEEDBACK);
                    PartiesTabletPanelApp partiesTabletPanelApp2 = partiesTabletPanelApp;
                    if (deviceConfig) {
                        PartyUtils.navigateToFeedbackScreen(partiesTabletPanelApp2, str);
                    } else {
                        PartyUtils.navigateToLastOpenedSocialTablet(partiesTabletPanelApp2);
                    }
                }
            }, this.mParty.mCallDoorId);
        }
    }

    @VisibleForTesting
    public void refreshViewModel(long j) {
        if (j - this.mLastSystemUpdateTimeMillis > 5000) {
            this.mLastSystemUpdateTimeMillis = j;
            updateInternetConnection();
        }
        if (j - this.mLastSpeakingIndicatorUpdateTimeMillis > 500) {
            this.mLastSpeakingIndicatorUpdateTimeMillis = j;
            fetchSpeakerStatuses();
        }
    }

    public void registerObserver(PartyDataObserver partyDataObserver) {
        if (this.mObservers.contains(partyDataObserver)) {
            return;
        }
        this.mObservers.add(partyDataObserver);
    }

    public void removeInvitedUserOptimistically(String str) {
        SocialParty socialParty = this.mParty;
        if (socialParty != null) {
            socialParty.removeInvitedUser(str);
            alertListObservers();
        }
    }

    public void removeObserver(PartyDataObserver partyDataObserver) {
        if (this.mObservers.contains(partyDataObserver)) {
            this.mObservers.remove(partyDataObserver);
        }
    }

    public void removePartyMemberOptimistically(String str) {
        SocialParty socialParty = this.mParty;
        if (socialParty != null) {
            socialParty.removePartyMember(str);
            alertListObservers();
        }
    }

    public void removePartyOptimistically() {
        if (this.mParty != null) {
            this.mIgnoreNextPartyUpdate = true;
            setParty(null);
        }
    }

    public void setCorrelationId(@Nullable String str) {
        this.mCorrelationId = str;
    }

    public void setIsEditAvatarButtonGKEnabled(boolean z) {
        this.mIsEditAvatarButtonGKEnabled = z;
        notifyPropertyChanged(BR.shouldShowEditAvatarButton);
    }

    public void setIsPartyLoading(boolean z) {
        this.mShouldShowPartyLoading = z;
        notifyPropertyChanged(BR.shouldShowPartyLoading);
    }

    public void setIsViewerInLeaderHome(boolean z) {
        Runnable runnable;
        this.mIsViewerInLeaderHome = z;
        notifyPropertyChanged(BR.shouldShowEditAvatarButton);
        if (!this.mIsViewerInLeaderHome || (runnable = this.mOnHomeConnectedRunnable) == null) {
            return;
        }
        runnable.run();
    }

    public void setOnHomeConnected(Runnable runnable) {
        this.mOnHomeConnectedRunnable = runnable;
    }

    @VisibleForTesting
    public void setParty(@Nullable SocialParty socialParty) {
        String str;
        if (socialParty == null || (str = socialParty.mID) == null || str.isEmpty()) {
            socialParty = null;
            stopFetchingSpeakingIndicators();
        } else if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2) && maybeRedirectToGroup(socialParty.mGroupThreadID)) {
            return;
        }
        if (StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mParty, socialParty)) {
            return;
        }
        this.mParty = socialParty;
        notifyPropertyChanged(BR.partySpotsAvailable);
        notifyPropertyChanged(BR.isPartyActive);
        notifyPropertyChanged(BR.descriptionText);
        notifyPropertyChanged(BR.shouldShowPartyAccessControls);
        notifyPropertyChanged(BR.shouldShowAddToPartyButton);
        notifyPropertyChanged(BR.shouldShowDebugButton);
        notifyPropertyChanged(BR.shouldShowHomeDestinationFooter);
        notifyPropertyChanged(BR.shouldShowEditAvatarButton);
        notifyPropertyChanged(BR.shouldShowMainView);
        alertListObservers();
    }

    public void setShouldShowAddToPartyButton(boolean z) {
        this.mShouldShowAddToPartyButton = z;
        notifyPropertyChanged(BR.shouldShowAddToPartyButton);
        notifyPropertyChanged(BR.recyclerViewWidth);
    }

    public void setShouldShowDebugButton(boolean z) {
        this.mShouldShowDebugButton = z;
        notifyPropertyChanged(BR.shouldShowDebugButton);
    }

    public void setShouldShowHomeDestinationFooter(boolean z) {
        this.mShouldShowHomeDestinationFooter = z;
        notifyPropertyChanged(BR.shouldShowHomeDestinationFooter);
    }

    public void setShouldShowPreRing(boolean z) {
        this.mShouldShowPreRing = z;
        notifyPropertyChanged(BR.shouldShowPreRing);
        notifyPropertyChanged(BR.shouldShowPartyDescriptionText);
        notifyPropertyChanged(BR.shouldShowHomeDestinationFooter);
        notifyPropertyChanged(BR.shouldShowPreRingHomeDestinationFooter);
    }

    public void setShouldShowPreRingHomeDestinationFooter(boolean z) {
        this.mShouldShowPreRingHomeDestinationFooter = z;
        notifyPropertyChanged(BR.shouldShowPreRingHomeDestinationFooter);
    }

    public void setShouldShowSuggestedDestinations(boolean z) {
        this.mShouldShowSuggestedDestinations = z;
        notifyPropertyChanged(BR.shouldShowSuggestedDestinations);
        notifyPropertyChanged(BR.shouldShowMainView);
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public void startSpeakingIndicatorSubscriptionForUserID(ISpeakerIndicatorListener iSpeakerIndicatorListener, String str) {
        this.mPartySpeakingIndicatorListeners.put(str, iSpeakerIndicatorListener);
    }

    public void stopSpeakingIndicatorSubscriptionForUserID(ISpeakerIndicatorListener iSpeakerIndicatorListener, String str) {
        if (this.mPartySpeakingIndicatorListeners.containsKey(str)) {
            this.mPartySpeakingIndicatorListeners.remove(str);
        }
    }

    public PartiesViewModel(Context context, PartiesTabletPanelApp partiesTabletPanelApp, MessengerVrLogger messengerVrLogger, PartyRequestHelper partyRequestHelper, String str) {
        this.mContext = context;
        this.mPanelApp = partiesTabletPanelApp;
        this.mResources = context.getResources();
        this.mMessengerVrLogger = messengerVrLogger;
        this.mLocalUserId = str;
        this.mRequestHelper = partyRequestHelper;
        Object systemService = context.getSystemService("connectivity");
        if (systemService == null) {
            throw AnonymousClass001.A0O(String.valueOf("ConnectivityManager should not be null"));
        }
        this.mConnection = (ConnectivityManager) systemService;
        this.mIgnoreNextPartyUpdate = false;
        this.mHasInternetConnection = true;
        this.mShouldShowPartyLoading = true;
        maybeRegisterPartyObserver();
        this.mPartySpeakingIndicatorListeners = AnonymousClass001.A0p();
        this.mGetHasParticipantRecentlySpokenAsyncQueryHandles = AnonymousClass001.A0p();
        this.mLeavePartyHandler = new LeavePartyHandler(this.mContext);
    }

    private Map<String, String> buildExtraLogParams(long j) {
        String str;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put(LoggingConstants.TIME_TO_COMPLETE_MS, Long.toString(j));
        SocialParty socialParty = this.mParty;
        if (socialParty != null && (str = socialParty.mID) != null) {
            A0O.put("party_id", str);
        }
        String str2 = this.mCorrelationId;
        if (str2 != null) {
            A0O.put("correlation_id", str2);
        }
        String str3 = this.mSource;
        if (str3 != null) {
            A0O.put("source", str3);
        }
        return A0O.build();
    }

    private void fetchSpeakerStatuses() {
        try {
            clearGetHasParticipantRecentlySpokenAsyncQueryHandles();
            this.mPartySpeakingIndicatorListeners.forEach(new BiConsumer() { // from class: com.oculus.panelapp.parties.views.PartiesViewModel$$ExternalSyntheticLambda0
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    PartiesViewModel.this.m629x97041756((String) obj, (ISpeakerIndicatorListener) obj2);
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Exception when fetching user speaker statuses.", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadPartyDataViaPushAPI() {
        prepareForPartyFetch();
        this.mFetchCurrentPartyAsyncQueryHandle = PartiesContentProviderHelper.getPartyGraphQlData(this.mContext, new PartiesContentProviderHelper.GetPartyGraphQlDataCallback() { // from class: com.oculus.panelapp.parties.views.PartiesViewModel.3
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                PartiesViewModel.this.onPartyFetchError();
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.GetPartyGraphQlDataCallback
            public void onSuccess(@Nullable SocialParty socialParty) {
                PartiesViewModel.this.onSuccessfulPartyFetch(socialParty);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPartyFetchError() {
        clearFetchCurrentPartyAsyncQueryHandle();
        setIsPartyLoading(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onSuccessfulPartyFetch(@Nullable SocialParty socialParty) {
        setParty(socialParty);
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    public void loadPartyData() {
        clearRequestPartyDataRefreshAsyncQueryHandle();
        this.mRequestPartyDataRefreshAsyncQueryHandle = PartiesContentProviderHelper.requestPartyDataRefresh(this.mContext, new PartiesContentProviderHelper.DefaultCallback() { // from class: com.oculus.panelapp.parties.views.PartiesViewModel.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(PartiesViewModel.TAG, "error requesting party data refresh");
                MessengerVrQplClient qplClient = PartiesViewModel.this.mPanelApp.getQplClient();
                if (qplClient != null) {
                    qplClient.markerPoint(911216930, "party_tablet_failed_party_fetch");
                }
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.DefaultCallback
            public void onSuccess() {
                MessengerVrQplClient qplClient = PartiesViewModel.this.mPanelApp.getQplClient();
                if (qplClient != null) {
                    qplClient.markerPoint(911216930, "party_tablet_requested_party_fetch");
                }
            }
        });
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        refreshViewModel(SystemClock.uptimeMillis());
    }

    public void setPartyVolume(float f) {
        this.mMutePartyVolume = f < 0.05f;
        notifyPropertyChanged(BR.mutePartyVolume);
        notifyPropertyChanged(BR.seekbarIcon);
    }
}
