package com.oculus.panelapp.profile;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.net.ConnectivityManager;
import android.os.RemoteException;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.lifecycle.Observer;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.time.MonotonicClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.fetchers.FollowProfileDataLoader;
import com.oculus.common.follow.models.FollowProfileData;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.profile.FbFriendPrimaryProfile;
import com.oculus.horizoncontent.profile.ProfileContent;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.horizoncontent.profile.VRProfileContent;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileViewModel extends BaseObservable implements ViewModelLifecycle, AndroidPanelApp.PanelFrameCallback {
    private static final long PROFILE_DATA_UPDATE_RATE_MILLIS = 120000;
    private static final String TAG = LoggingUtil.tag(ProfileViewModel.class);
    private boolean mBioIsSavingChanges;
    private boolean mCanShowUserSwitcher;

    @Nullable
    private final ConnectivityManager mConnection;
    private final Context mContext;
    private boolean mEditMode;

    @Nullable
    private String mFbFriendPrimaryProfileId;

    @Nullable
    private AsyncQueryHandle mFetchProfileContentAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mFetchVRProfileAsyncQueryHandler;

    @Nullable
    private FollowProfileData mFollowProfileData;

    @Nullable
    private AsyncQueryHandle mGetFbFriendPrimaryProfileAsyncQueryHandle;
    private boolean mHasInternetConnection;
    private long mLastServerUpdateTimeMillis;
    private boolean mLoadingAvatar;
    private boolean mLoadingError;
    private boolean mLoadingProfile;
    private final String mLocalUserId;
    private final MonotonicClock mMonotonicClock;
    private String mNameError;
    private boolean mNameIsSavingChanges;
    private final ArrayList<ProfileDataObserver> mObservers;
    private boolean mOverflowButtonLoading;
    private final ProfilePanelApp mPanelApp;
    private boolean mPrimaryButtonLoading;

    @Nullable
    private ProfileContent mProfileContent;
    private ProfileType mProfileType;
    private boolean mReferralMode;

    @Nullable
    private String mReturnRoute;

    @Nullable
    private String mReturnUri;
    private boolean mShouldShowFollowRequestView;
    private final boolean mShowFbPartyButton;
    private final boolean mShowFbPresenceString;
    private final boolean mShowLimitedLocalUserPrivacySettings;
    private final boolean mShowLimitedLocalUserSelfVRProfileContent;
    private final boolean mShowMessengerActions;
    private final boolean mShowOcPartyButton;
    private final SystemUXConfiguration mSystemUXConfiguration;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private String mUsernameError;
    private boolean mUsernameIsSavingChanges;

    @Nullable
    private String mVRUserId;

    public enum ProfileType {
        SELF,
        VR_USER,
        FB_FRIEND
    }

    public ProfileViewModel(Context context, ProfilePanelApp profilePanelApp, String str) {
        Log.d(TAG, "Constructing ViewModel");
        this.mContext = context;
        this.mProfileType = ProfileType.SELF;
        boolean z = false;
        this.mEditMode = false;
        this.mPanelApp = profilePanelApp;
        this.mReferralMode = false;
        this.mSystemUXConfiguration = profilePanelApp.getSystemUXConfig();
        this.mShowLimitedLocalUserPrivacySettings = this.mSystemUXConfiguration.showLimitedLocalUserPrivacySettings;
        this.mShowLimitedLocalUserSelfVRProfileContent = this.mSystemUXConfiguration.showLimitedLocalUserSelfVRProfileContent;
        this.mLocalUserId = str;
        this.mConnection = (ConnectivityManager) context.getSystemService("connectivity");
        ConnectivityManager connectivityManager = this.mConnection;
        if (connectivityManager != null && connectivityManager.getActiveNetwork() != null) {
            z = true;
        }
        this.mHasInternetConnection = z;
        this.mObservers = new ArrayList<>();
        boolean z2 = this.mShowLimitedLocalUserSelfVRProfileContent;
        this.mShowFbPartyButton = !z2;
        this.mShowOcPartyButton = !z2;
        this.mShowFbPresenceString = !z2;
        this.mShowMessengerActions = !z2;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mMonotonicClock = AwakeTimeSinceBootClock.get();
        this.mNameError = "";
        this.mUsernameError = "";
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ViewModel");
        clearFollowProfileDataChangeObserver();
        this.mObservers.clear();
        clearAllAsyncHandlers();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        if (jUptimeMillis - this.mLastServerUpdateTimeMillis > PROFILE_DATA_UPDATE_RATE_MILLIS) {
            this.mLastServerUpdateTimeMillis = jUptimeMillis;
            refreshData();
        }
    }

    void logError(String str, String str2) {
        Log.e(TAG, str2);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.ERROR_EVENT);
        analyticsEvent.setExtra("action", str);
        analyticsEvent.setExtra("source", TAG);
        analyticsEvent.setExtra("error_message", str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void setFbFriendPrimaryProfileView(String str) {
        this.mEditMode = false;
        this.mProfileType = ProfileType.FB_FRIEND;
        this.mFbFriendPrimaryProfileId = str;
        this.mProfileContent = null;
        notifyChange();
    }

    public void setSelfView() {
        if (this.mProfileType == ProfileType.SELF) {
            return;
        }
        this.mProfileType = ProfileType.SELF;
        this.mVRUserId = this.mLocalUserId;
        this.mProfileContent = null;
        notifyChange();
    }

    public void setVRUserView(String str) {
        this.mEditMode = false;
        this.mProfileType = ProfileType.VR_USER;
        this.mVRUserId = str;
        this.mProfileContent = null;
        notifyChange();
    }

    public void setOfflineView() {
        this.mHasInternetConnection = false;
        this.mProfileContent = null;
        notifyChange();
    }

    @VisibleForTesting
    public void setTestProfileContent(ProfileContent profileContent) {
        this.mProfileContent = profileContent;
        if (profileContent instanceof VRProfileContent) {
            this.mProfileType = ProfileType.VR_USER;
        } else if (profileContent instanceof FbFriendPrimaryProfile) {
            this.mProfileType = ProfileType.FB_FRIEND;
        } else {
            this.mProfileType = ProfileType.SELF;
        }
    }

    @VisibleForTesting
    public void setTestFollowProfileData(FollowProfileData followProfileData) {
        this.mFollowProfileData = followProfileData;
    }

    public void setReturnRouteInfo(@Nullable String str, @Nullable String str2) {
        this.mReturnRoute = str;
        this.mReturnUri = str2;
    }

    @Nullable
    public String getReturnRoute() {
        return this.mReturnRoute;
    }

    @Nullable
    public String getReturnUri() {
        return this.mReturnUri;
    }

    @Nullable
    public ConnectivityManager getConnection() {
        return this.mConnection;
    }

    public void clearReturnInfo() {
        this.mReturnRoute = null;
        this.mReturnUri = null;
    }

    public void registerObserver(ProfileDataObserver profileDataObserver) {
        if (this.mObservers.contains(profileDataObserver)) {
            return;
        }
        this.mObservers.add(profileDataObserver);
    }

    public void removeObserver(ProfileDataObserver profileDataObserver) {
        this.mObservers.remove(profileDataObserver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateObservers() {
        Iterator<ProfileDataObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().updateProfile();
        }
    }

    public void refreshData() {
        refreshData(true, true);
    }

    public void refreshData(boolean z, boolean z2) {
        clearAllAsyncHandlers();
        if ((getConnection() == null || getConnection().getActiveNetwork() == null) ? false : true) {
            this.mHasInternetConnection = true;
            if (ProfileUtils.isFollowModelEnabled(this.mContext)) {
                refreshFollowProfileData();
            }
            int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[this.mProfileType.ordinal()];
            if (i == 1) {
                refreshSelfProfileData(z, z2);
                return;
            } else if (i == 2) {
                refreshVRProfile(z, z2);
                return;
            } else {
                if (i != 3) {
                    return;
                }
                refreshFbFriendProfileData(z, z2);
                return;
            }
        }
        setOfflineView();
    }

    private void refreshFollowProfileData() {
        FollowProfileDataLoader followProfileDataLoader = this.mPanelApp.getFollowTabletPanelController().getFollowProfileDataLoader();
        followProfileDataLoader.getProfileDataLiveData().observe(this.mPanelApp, new Observer() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileViewModel$IURVN-q499OnuY55GUvHapl274w
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Object obj) {
                this.f$0.lambda$refreshFollowProfileData$0$ProfileViewModel((FollowProfileData) obj);
            }
        });
        followProfileDataLoader.fetch(getUserId());
    }

    public /* synthetic */ void lambda$refreshFollowProfileData$0$ProfileViewModel(FollowProfileData followProfileData) {
        this.mFollowProfileData = followProfileData;
        notifyPropertyChanged(BR.isPrivateProfileVisible);
        notifyPropertyChanged(BR.isFbLinked);
        notifyPropertyChanged(BR.isIgLinked);
        notifyPropertyChanged(BR.fbName);
        notifyPropertyChanged(BR.igName);
        notifyPropertyChanged(BR.followRequestViewTitle);
        notifyPropertyChanged(BR.followRequestPrimaryButtonText);
        notifyPropertyChanged(BR.followRequestSecondaryButtonText);
        notifyPropertyChanged(BR.showFollowRequestView);
        notifyPropertyChanged(BR.showFollowRequestSecondaryButton);
        notifyPropertyChanged(BR.showFollowRequestPrimaryButton);
        notifyPropertyChanged(BR.followRequestDismissActionDrawable);
    }

    private void clearFollowProfileDataChangeObserver() {
        this.mPanelApp.getFollowTabletPanelController().getFollowProfileDataLoader().getProfileDataLiveData().removeObservers(this.mPanelApp);
    }

    private void refreshSelfProfileData(boolean z, boolean z2) {
        if (this.mShowLimitedLocalUserSelfVRProfileContent) {
            refreshSelfProfileLocalUserContent(z, z2);
        } else {
            refreshSelfProfileHorizonContent(z, z2);
        }
    }

    private void refreshSelfProfileHorizonContent(boolean z, boolean z2) {
        setLoadingProfile(z);
        setLoadingAvatar(z2);
        this.mFetchProfileContentAsyncQueryHandle = HorizonContentProviderHelper.fetchProfileContent(this.mContext, new HorizonContentProviderHelper.FetchProfileContentCallback() { // from class: com.oculus.panelapp.profile.ProfileViewModel.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchProfileContentCallback
            public void onSuccess(SelfVRProfileContent selfVRProfileContent) {
                ProfileViewModel.this.mProfileContent = selfVRProfileContent;
                ProfileViewModel.this.updateObservers();
                ProfileViewModel.this.completeProfileFetch();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileViewModel.this.logError("refresh_self_profile_data", "Failed to fetch self profile content");
                ProfileViewModel.this.completeProfileFetch();
            }
        });
    }

    private void refreshSelfProfileLocalUserContent(boolean z, boolean z2) {
        setLoadingProfile(z);
        setLoadingAvatar(z2);
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileViewModel$uGEnsVsj2EoyYFXW00TTFTR36Xs
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$refreshSelfProfileLocalUserContent$2$ProfileViewModel();
            }
        });
    }

    public /* synthetic */ void lambda$refreshSelfProfileLocalUserContent$2$ProfileViewModel() {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(this.mContext.getApplicationContext());
            try {
                final OculusUser self = oculusUserManager.getSelf();
                this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileViewModel$RSjUGt_eKWYfxn-4XLy2Nyq0ibw
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$refreshSelfProfileLocalUserContent$1$ProfileViewModel(self);
                    }
                });
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException e) {
            Log.e(TAG, "OculusUserManager error while getting current user", e);
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileViewModel$RKoMgPfDmtXTnlcz-0jnYN6Ybgw
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.completeProfileFetch();
                }
            });
        }
    }

    public /* synthetic */ void lambda$refreshSelfProfileLocalUserContent$1$ProfileViewModel(OculusUser oculusUser) {
        Boolean bool = Boolean.FALSE;
        String userName = oculusUser.getUserName();
        this.mProfileContent = new SelfVRProfileContent(0, "", bool, "", userName, "", oculusUser.getPictureUri(), "", userName, "");
        updateObservers();
        completeProfileFetch();
    }

    private void refreshVRProfile(boolean z, boolean z2) {
        if (this.mVRUserId == null) {
            return;
        }
        setLoadingProfile(z);
        setLoadingAvatar(z2);
        Log.d(TAG, "refreshVRProfile() for user: " + this.mVRUserId);
        final long jNow = this.mMonotonicClock.now();
        this.mFetchVRProfileAsyncQueryHandler = HorizonContentProviderHelper.fetchVRProfileContent(this.mContext, this.mVRUserId, new HorizonContentProviderHelper.FetchVRProfileContentCallback() { // from class: com.oculus.panelapp.profile.ProfileViewModel.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchVRProfileContentCallback
            public void onSuccess(VRProfileContent vRProfileContent) {
                String str = (ProfileViewModel.this.mMonotonicClock.now() - jNow) + "ms";
                Log.d(ProfileViewModel.TAG, "loadVRProfile() - Fetched vr profile content, latency: " + str);
                ProfileViewModel.this.mProfileContent = vRProfileContent;
                ProfileViewModel.this.updateObservers();
                ProfileViewModel.this.completeProfileFetch();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                String str = (ProfileViewModel.this.mMonotonicClock.now() - jNow) + "ms";
                ProfileViewModel.this.logError("load_vr_profile_content", "Failed to fetch vr profile content, latency: " + str);
                ProfileViewModel.this.completeProfileFetch();
            }
        });
    }

    private void refreshFbFriendProfileData(boolean z, boolean z2) {
        if (this.mFbFriendPrimaryProfileId == null) {
            return;
        }
        setLoadingProfile(z);
        setLoadingAvatar(z2);
        this.mGetFbFriendPrimaryProfileAsyncQueryHandle = HorizonContentProviderHelper.getFbFriendPrimaryProfile(this.mContext, this.mFbFriendPrimaryProfileId, new HorizonContentProviderHelper.GetFbFriendPrimaryProfileCallback() { // from class: com.oculus.panelapp.profile.ProfileViewModel.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.GetFbFriendPrimaryProfileCallback
            public void onSuccess(FbFriendPrimaryProfile fbFriendPrimaryProfile) {
                ProfileViewModel.this.mProfileContent = fbFriendPrimaryProfile;
                ProfileViewModel.this.updateObservers();
                ProfileViewModel.this.completeProfileFetch();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileViewModel.this.logError("refresh_fb_friend_profile_data", "Failed to fetch fb friend profile content");
                ProfileViewModel.this.completeProfileFetch();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void completeProfileFetch() {
        this.mLoadingError = this.mProfileContent == null;
        setLoadingProfile(false);
        notifyChange();
        clearAllAsyncHandlers();
    }

    private void clearAllAsyncHandlers() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchProfileContentAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchProfileContentAsyncQueryHandle = null;
        }
        AsyncQueryHandle asyncQueryHandle2 = this.mFetchVRProfileAsyncQueryHandler;
        if (asyncQueryHandle2 != null) {
            asyncQueryHandle2.destroy();
            this.mFetchVRProfileAsyncQueryHandler = null;
        }
        AsyncQueryHandle asyncQueryHandle3 = this.mGetFbFriendPrimaryProfileAsyncQueryHandle;
        if (asyncQueryHandle3 != null) {
            asyncQueryHandle3.destroy();
            this.mGetFbFriendPrimaryProfileAsyncQueryHandle = null;
        }
    }

    public String getLocalUserId() {
        return this.mLocalUserId;
    }

    public String getUserId() {
        int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[this.mProfileType.ordinal()];
        if (i == 2) {
            Assertions.assertNotNull(this.mVRUserId, "mVRUserId shouldn't be null here");
            return this.mVRUserId;
        }
        if (i == 3) {
            Assertions.assertNotNull(this.mFbFriendPrimaryProfileId, "mFbFriendPrimaryProfileId shouldn't be null here");
            return this.mFbFriendPrimaryProfileId;
        }
        return this.mLocalUserId;
    }

    @Nullable
    public String getLinkedOculusUserId() {
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof FbFriendPrimaryProfile) {
            return ((FbFriendPrimaryProfile) profileContent).getLinkedOculusUserId();
        }
        return null;
    }

    @Nullable
    public String getViewerFbId() {
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof FbFriendPrimaryProfile) {
            return ((FbFriendPrimaryProfile) profileContent).getViewerFbId();
        }
        return null;
    }

    @Nullable
    public LinkedAccountsInfo getLinkedAccountsInfo() {
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof VRProfileContent) {
            return ((VRProfileContent) profileContent).getLinkedAccountsInfo();
        }
        return null;
    }

    @Bindable
    public boolean getIsPrivateProfileVisible() {
        FollowProfileData followProfileData;
        return ProfileUtils.isFollowModelEnabled(this.mContext) && !getEditMode() && (followProfileData = this.mFollowProfileData) != null && followProfileData.getProfileStatus() == GraphQLXOCHorizonProfileStatus.PRIVATE_PROFILE;
    }

    public void setShouldShowFollowRequestView(boolean z) {
        this.mShouldShowFollowRequestView = z;
        notifyPropertyChanged(BR.showFollowRequestView);
    }

    @Bindable
    public boolean getShowFollowRequestView() {
        if (ProfileUtils.isFollowModelEnabled(this.mContext) && !getEditMode() && this.mShouldShowFollowRequestView) {
            if (shouldShowPendingRequestView() && ProfileUtils.isFollowRequestEntryPointEnabled(this.mContext)) {
                this.mPanelApp.getFollowTabletPanelController().logPanelImpressionEvent(Surface.PROFILE, SubSurface.FOLLOW_REQUEST_ENTRY_POINT_SUBSURFACE);
                return true;
            }
            if (getShowFollowRequestPrimaryButton() && ProfileUtils.isConfirmFollowRequestBannerEnabled(this.mContext)) {
                this.mPanelApp.getFollowTabletPanelController().logPanelImpressionEvent(Surface.PROFILE, SubSurface.FOLLOW_REQUEST_RESPONSE_SUBSURFACE);
                return true;
            }
        }
        return false;
    }

    @Bindable
    public String getFollowRequestViewTitle() {
        if (this.mFollowProfileData == null) {
            return "";
        }
        if (shouldShowPendingRequestView()) {
            return this.mContext.getResources().getQuantityString(R.plurals.anytime_tablet_profile_pending_follow_request_confirm_title, this.mFollowProfileData.getFollowRequestCount(), Integer.valueOf(this.mFollowProfileData.getFollowRequestCount()));
        }
        return this.mContext.getResources().getString(R.string.anytime_tablet_profile_follow_request_confirm_title, this.mFollowProfileData.getUsername());
    }

    public boolean shouldShowPendingRequestView() {
        FollowProfileData followProfileData = this.mFollowProfileData;
        return isSelfProfile() && (followProfileData != null ? followProfileData.getFollowRequestCount() : -1) > 0;
    }

    @Bindable
    public boolean getShowFollowRequestPrimaryButton() {
        return getFollowRequestPrimaryButtonType() != ProfileFollowRequestConfirmButtonType.NONE;
    }

    @Bindable
    public String getFollowRequestPrimaryButtonText() {
        int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$profile$ProfileFollowRequestConfirmButtonType[getFollowRequestPrimaryButtonType().ordinal()];
        if (i != 1) {
            return i != 2 ? "" : this.mContext.getResources().getString(R.string.anytime_tablet_profile_follow_request_confirm_follow_button);
        }
        return this.mContext.getResources().getString(R.string.anytime_tablet_profile_follow_request_confirm_button);
    }

    public ProfileFollowRequestConfirmButtonType getFollowRequestPrimaryButtonType() {
        FollowProfileData followProfileData = this.mFollowProfileData;
        if (followProfileData == null) {
            return ProfileFollowRequestConfirmButtonType.NONE;
        }
        int i = AnonymousClass4.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[followProfileData.getFollowStatus().ordinal()];
        if (i == 1 || i == 2 || i == 3) {
            return ProfileFollowRequestConfirmButtonType.CONFIRM;
        }
        if (i == 4) {
            return ProfileFollowRequestConfirmButtonType.CONFIRM_AND_FOLLOW_BACK;
        }
        return ProfileFollowRequestConfirmButtonType.NONE;
    }

    @Bindable
    public boolean getShowFollowRequestSecondaryButton() {
        return getFollowRequestPrimaryButtonType() == ProfileFollowRequestConfirmButtonType.CONFIRM_AND_FOLLOW_BACK || shouldShowPendingRequestView();
    }

    @Bindable
    public String getFollowRequestSecondaryButtonText() {
        if (shouldShowPendingRequestView()) {
            return this.mContext.getResources().getString(R.string.anytime_tablet_profile_pending_follow_request_view);
        }
        return getFollowRequestPrimaryButtonType() == ProfileFollowRequestConfirmButtonType.CONFIRM_AND_FOLLOW_BACK ? this.mContext.getResources().getString(R.string.anytime_tablet_profile_follow_request_confirm_button) : "";
    }

    @Nullable
    @Bindable
    public Drawable getFollowRequestDismissActionDrawable() {
        if (shouldShowPendingRequestView()) {
            return ContextCompat.getDrawable(this.mContext, com.oculus.common.ocui.R.drawable.oc_icon_close_filled_24);
        }
        return ContextCompat.getDrawable(this.mContext, com.oculus.common.ocui.R.drawable.oc_icon_trash_filled_24);
    }

    @Bindable
    public String getAlias() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getAlias() : "";
    }

    @Bindable
    public String getRealName() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getRealName() : "";
    }

    public String getProfileName() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getProfileName() : "";
    }

    public String getProfileUsername() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getProfileUsername() : "";
    }

    @Bindable
    public String getBio() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getBiography() : "";
    }

    @Bindable
    public boolean getShowBiography() {
        return getShowProfileContent() && !getEditMode();
    }

    public void setNameError(String str, int i) {
        this.mNameError = str;
        notifyPropertyChanged(BR.hasNameError);
    }

    public void setUsernameError(String str, int i) {
        this.mUsernameError = str;
        notifyPropertyChanged(BR.hasUsernameError);
    }

    @Bindable
    public String getNameError() {
        return this.mNameError;
    }

    @Bindable
    public String getUsernameError() {
        return this.mUsernameError;
    }

    @Bindable
    public boolean getHasNameError() {
        return !this.mNameError.isEmpty();
    }

    @Bindable
    public boolean getHasUsernameError() {
        return !this.mUsernameError.isEmpty();
    }

    @Bindable
    public int getNameStateColor() {
        int i;
        TypedValue typedValue = new TypedValue();
        if (getHasNameError()) {
            i = com.oculus.common.ocui.R.attr.ocNegative;
        } else {
            i = com.oculus.common.ocui.R.attr.ocSecondaryText;
        }
        this.mContext.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    @Bindable
    public int getUsernameStateColor() {
        int i;
        TypedValue typedValue = new TypedValue();
        if (getHasUsernameError()) {
            i = com.oculus.common.ocui.R.attr.ocNegative;
        } else {
            i = com.oculus.common.ocui.R.attr.ocSecondaryText;
        }
        this.mContext.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    @Bindable
    public int getNameStateDrawableId() {
        if (getHasNameError()) {
            return R.drawable.anytime_tablet_social_bio_text_field_background_error;
        }
        return R.drawable.anytime_tablet_social_bio_text_field_background;
    }

    @Bindable
    public int getUsernameStateDrawableId() {
        if (getHasUsernameError()) {
            return R.drawable.anytime_tablet_social_bio_text_field_background_error;
        }
        return R.drawable.anytime_tablet_social_bio_text_field_background;
    }

    public String getProfilePictureUri() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getProfilePictureUri() : "";
    }

    public String getAvatarUrl() {
        ProfileContent profileContent = this.mProfileContent;
        return profileContent != null ? profileContent.getAvatarUrl() : "";
    }

    @Bindable
    public boolean getUserHasAvatar() {
        return (this.mShowLimitedLocalUserSelfVRProfileContent || getAvatarUrl().equals("")) ? false : true;
    }

    public boolean hasPresenceString() {
        if (this.mProfileType == ProfileType.FB_FRIEND) {
            return !getPresenceString().equals("");
        }
        return getIsUserActive();
    }

    @Bindable
    public String getPresenceString() {
        if (this.mProfileContent == null) {
            return "";
        }
        int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[this.mProfileType.ordinal()];
        if (i == 1 || i == 2) {
            return this.mProfileContent.getPresence(this.mContext.getResources()).getPresenceString();
        }
        return (i == 3 && this.mShowFbPresenceString) ? this.mProfileContent.getPresence(this.mContext.getResources()).getPresenceString() : "";
    }

    @Bindable
    public boolean getShowPresenceString() {
        ProfileContent profileContent;
        return (!getShowProfileContent() || this.mEditMode || (profileContent = this.mProfileContent) == null || profileContent.getPresence(this.mContext.getResources()).getPresenceType() == ProfilePresenceType.NONE) ? false : true;
    }

    @Bindable
    public boolean getShowProfilePrimaryName() {
        return getShowProfileContent() && !this.mEditMode;
    }

    @Bindable
    public boolean getShowProfileAlias() {
        return getIsSimileGKEnabled() && getShowProfileContent() && !this.mEditMode;
    }

    @Bindable
    public boolean getShowPresenceIcon() {
        ProfileContent profileContent;
        return (!getShowProfileContent() || this.mShowLimitedLocalUserSelfVRProfileContent || this.mEditMode || (profileContent = this.mProfileContent) == null || !profileContent.getIsUserActive().booleanValue() || this.mProfileContent.getPresence(this.mContext.getResources()).getPresenceType() == ProfilePresenceType.NONE) ? false : true;
    }

    @Bindable
    public Drawable getPresenceIcon() {
        int i = com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_16;
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent != null && profileContent.getPresence(this.mContext.getResources()).getPresenceType() == ProfilePresenceType.MESSENGER) {
            i = com.oculus.common.ocui.R.drawable.oc_icon_mobile_filled_16;
        }
        Drawable drawable = this.mContext.getDrawable(i);
        Assertions.assertNotNull(drawable, "presenceIcon shouldn't be null here");
        return drawable;
    }

    @Bindable
    public int getPresenceStringColor() {
        int i;
        TypedValue typedValue = new TypedValue();
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent != null && profileContent.getIsUserActive().booleanValue()) {
            i = com.oculus.common.ocui.R.attr.ocPositive;
        } else {
            i = com.oculus.common.ocui.R.attr.ocSecondaryText;
        }
        this.mContext.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    @Bindable
    public boolean getIsUserActive() {
        ProfileContent profileContent;
        return (this.mShowLimitedLocalUserSelfVRProfileContent || (profileContent = this.mProfileContent) == null || !profileContent.getIsUserActive().booleanValue()) ? false : true;
    }

    private boolean isUserBlocked() {
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof VRProfileContent) {
            return ((VRProfileContent) profileContent).getIsUserBlocked().booleanValue();
        }
        return false;
    }

    @Nullable
    private SocialUserFriendshipStatus getFriendshipStatusInVr() {
        ProfileContent profileContent;
        if (this.mShowLimitedLocalUserSelfVRProfileContent || (profileContent = this.mProfileContent) == null) {
            return null;
        }
        return profileContent.getFriendshipStatusInVr();
    }

    public int getFriendCount() {
        ProfileContent profileContent;
        if (this.mShowLimitedLocalUserSelfVRProfileContent || (profileContent = this.mProfileContent) == null) {
            return 0;
        }
        return profileContent.getFriendCount();
    }

    @Bindable
    public boolean getShowFriendCount() {
        return (!getShowProfileContent() || this.mShowLimitedLocalUserSelfVRProfileContent || this.mProfileType != ProfileType.SELF || this.mEditMode || ProfileUtils.isFollowModelEnabled(this.mContext)) ? false : true;
    }

    @Bindable
    public boolean getShowFollowCounts() {
        return (!getShowProfileContent() || this.mShowLimitedLocalUserSelfVRProfileContent || this.mEditMode || this.mProfileType == ProfileType.FB_FRIEND || !canShowFollowCounts()) ? false : true;
    }

    @Nullable
    public String getViewerCurrentPartyId() {
        if (this.mShowLimitedLocalUserSelfVRProfileContent) {
            return null;
        }
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof VRProfileContent) {
            return ((VRProfileContent) profileContent).getViewerCurrentPartyId();
        }
        if (profileContent instanceof FbFriendPrimaryProfile) {
            return ((FbFriendPrimaryProfile) profileContent).getViewerCurrentPartyId();
        }
        return null;
    }

    @Nullable
    public String getJoinablePartyId() {
        if (this.mShowLimitedLocalUserSelfVRProfileContent) {
            return null;
        }
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof VRProfileContent) {
            return ((VRProfileContent) profileContent).getJoinablePartyId();
        }
        if (profileContent instanceof FbFriendPrimaryProfile) {
            return ((FbFriendPrimaryProfile) profileContent).getJoinablePartyId();
        }
        return null;
    }

    private boolean getCanInviteUserToParty() {
        if (this.mShowLimitedLocalUserSelfVRProfileContent) {
            return false;
        }
        ProfileContent profileContent = this.mProfileContent;
        if (profileContent instanceof VRProfileContent) {
            return ((VRProfileContent) profileContent).getCanInviteUserToParty().booleanValue();
        }
        if (profileContent instanceof FbFriendPrimaryProfile) {
            return ((FbFriendPrimaryProfile) profileContent).getCanInviteUserToParty().booleanValue();
        }
        return false;
    }

    public void setEditMode(boolean z) {
        this.mEditMode = z;
        notifyChange();
    }

    @Bindable
    public boolean getEditMode() {
        return this.mEditMode;
    }

    public void setReferralMode(boolean z) {
        this.mReferralMode = z;
        notifyChange();
    }

    @Bindable
    public boolean getReferralMode() {
        return this.mReferralMode;
    }

    @Bindable
    public boolean getShowEditControls() {
        return !this.mShowLimitedLocalUserSelfVRProfileContent && getShowProfileContent() && getEditMode() && !getIsSimileGKEnabled();
    }

    @Bindable
    public boolean getShowProfileEdit() {
        return !this.mShowLimitedLocalUserSelfVRProfileContent && getShowProfileContent() && getEditMode() && getIsSimileGKEnabled();
    }

    public void setAvatarImageHovered(boolean z) {
        notifyPropertyChanged(BR.showEditAvatar);
    }

    public void setAvatarButtonHovered(boolean z) {
        notifyPropertyChanged(BR.showEditAvatar);
    }

    @Bindable
    public boolean getShowEditAvatar() {
        return !this.mShowLimitedLocalUserSelfVRProfileContent && getShowProfileContent() && isSelfProfile() && this.mEditMode && !getIsSimileGKEnabled();
    }

    public void setBioIsSavingChanges(boolean z) {
        this.mBioIsSavingChanges = z;
        notifyPropertyChanged(BR.isSavingChanges);
    }

    public boolean getBioIsSavingChanges() {
        if (this.mProfileType == ProfileType.SELF) {
            return this.mBioIsSavingChanges;
        }
        return false;
    }

    public void setNameIsSavingChanges(boolean z) {
        this.mNameIsSavingChanges = z;
        notifyPropertyChanged(BR.isSavingChanges);
    }

    public boolean getNameIsSavingChanges() {
        if (this.mProfileType == ProfileType.SELF) {
            return this.mNameIsSavingChanges;
        }
        return false;
    }

    public void setUsernameIsSavingChanges(boolean z) {
        this.mUsernameIsSavingChanges = z;
        notifyPropertyChanged(BR.isSavingChanges);
    }

    public boolean getUsernameIsSavingChanges() {
        if (this.mProfileType == ProfileType.SELF) {
            return this.mUsernameIsSavingChanges;
        }
        return false;
    }

    @Bindable
    public boolean getIsSavingChanges() {
        if (this.mProfileType == ProfileType.SELF) {
            return this.mNameIsSavingChanges || this.mBioIsSavingChanges || this.mUsernameIsSavingChanges;
        }
        return false;
    }

    @Bindable
    public boolean getShowSavingChangesSpinner() {
        return !getLoadingProfile() && getIsSavingChanges();
    }

    private void setLoadingProfile(boolean z) {
        this.mLoadingProfile = z;
    }

    @Bindable
    public boolean getLoadingProfile() {
        return this.mLoadingProfile && this.mLoadingAvatar;
    }

    public void setLoadingAvatar(boolean z) {
        this.mLoadingAvatar = z;
        notifyChange();
    }

    @Bindable
    public boolean getLoadingAvatar() {
        return this.mLoadingAvatar;
    }

    @Bindable
    public boolean getShowProfileContent() {
        return (getLoadingProfile() || !getHasInternetConnection() || getShowLoadingError()) ? false : true;
    }

    @Bindable
    public boolean getHasInternetConnection() {
        return this.mHasInternetConnection;
    }

    public ProfileType getProfileType() {
        return this.mProfileType;
    }

    public boolean isFBProfile() {
        return this.mProfileType == ProfileType.FB_FRIEND;
    }

    public boolean isSelfProfile() {
        return this.mProfileType == ProfileType.SELF;
    }

    @Bindable
    public boolean getShowHeader() {
        return this.mEditMode;
    }

    @Bindable
    public boolean getShowBackButton() {
        return !getLoadingProfile() && (this.mReturnRoute != null || (this.mEditMode && getIsSimileGKEnabled()));
    }

    @Bindable
    public boolean getIsSimileGKEnabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.PROFILE_SIMILE) || ProfileUtils.isFollowModelEnabled(this.mContext);
    }

    @Bindable
    public boolean getIsProfileSynced() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.PROFILE_SYNC);
    }

    @Bindable
    public boolean getHasCompleteProfile() {
        return (this.mProfileType == ProfileType.SELF && !this.mShowLimitedLocalUserSelfVRProfileContent && getProfilePictureUri().equals("")) ? false : true;
    }

    @Bindable
    public boolean isCompleteProfileButtonVisible() {
        return (!getShowProfileContent() || getEditMode() || getHasCompleteProfile()) ? false : true;
    }

    @Bindable
    public boolean getIsControlBarEnabled() {
        return this.mPanelApp.isControlBarEnabled();
    }

    public void setCanShowUserSwitcher(boolean z) {
        this.mCanShowUserSwitcher = z;
    }

    public boolean shouldShowUserSwitcher() {
        return this.mCanShowUserSwitcher && this.mProfileType == ProfileType.SELF && !this.mEditMode;
    }

    @Bindable
    public boolean getShowPrimaryButton() {
        return (this.mShowLimitedLocalUserSelfVRProfileContent || !getShowProfileContent() || this.mEditMode || getPrimaryButtonType() == ProfilePrimaryButtonType.DEFAULT) ? false : true;
    }

    @Bindable
    public boolean getShowLimitedLocalUserSelfVRProfileContent() {
        return this.mShowLimitedLocalUserSelfVRProfileContent;
    }

    @Bindable
    public boolean getShowLoadingError() {
        return !getLoadingProfile() && this.mLoadingError && this.mHasInternetConnection;
    }

    @Bindable
    public ProfilePrimaryButtonType getPrimaryButtonType() {
        SocialUserFriendshipStatus friendshipStatusInVr = getFriendshipStatusInVr();
        if (this.mProfileType == ProfileType.SELF) {
            if (getHasCompleteProfile()) {
                return ProfilePrimaryButtonType.EDIT;
            }
            return ProfilePrimaryButtonType.COMPLETE_PROFILE;
        }
        if (this.mProfileType == ProfileType.VR_USER) {
            if (ProfileUtils.isFollowModelEnabled(this.mContext)) {
                return getFollowPrimaryButtonTypeForVRUser();
            }
            return getFriendPrimaryButtonTypeForVRUser(friendshipStatusInVr);
        }
        if (this.mProfileType == ProfileType.FB_FRIEND) {
            if (this.mShowFbPartyButton && friendshipStatusInVr == SocialUserFriendshipStatus.ARE_FRIENDS && getLinkedOculusUserId() != null) {
                if (getCanInviteUserToParty() && getViewerCurrentPartyId() != null) {
                    return ProfilePrimaryButtonType.FB_INVITE_TO_PARTY;
                }
                if (getJoinablePartyId() != null) {
                    return ProfilePrimaryButtonType.FB_JOIN_PARTY;
                }
                if (getCanInviteUserToParty() && getViewerCurrentPartyId() == null) {
                    return ProfilePrimaryButtonType.FB_CREATE_PARTY;
                }
            }
            if (this.mShowMessengerActions) {
                return ProfilePrimaryButtonType.FB_CHAT;
            }
            return ProfilePrimaryButtonType.DEFAULT;
        }
        return ProfilePrimaryButtonType.DEFAULT;
    }

    @Bindable
    public Drawable getPrimaryButtonDrawable() {
        Drawable drawable = this.mContext.getDrawable(getPrimaryButtonType().getIconId());
        Assertions.assertNotNull(drawable, "PrimaryButtonDrawable shouldn't be null here");
        return drawable;
    }

    @Bindable
    public boolean getIsPrimaryButtonLoading() {
        return this.mPrimaryButtonLoading;
    }

    public void setIsPrimaryButtonLoading(boolean z) {
        this.mPrimaryButtonLoading = z;
        notifyPropertyChanged(BR.isPrimaryButtonLoading);
    }

    @Bindable
    public boolean getShowSecondaryButton() {
        return (!getShowProfileContent() || this.mEditMode || getSecondaryButtonType() == ProfileSecondaryButtonType.DEFAULT) ? false : true;
    }

    @Bindable
    public ProfileSecondaryButtonType getSecondaryButtonType() {
        if (this.mProfileType == ProfileType.VR_USER) {
            if (ProfileUtils.isFollowModelEnabled(this.mContext)) {
                return getFollowSecondaryButtonTypeForVRUser();
            }
            return getFriendSecondaryButtonTypeForVRUser();
        }
        if (this.mProfileType == ProfileType.FB_FRIEND) {
            if (getPrimaryButtonType() != ProfilePrimaryButtonType.FB_CHAT) {
                if (this.mShowMessengerActions) {
                    return ProfileSecondaryButtonType.FB_CHAT;
                }
                return ProfileSecondaryButtonType.DEFAULT;
            }
        } else if (this.mProfileType == ProfileType.SELF) {
            if (getUserHasAvatar()) {
                return ProfileSecondaryButtonType.EDIT_AVATAR;
            }
            return ProfileSecondaryButtonType.CREATE_AVATAR;
        }
        return ProfileSecondaryButtonType.DEFAULT;
    }

    @Bindable
    public boolean getSecondaryButtonEnabled() {
        return (this.mProfileType == ProfileType.VR_USER && SocialUserFriendshipStatus.CANNOT_REQUEST.equals(getFriendshipStatusInVr()) && (!ProfileUtils.isFollowModelEnabled(this.mContext) || this.mProfileType != ProfileType.VR_USER)) ? false : true;
    }

    @Bindable
    public Drawable getSecondaryButtonDrawable() {
        Drawable drawable = this.mContext.getDrawable(getSecondaryButtonType().getIconId());
        Assertions.assertNotNull(drawable, "SecondaryButtonDrawable shouldn't be null here");
        return drawable;
    }

    @Bindable
    public boolean getShowThirdButton() {
        return getShowProfileContent() && !this.mEditMode && getThirdButtonEnabled() && getThirdButtonType() != ProfileSecondaryButtonType.DEFAULT;
    }

    @Bindable
    public ProfileSecondaryButtonType getThirdButtonType() {
        if (this.mFollowProfileData == null || isUserBlocked()) {
            return ProfileSecondaryButtonType.DEFAULT;
        }
        if (this.mFollowProfileData.getFollowStatus() == GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER) {
            return ProfileSecondaryButtonType.FOLLOWING;
        }
        return ProfileSecondaryButtonType.DEFAULT;
    }

    @Bindable
    public boolean getThirdButtonEnabled() {
        return ProfileUtils.isFollowModelEnabled(this.mContext) && this.mProfileType == ProfileType.VR_USER;
    }

    @Bindable
    public Drawable getThirdButtonDrawable() {
        Drawable drawable = this.mContext.getDrawable(getThirdButtonType().getIconId());
        Assertions.assertNotNull(drawable, "ThirdButtonDrawable shouldn't be null here");
        return drawable;
    }

    @Bindable
    public boolean getShowContextMenu() {
        return getShowProfileContent() && !this.mEditMode && getContextMenuItems().size() > 0;
    }

    public List<ProfileContextMenuItem> getContextMenuItems() {
        ArrayList arrayList = new ArrayList();
        if (this.mProfileType == ProfileType.FB_FRIEND) {
            arrayList.add(ProfileContextMenuItem.FB_BLOCK);
            arrayList.add(ProfileContextMenuItem.FB_REPORT);
        } else if (this.mProfileType == ProfileType.VR_USER) {
            if (!ProfileUtils.isFollowModelEnabled(this.mContext)) {
                addFriendContextMenuItemsForVRUser(arrayList);
            }
            if (isUserBlocked()) {
                arrayList.add(ProfileContextMenuItem.VR_UNBLOCK);
            } else {
                arrayList.add(ProfileContextMenuItem.VR_BLOCK);
            }
            arrayList.add(ProfileContextMenuItem.VR_REPORT);
            if (ProfileUtils.isFollowModelEnabled(this.mContext)) {
                addFollowContextMenuItemsForVRUser(arrayList);
            }
        } else {
            if (!this.mShowLimitedLocalUserSelfVRProfileContent && DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.PROFILE_SHARING)) {
                arrayList.add(ProfileContextMenuItem.SHARE);
            }
            if (!this.mShowLimitedLocalUserPrivacySettings) {
                arrayList.add(ProfileContextMenuItem.PRIVACY);
            }
            arrayList.add(ProfileContextMenuItem.EDIT_OCULUS_AVATAR);
            if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.PROFILE_REFERRAL)) {
                arrayList.add(ProfileContextMenuItem.REFERRALS);
            }
        }
        return arrayList;
    }

    private void addFriendContextMenuItemsForVRUser(List<ProfileContextMenuItem> list) {
        if (getFriendshipStatusInVr() == SocialUserFriendshipStatus.ARE_FRIENDS) {
            list.add(ProfileContextMenuItem.UNFRIEND_USER);
        } else if (getFriendshipStatusInVr() == SocialUserFriendshipStatus.INCOMING_REQUEST) {
            list.add(ProfileContextMenuItem.REJECT_FRIEND_REQUEST);
        }
    }

    private void addFollowContextMenuItemsForVRUser(List<ProfileContextMenuItem> list) {
        GraphQLXOCHorizonProfileFollowStatus followStatus;
        FollowProfileData followProfileData = this.mFollowProfileData;
        if (followProfileData == null || (followStatus = followProfileData.getFollowStatus()) == null) {
            return;
        }
        int i = AnonymousClass4.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[followStatus.ordinal()];
        if (i == 5 || i == 6 || i == 7) {
            list.add(ProfileContextMenuItem.REMOVE_FOLLOWER);
        }
    }

    @Bindable
    public boolean getIsOverflowButtonLoading() {
        return this.mOverflowButtonLoading;
    }

    @Bindable
    public void setIsOverflowButtonLoading(boolean z) {
        this.mOverflowButtonLoading = z;
        notifyPropertyChanged(BR.isOverflowButtonLoading);
    }

    @Bindable
    public String getFbName() {
        FollowProfileData followProfileData = this.mFollowProfileData;
        return followProfileData != null ? followProfileData.getFbName() : "";
    }

    @Bindable
    public boolean getIsFbLinked() {
        FollowProfileData followProfileData;
        return (getEditMode() || (followProfileData = this.mFollowProfileData) == null || TextUtils.isEmpty(followProfileData.getFbName())) ? false : true;
    }

    @Bindable
    public String getIgName() {
        FollowProfileData followProfileData = this.mFollowProfileData;
        return followProfileData != null ? followProfileData.getIgName() : "";
    }

    @Bindable
    public boolean getIsIgLinked() {
        FollowProfileData followProfileData;
        return (getEditMode() || (followProfileData = this.mFollowProfileData) == null || TextUtils.isEmpty(followProfileData.getIgName())) ? false : true;
    }

    private ProfilePrimaryButtonType getFriendPrimaryButtonTypeForVRUser(@Nullable SocialUserFriendshipStatus socialUserFriendshipStatus) {
        if (socialUserFriendshipStatus == null) {
            return ProfilePrimaryButtonType.DEFAULT;
        }
        switch (socialUserFriendshipStatus) {
            case ARE_FRIENDS:
                break;
            case CAN_REQUEST:
                break;
            case INCOMING_REQUEST:
                break;
            case OUTGOING_REQUEST:
                break;
            case CANNOT_REQUEST:
                if (!this.mShowMessengerActions) {
                    break;
                } else {
                    break;
                }
            case BLOCKED:
            case UNKNOWN:
                break;
            default:
                logError("get_primary_button_type", "Profile primary button received unexpected friendship status");
                break;
        }
        return ProfilePrimaryButtonType.DEFAULT;
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileViewModel$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$profile$ProfileFollowRequestConfirmButtonType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType;

        static {
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.ARE_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.CAN_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.INCOMING_REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.OUTGOING_REQUEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.CANNOT_REQUEST.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.BLOCKED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$SocialUserFriendshipStatus[SocialUserFriendshipStatus.UNKNOWN.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 4;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 5;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 6;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW.ordinal()] = 7;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 8;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 9;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW.ordinal()] = 10;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 11;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 12;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.UNKNOWN.ordinal()] = 13;
            } catch (NoSuchFieldError unused20) {
            }
            $SwitchMap$com$oculus$panelapp$profile$ProfileFollowRequestConfirmButtonType = new int[ProfileFollowRequestConfirmButtonType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileFollowRequestConfirmButtonType[ProfileFollowRequestConfirmButtonType.CONFIRM.ordinal()] = 1;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileFollowRequestConfirmButtonType[ProfileFollowRequestConfirmButtonType.CONFIRM_AND_FOLLOW_BACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused22) {
            }
            $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType = new int[ProfileType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[ProfileType.SELF.ordinal()] = 1;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[ProfileType.VR_USER.ordinal()] = 2;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[ProfileType.FB_FRIEND.ordinal()] = 3;
            } catch (NoSuchFieldError unused25) {
            }
        }
    }

    private ProfilePrimaryButtonType getFollowPrimaryButtonTypeForVRUser() {
        FollowProfileData followProfileData;
        if (isUserBlocked() || (followProfileData = this.mFollowProfileData) == null) {
            return ProfilePrimaryButtonType.DEFAULT;
        }
        switch (followProfileData.getFollowStatus()) {
            case VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW:
            case MUTUAL_REQUESTED_FOLLOW:
            case PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW:
            case VIEWER_FOLLOWS_PROFILE:
            case VIEWER_REQUESTED_FOLLOW:
                return ProfilePrimaryButtonType.CHAT;
            case PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW:
            default:
                return ProfilePrimaryButtonType.DEFAULT;
            case PROFILE_REQUESTED_FOLLOW:
            case NO_FOLLOW:
                return ProfilePrimaryButtonType.VR_FOLLOW;
            case PROFILE_FOLLOWS_VIEWER:
                return ProfilePrimaryButtonType.VR_FOLLOW_BACK;
            case FOLLOWS_EACH_OTHER:
                return getPartyPrimaryButtonType();
        }
    }

    private ProfilePrimaryButtonType getPartyPrimaryButtonType() {
        if (!this.mShowOcPartyButton) {
            return ProfilePrimaryButtonType.DEFAULT;
        }
        if (getCanInviteUserToParty() && getViewerCurrentPartyId() != null && !getIsVRGroupsM2Enabled()) {
            if (getShouldRenamePartyToCall()) {
                return ProfilePrimaryButtonType.VR_INVITE_TO_CALL;
            }
            return ProfilePrimaryButtonType.VR_INVITE_TO_PARTY;
        }
        if (getJoinablePartyId() != null) {
            if (getShouldRenamePartyToCall()) {
                return ProfilePrimaryButtonType.VR_JOIN_CALL;
            }
            return ProfilePrimaryButtonType.VR_JOIN_PARTY;
        }
        if (getCanInviteUserToParty() && getViewerCurrentPartyId() == null) {
            if (getShouldRenamePartyToCall()) {
                return ProfilePrimaryButtonType.VR_START_CALL;
            }
            return ProfilePrimaryButtonType.VR_CREATE_PARTY;
        }
        return ProfilePrimaryButtonType.DEFAULT;
    }

    private boolean getShouldRenamePartyToCall() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL);
    }

    private boolean getIsVRGroupsM2Enabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.VR_GROUPS_M2);
    }

    private ProfileSecondaryButtonType getFriendSecondaryButtonTypeForVRUser() {
        if (SocialUserFriendshipStatus.CANNOT_REQUEST.equals(getFriendshipStatusInVr())) {
            return ProfileSecondaryButtonType.ADD_FRIEND;
        }
        if (!isUserBlocked()) {
            if (this.mShowMessengerActions) {
                return ProfileSecondaryButtonType.CHAT;
            }
            return ProfileSecondaryButtonType.DEFAULT;
        }
        return ProfileSecondaryButtonType.DEFAULT;
    }

    private ProfileSecondaryButtonType getFollowSecondaryButtonTypeForVRUser() {
        if (this.mFollowProfileData == null || isUserBlocked()) {
            return ProfileSecondaryButtonType.DEFAULT;
        }
        switch (this.mFollowProfileData.getFollowStatus()) {
            case VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW:
            case VIEWER_FOLLOWS_PROFILE:
                return ProfileSecondaryButtonType.FOLLOWING;
            case PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW:
            default:
                return ProfileSecondaryButtonType.DEFAULT;
            case MUTUAL_REQUESTED_FOLLOW:
            case PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW:
            case VIEWER_REQUESTED_FOLLOW:
                return ProfileSecondaryButtonType.FOLLOW_REQUESTED;
            case PROFILE_REQUESTED_FOLLOW:
            case PROFILE_FOLLOWS_VIEWER:
            case FOLLOWS_EACH_OTHER:
            case NO_FOLLOW:
            case VIEWER_CANNOT_REQUEST_FOLLOW:
            case UNSET_OR_UNRECOGNIZED_ENUM_VALUE:
            case UNKNOWN:
                return ProfileSecondaryButtonType.CHAT;
        }
    }

    private boolean canShowFollowCounts() {
        return ProfileUtils.isFollowModelEnabled(this.mContext) || this.mFollowProfileData != null;
    }
}
