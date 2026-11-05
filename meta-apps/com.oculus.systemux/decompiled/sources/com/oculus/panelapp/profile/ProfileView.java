package com.oculus.panelapp.profile;

import android.animation.LayoutTransition;
import android.content.ContentValues;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.Editable;
import android.text.SpannableStringBuilder;
import android.text.TextWatcher;
import android.text.style.StyleSpan;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.fresco.vito.draweesupport.ControllerListenerWrapper;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.accountcenter.launcher.AccountsCenterWebTaskLauncher;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.actions.FollowBackAction;
import com.oculus.common.follow.actions.FollowUserActionCallback;
import com.oculus.common.follow.actions.RemoveFollowerAction;
import com.oculus.common.follow.actions.RequestedAction;
import com.oculus.common.follow.actions.SendFollowRequestAction;
import com.oculus.common.follow.actions.UnfollowAction;
import com.oculus.common.follow.views.FollowTabType;
import com.oculus.common.follow.views.ProfileFollowLabelsView;
import com.oculus.common.frescoutil.FrescoControllerListener;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocpymklogger.OcPymkLogger;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialactions.actions.AcceptFollowRequestAction;
import com.oculus.common.socialactions.actions.ISocialActionCallback;
import com.oculus.common.socialactions.actions.RejectFollowRequestAction;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.common.utils.MultiUserEducationManagerHelper;
import com.oculus.common.utils.MultiUserManagerHelper;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.graphql.oculus.calls.FriendRemoveData;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.people.OCUnFriendMutation;
import com.oculus.graphql.oculus.people.OCUnFriendMutationResponse;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.databinding.AnytimeProfileFollowRequestViewBinding;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileContentViewBinding;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileEditViewBinding;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileViewBinding;
import com.oculus.qplclient.QplClient;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileView extends BaseView {
    public static final String AVATAR_EDITOR_V1_COMPONENT = "com.oculus.vrshell.home/.AvatarEditorServiceV1";
    private static final String NO_OCULUS_USER_ID = "0";
    private static final String PROFILE_URI_KEY = "profile_uri";
    private static final String TAG = LoggingUtil.tag(ProfileView.class);
    private static final int USER_ID_SEGMENT = 1;
    private boolean coldStart;

    @Nullable
    private AsyncQueryHandle mAcceptFriendRequestAsyncQueryHandle;
    private AnytimeTabletProfileViewBinding mBinding;

    @Nullable
    private AsyncQueryHandle mBlockVRUserAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mCancelFriendRequestAsyncQueryHandle;
    private final Context mContext;

    @Nullable
    private AnytimeProfileFollowRequestViewBinding mFollowRequestViewBinding;
    private FrescoProfilePictureHelper mFrescoProfilePictureHelper;

    @Nullable
    private AsyncQueryHandle mGetBlockedUserIdAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mGetNameErrorDataAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mGetUsernameErrorDataAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mInviteToPartyAsyncQueryHandle;
    private boolean mIsMultiUserEnabled;
    private MultiUserHelper mMultiUserHelper;
    private OcPymkLogger mOcPymkLogger;
    private OcPymkLoggerData mOcPymkLoggerData;
    private View.OnHoverListener mOnHoverListener;

    @Nullable
    private OCDropdown<ProfileContextMenuItem> mOverflowDropdown;
    private ProfilePanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private AnytimeTabletProfileContentViewBinding mProfileContentBinding;

    @Nullable
    private LayoutTransition mProfileContentLayoutTransition;
    private ProfileDataObserver mProfileDataObserver;
    private AnytimeTabletProfileEditViewBinding mProfileEditBinding;

    @Nullable
    private AsyncQueryHandle mRejectFriendRequestAsyncQueryHandle;
    private final Resources mResources;

    @Nullable
    private AsyncQueryHandle mSendFriendRequestAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mSetUserBioAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mSetUserNameAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mSetUserUsernameAsyncQueryHandle;

    @Nullable
    private OCTooltip mSwitchAccountTooltip;

    @Nullable
    private AsyncQueryHandle mUnblockVRUserAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mUnfriendAsyncQueryHandle;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private ProfileViewModel mViewModel;
    private boolean startupLogged;

    public ProfileView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPreferencesManager = new PreferencesManager();
        this.coldStart = true;
        this.startupLogged = false;
        Log.d(TAG, "Constructing ProfileView");
        this.mContext = context;
        this.mResources = context.getResources();
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    @Initializer
    public void initialize(ProfilePanelApp profilePanelApp) {
        this.mBinding = getBinding();
        super.initialize(profilePanelApp, this.mBinding);
        Log.d(TAG, "Initializing ProfileView ");
        this.mPanelApp = profilePanelApp;
        this.mProfileContentBinding = getAnytimeTabletProfileContentViewBinding(this.mBinding);
        this.mFollowRequestViewBinding = getFollowRequestViewBinding(this.mBinding);
        this.mProfileEditBinding = getAnytimeTabletProfileEditViewBinding(this.mBinding);
        this.mViewModel = profilePanelApp.acquireProfileViewModel();
        this.mMultiUserHelper = profilePanelApp.getMultiUserHelper();
        this.mIsMultiUserEnabled = MultiUserManagerHelper.isMultiUserEnabled(this.mContext);
        this.mViewModel.setCanShowUserSwitcher(this.mMultiUserHelper.canShowUserSwitcher() || this.mIsMultiUserEnabled);
        this.mFrescoProfilePictureHelper = profilePanelApp.getFrescoProfilePictureHelper();
        this.mProfileContentLayoutTransition = ((ViewGroup) this.mProfileContentBinding.getRoot()).getLayoutTransition();
        this.mBinding.setViewModel(this.mViewModel);
        this.mBinding.setResources(this.mResources);
        AnytimeProfileFollowRequestViewBinding anytimeProfileFollowRequestViewBinding = this.mFollowRequestViewBinding;
        if (anytimeProfileFollowRequestViewBinding != null) {
            anytimeProfileFollowRequestViewBinding.setViewModel(this.mViewModel);
        }
        this.mProfileContentBinding.setViewModel(this.mViewModel);
        this.mProfileContentBinding.setResources(this.mResources);
        this.mProfileEditBinding.setViewModel(this.mViewModel);
        this.mProfileEditBinding.setResources(this.mResources);
        initializeHaptics();
        initializeSwitchAccountButton(this.mBinding.buttonSwitchAccount);
        initializeOverflowButton(this.mProfileContentBinding.profileOverflow);
        initializeConfirmEditButton(this.mBinding.profileConfirmEdit);
        initializeEditAvatarButton(this.mBinding.editAvatar);
        if (this.mViewModel.getIsSimileGKEnabled()) {
            initializeEditBioText(this.mProfileEditBinding.editBiography);
        } else {
            initializeEditBioText(this.mProfileContentBinding.editBiography);
        }
        initializePrimaryButton(this.mProfileContentBinding.profilePrimaryButton);
        initializeSecondaryButton(this.mProfileContentBinding.profileSecondaryButton);
        initializeThirdButton(this.mProfileContentBinding.profileThirdButton);
        initializeBackButton(this.mBinding.profileBackButton);
        initializeWifiConnectButton(this.mBinding.offlineState);
        initializeFollowCountsView(this.mProfileContentBinding.followLabels);
        initializeFollowRequestView(this.mFollowRequestViewBinding);
        this.mPanelApp.logSectionEntry(SectionTrackerEvent.PROFILE_TABLET);
        this.mProfileDataObserver = new ProfileDataObserver() { // from class: com.oculus.panelapp.profile.ProfileView.1
            @Override // com.oculus.panelapp.profile.ProfileDataObserver
            public void updateProfile() throws Resources.NotFoundException {
                if (ProfileView.this.mViewModel.getEditMode()) {
                    ProfileView profileView = ProfileView.this;
                    profileView.updateProfilePhoto(profileView.mProfileEditBinding.profilePicture);
                }
                ProfileView profileView2 = ProfileView.this;
                profileView2.updateProfilePhoto(profileView2.mProfileContentBinding.profilePicture);
                ProfileView profileView3 = ProfileView.this;
                profileView3.updateAvatarImage(profileView3.mBinding.avatar);
                ProfileView.this.updateContextMenuItems();
                ProfileView.this.updateName();
                ProfileView.this.mViewModel.setShouldShowFollowRequestView(true);
            }
        };
        this.mViewModel.registerObserver(this.mProfileDataObserver);
        this.mOcPymkLogger = new OcPymkLogger(this.mContext);
        this.mOcPymkLoggerData = new OcPymkLoggerData(this.mViewModel.getUserId(), 0, OcPymkLoggerSurface.PROFILE, "profile_view");
        QplClient.getInstance().markerEnd(502213654, (short) 2);
    }

    private void initializeFollowCountsView(ProfileFollowLabelsView profileFollowLabelsView) {
        if (profileFollowLabelsView == null || !ProfileUtils.isFollowModelEnabled(this.mContext) || this.mViewModel.getProfileType() == ProfileViewModel.ProfileType.FB_FRIEND) {
            return;
        }
        this.mProfileContentBinding.followLabels.initialize(this.mPanelApp.getFollowTabletPanelController());
    }

    private void initializeFollowRequestView(@Nullable AnytimeProfileFollowRequestViewBinding anytimeProfileFollowRequestViewBinding) {
        if (anytimeProfileFollowRequestViewBinding == null) {
            return;
        }
        initializeFollowRequestBannerPrimaryButton(anytimeProfileFollowRequestViewBinding.followRequestPrimary);
        initializeFollowRequestSecondaryButton(anytimeProfileFollowRequestViewBinding.followRequestSecondary);
        initializeFollowRequestDismissButton(anytimeProfileFollowRequestViewBinding.followRequestDelete);
    }

    private void destroyFollowRequestView(@Nullable AnytimeProfileFollowRequestViewBinding anytimeProfileFollowRequestViewBinding) {
        if (anytimeProfileFollowRequestViewBinding == null) {
            return;
        }
        anytimeProfileFollowRequestViewBinding.followRequestDelete.setEventHandler(null);
        anytimeProfileFollowRequestViewBinding.followRequestPrimary.setEventHandler(null);
        anytimeProfileFollowRequestViewBinding.followRequestSecondary.setEventHandler(null);
        anytimeProfileFollowRequestViewBinding.followRequestDelete.setOnClickListener(null);
        anytimeProfileFollowRequestViewBinding.followRequestPrimary.setOnClickListener(null);
        anytimeProfileFollowRequestViewBinding.followRequestSecondary.setOnClickListener(null);
    }

    @VisibleForTesting
    public AnytimeTabletProfileViewBinding getBinding() {
        return AnytimeTabletProfileViewBinding.inflate(LayoutInflater.from(this.mContext), this, true);
    }

    @Nullable
    public AnytimeProfileFollowRequestViewBinding getFollowRequestViewBinding(AnytimeTabletProfileViewBinding anytimeTabletProfileViewBinding) {
        return anytimeTabletProfileViewBinding.followRequestView;
    }

    public AnytimeTabletProfileContentViewBinding getAnytimeTabletProfileContentViewBinding(AnytimeTabletProfileViewBinding anytimeTabletProfileViewBinding) {
        return anytimeTabletProfileViewBinding.profileContent;
    }

    public AnytimeTabletProfileEditViewBinding getAnytimeTabletProfileEditViewBinding(AnytimeTabletProfileViewBinding anytimeTabletProfileViewBinding) {
        return anytimeTabletProfileViewBinding.profileEdit;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateName() {
        String realName;
        int ellipsisCount;
        if (this.mViewModel.getIsSimileGKEnabled()) {
            String profileName = this.mViewModel.getProfileName();
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(profileName);
            spannableStringBuilder.setSpan(new StyleSpan(1), 0, profileName.length(), 18);
            this.mProfileContentBinding.profilePrimaryName.setText(spannableStringBuilder);
            this.mProfileContentBinding.profilePrimaryName.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$PI5iP0iCeRNwoQZ2Nz2WqE13HTE
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return this.f$0.lambda$updateName$0$ProfileView(view, motionEvent);
                }
            });
            if (!this.mViewModel.getProfileUsername().isEmpty()) {
                this.mProfileContentBinding.profileAlias.setText("@" + this.mViewModel.getProfileUsername());
            }
        } else {
            boolean z = this.mPanelApp.getSystemUXConfig().showLimitedLocalUserSelfVRProfileContent;
            this.mProfileContentBinding.profilePrimaryName.setLineSpacing(4.0f, 1.0f);
            if (z || this.mViewModel.isFBProfile()) {
                realName = this.mViewModel.getRealName();
            } else {
                realName = this.mViewModel.getAlias();
            }
            SpannableStringBuilder spannableStringBuilder2 = new SpannableStringBuilder(realName);
            if (!z && !this.mViewModel.isFBProfile() && !this.mViewModel.getRealName().isEmpty()) {
                spannableStringBuilder2.append((CharSequence) " (").append((CharSequence) this.mViewModel.getRealName()).append((CharSequence) ")");
            } else if (this.mViewModel.isFBProfile() && !this.mViewModel.getAlias().isEmpty()) {
                spannableStringBuilder2.append((CharSequence) " (").append((CharSequence) this.mViewModel.getAlias()).append((CharSequence) ")");
            }
            spannableStringBuilder2.setSpan(new StyleSpan(1), 0, realName.length(), 18);
            this.mProfileContentBinding.profilePrimaryName.setText(spannableStringBuilder2);
            if (!z && !this.mViewModel.isFBProfile() && this.mProfileContentBinding.profilePrimaryName.getLayout() != null && (ellipsisCount = this.mProfileContentBinding.profilePrimaryName.getLayout().getEllipsisCount(1)) > 0) {
                spannableStringBuilder2.replace((spannableStringBuilder2.length() - ellipsisCount) - 3, spannableStringBuilder2.length(), (CharSequence) "...)");
                this.mProfileContentBinding.profilePrimaryName.setText(spannableStringBuilder2);
            }
        }
        setRenderListener(this.mProfileContentBinding.profilePrimaryName);
    }

    public /* synthetic */ boolean lambda$updateName$0$ProfileView(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mProfileContentBinding.profilePrimaryName.setSelected(true);
        } else if (actionMasked == 10) {
            this.mProfileContentBinding.profilePrimaryName.setSelected(false);
        }
        return false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying ProfileView");
        this.mPanelApp.releaseProfileViewModel();
        this.mMultiUserHelper.close();
        this.mViewModel.removeObserver(this.mProfileDataObserver);
        Fresco.getImagePipeline().clearMemoryCaches();
        dismissOverflowDropdown();
        OCTooltip oCTooltip = this.mSwitchAccountTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
        destroyFollowRequestView(this.mFollowRequestViewBinding);
        clearSetUserBioAsyncHandler();
        clearGetNameErrorDataAsyncHandler();
        clearGetUsernameErrorDataAsyncHandler();
        clearSetUserNameAsyncHandler();
        clearSetUserUsernameAsyncHandler();
        clearAcceptFriendRequestAsyncHandler();
        clearSendFriendRequestAsyncQueryHandler();
        clearUnfriendAsyncQueryHandler();
        clearRejectFriendRequestAsyncQueryHandler();
        clearCancelFriendRequestAsyncQueryHandler();
        clearBlockVRUserAsyncQueryHandler();
        clearUnblockVRUserAsyncQueryHandler();
        clearGetBlockedUserIdAsyncQueryHandler();
        clearInviteToPartyAsyncQueryHandler();
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        if (str.equals(TabletDeepLinkingUriUtil.AUI_PROFILE_URI)) {
            Pair string = this.mPreferencesManager.getString(PROFILE_URI_KEY);
            if (((Boolean) string.first).booleanValue()) {
                str = (String) string.second;
            }
        }
        Uri encodedRFC2396 = SecureUriParser.parseEncodedRFC2396(str);
        List<String> pathSegments = encodedRFC2396.getPathSegments();
        String str2 = (pathSegments == null || pathSegments.size() <= 1) ? "" : encodedRFC2396.getPathSegments().get(1);
        String queryParameter = encodedRFC2396.getQueryParameter("returnRoute");
        String queryParameter2 = encodedRFC2396.getQueryParameter("returnUri");
        String queryParameter3 = encodedRFC2396.getQueryParameter("entrypoint");
        if (queryParameter != null && queryParameter2 == null) {
            queryParameter2 = "";
        }
        if (queryParameter3 == null) {
            queryParameter3 = "";
        }
        boolean zEquals = this.mViewModel.getLocalUserId().equals(str2);
        if (TabletDeepLinkingUriUtil.isVRProfileTabletDeeplinkUri(str) && !zEquals) {
            Log.d(TAG, "Showing ProfileView VR Profile id: " + str2);
            this.mViewModel.setVRUserView(str2);
        } else if (TabletDeepLinkingUriUtil.isFBProfileTabletDeeplinkUri(str)) {
            Log.d(TAG, "Showing ProfileView Primary Profile id: " + str2);
            this.mViewModel.setFbFriendPrimaryProfileView(str2);
        } else {
            Log.d(TAG, "Showing ProfileView Self VR Profile");
            this.mViewModel.setSelfView();
        }
        logImpression(queryParameter3);
        this.mPreferencesManager.set(PROFILE_URI_KEY, str);
        if (ProfileUtils.isFollowModelEnabled(this.mContext)) {
            this.mPanelApp.getFollowTabletPanelController().resetUserId(str2);
        }
        this.mViewModel.setReturnRouteInfo(queryParameter, queryParameter2);
        refreshView();
        initializeProfilePicture(this.mProfileContentBinding.profilePicture, this.mProfileContentBinding.profilePictureEditOverlay);
        initializeAvatarImage(this.mBinding.avatar);
        disableProfileContentLayoutTransition();
        this.startupLogged = false;
        this.mOcPymkLogger.logUserImpression(this.mOcPymkLoggerData, OcPymkLoggerPlacement.HEADER);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding ProfileView");
        dismissOverflowDropdown();
        OCTooltip oCTooltip = this.mSwitchAccountTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
        this.mViewModel.clearReturnInfo();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void refreshView() {
        this.mViewModel.refreshData();
        dismissOverflowDropdown();
    }

    private void dismissOverflowDropdown() {
        OCDropdown<ProfileContextMenuItem> oCDropdown = this.mOverflowDropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
            this.mOverflowDropdown = null;
        }
    }

    @VisibleForTesting
    void logImpression(String str) {
        String userId = this.mViewModel.getUserId();
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.PROFILE_EVENT_NAME);
        analyticsEvent.setExtra(ProfileLoggingConstants.PROFILE_TYPE, this.mViewModel.getProfileType().toString());
        analyticsEvent.setExtra(ProfileLoggingConstants.ENTRY_POINT, str);
        analyticsEvent.setExtra("event_type", ProfileLoggingConstants.IMPRESSION);
        if (userId != null) {
            analyticsEvent.setExtra("target_userid", this.mViewModel.getUserId());
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @VisibleForTesting
    void logButtonClick(ClickEventButtonId clickEventButtonId, @Nullable String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.PROFILE_EVENT_NAME);
        analyticsEvent.setExtra(ProfileLoggingConstants.PROFILE_TYPE, this.mViewModel.getProfileType().toString());
        analyticsEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        analyticsEvent.setExtra("event_type", ProfileLoggingConstants.BUTTON_CLICK);
        if (str != null) {
            analyticsEvent.setExtra("target_userid", str);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @VisibleForTesting
    void logButtonClick(ClickEventButtonId clickEventButtonId) {
        logButtonClick(clickEventButtonId, null);
    }

    void logError(String str, String str2) {
        Log.e(TAG, str2);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.ERROR_EVENT);
        analyticsEvent.setExtra("action", str);
        analyticsEvent.setExtra("source", TAG);
        analyticsEvent.setExtra("error_message", str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private void initializeBackButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$nL9ysXgY6-6slyPssI5aeLHHFZk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeBackButton$1$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeBackButton$1$ProfileView(View view) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_BACK, this.mViewModel.getUserId());
        if (this.mViewModel.getReturnRoute() != null && this.mViewModel.getReturnUri() != null) {
            this.mPanelApp.actionNavigate(this.mViewModel.getReturnRoute(), this.mViewModel.getReturnUri());
        } else if (this.mViewModel.getIsSimileGKEnabled() && this.mViewModel.getEditMode()) {
            QplClient.getInstance().markerEnd(502210608, (short) 22);
            this.mViewModel.setEditMode(false);
        } else {
            logError("profile_back_button_error", "Return route is null");
        }
    }

    @VisibleForTesting
    void initializeWifiConnectButton(OCEmptyLayout oCEmptyLayout) {
        if (oCEmptyLayout == null || oCEmptyLayout.getOCButton() == null) {
            return;
        }
        oCEmptyLayout.getOCButton().setEventHandler(this.mPanelApp);
        oCEmptyLayout.getOCButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$jGj5F6n8a8avNFe5XTOiFKkcRG4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeWifiConnectButton$2$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeWifiConnectButton$2$ProfileView(View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
    }

    private void initializeProfilePicture(ImageView imageView, ImageView imageView2) {
        if (imageView == null || imageView2 == null) {
            return;
        }
        Log.d(TAG, "Initializing profile picture");
        updateProfilePhoto(imageView);
        imageView2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$u9WGiXlxxk6vvZUMY-X21fWt6zE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeProfilePicture$3$ProfileView(view);
            }
        });
        imageView2.setOnHoverListener(this.mOnHoverListener);
        Log.d(TAG, "Initialized profile picture");
    }

    public /* synthetic */ void lambda$initializeProfilePicture$3$ProfileView(View view) {
        if (this.mViewModel.getEditMode()) {
            this.mPanelApp.onButtonClick();
            logButtonClick(ClickEventButtonId.AUI_PROFILE_PHOTO_EDITOR);
            this.mPanelApp.actionNavigateModal(SystemUXRoute.PROFILE_PHOTO_EDITOR, "");
        }
    }

    public void updateProfilePhoto(ImageView imageView) {
        if (imageView == null) {
            return;
        }
        this.mFrescoProfilePictureHelper.setImageViewFromUrl(imageView, this.mViewModel.getProfilePictureUri(), this.mViewModel.getIsUserActive(), ProfilePictureHelperBase.RenderFlags.V2, true);
    }

    private void initializeAvatarImage(ImageView imageView) {
        if (imageView == null) {
            return;
        }
        imageView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$zO7PimuNK52NpqkXUfZNQWbxoeQ
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeAvatarImage$4$ProfileView(view, motionEvent);
            }
        });
    }

    public /* synthetic */ boolean lambda$initializeAvatarImage$4$ProfileView(View view, MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 9) {
            this.mViewModel.setAvatarImageHovered(true);
        } else if (motionEvent.getActionMasked() == 10) {
            this.mViewModel.setAvatarImageHovered(false);
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateAvatarImage(ImageView imageView) throws Resources.NotFoundException {
        if (imageView == null) {
            return;
        }
        Log.d(TAG, "Updating avatar Image");
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.anytime_tablet_profile_image_dimens);
        if (this.mViewModel.getUserHasAvatar()) {
            FrescoUtil.Companion.show(this.mContext, imageView, SecureUriParser.parseEncodedRFC2396(this.mViewModel.getAvatarUrl()), dimensionPixelSize, dimensionPixelSize, ControllerListenerWrapper.create(new FrescoControllerListener(new FrescoControllerListener.FrescoImageReadyCallback() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$fDhl__P3fhfJW-W2_68ra1Bhdm4
                @Override // com.oculus.common.frescoutil.FrescoControllerListener.FrescoImageReadyCallback
                public final void onImageReady() {
                    this.f$0.lambda$updateAvatarImage$5$ProfileView();
                }
            })), (ImageOptions) null);
        } else {
            FrescoUtil.Companion.show(this.mContext, imageView, "", dimensionPixelSize, dimensionPixelSize, (ImageListener) null, (ImageOptions) null);
            this.mViewModel.setLoadingAvatar(false);
        }
        Log.d(TAG, "Updated avatar Image");
    }

    public /* synthetic */ void lambda$updateAvatarImage$5$ProfileView() {
        this.mViewModel.setLoadingAvatar(false);
    }

    private void initializeHaptics() {
        this.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$PYm5zsHfdzaoloTVUuM2JekKpws
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeHaptics$6$ProfileView(view, motionEvent);
            }
        };
    }

    public /* synthetic */ boolean lambda$initializeHaptics$6$ProfileView(View view, MotionEvent motionEvent) {
        if (!this.mViewModel.getEditMode() || motionEvent.getActionMasked() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }

    @VisibleForTesting
    void initializePrimaryButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$JCEDjXyVJxxvxg-8cU_BFI_xxBk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializePrimaryButton$7$ProfileView(view);
            }
        });
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$24, reason: invalid class name */
    static /* synthetic */ class AnonymousClass24 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType;

        static {
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.EDIT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.COMPLETE_PROFILE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_CREATE_PARTY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_START_CALL.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_INVITE_TO_PARTY.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_INVITE_TO_CALL.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_JOIN_PARTY.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_JOIN_CALL.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_USER.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.INCOMING_FRIEND_REQUEST.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_USER_OUTGOING_REQUEST.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.FB_CHAT.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.FB_CREATE_PARTY.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.FB_INVITE_TO_PARTY.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.FB_JOIN_PARTY.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.CHAT.ordinal()] = 16;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_FOLLOW.ordinal()] = 17;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfilePrimaryButtonType[ProfilePrimaryButtonType.VR_FOLLOW_BACK.ordinal()] = 18;
            } catch (NoSuchFieldError unused18) {
            }
            $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType = new int[ProfileSecondaryButtonType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.FOLLOWING.ordinal()] = 1;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.CHAT.ordinal()] = 2;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.ADD_FRIEND.ordinal()] = 3;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.FB_CHAT.ordinal()] = 4;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.CREATE_AVATAR.ordinal()] = 5;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.EDIT_AVATAR.ordinal()] = 6;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[ProfileSecondaryButtonType.FOLLOW_REQUESTED.ordinal()] = 7;
            } catch (NoSuchFieldError unused25) {
            }
            $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType = new int[ProfileViewModel.ProfileType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[ProfileViewModel.ProfileType.FB_FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[ProfileViewModel.ProfileType.VR_USER.ordinal()] = 2;
            } catch (NoSuchFieldError unused27) {
            }
            $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem = new int[ProfileContextMenuItem.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.SHARE.ordinal()] = 1;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.PRIVACY.ordinal()] = 2;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.FB_BLOCK.ordinal()] = 3;
            } catch (NoSuchFieldError unused30) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.FB_REPORT.ordinal()] = 4;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.UNFRIEND_USER.ordinal()] = 5;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.REJECT_FRIEND_REQUEST.ordinal()] = 6;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.VR_BLOCK.ordinal()] = 7;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.VR_UNBLOCK.ordinal()] = 8;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.VR_REPORT.ordinal()] = 9;
            } catch (NoSuchFieldError unused36) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.REMOVE_FOLLOWER.ordinal()] = 10;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.EDIT_OCULUS_AVATAR.ordinal()] = 11;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$profile$ProfileContextMenuItem[ProfileContextMenuItem.REFERRALS.ordinal()] = 12;
            } catch (NoSuchFieldError unused39) {
            }
        }
    }

    public /* synthetic */ void lambda$initializePrimaryButton$7$ProfileView(View view) {
        switch (this.mViewModel.getPrimaryButtonType()) {
            case EDIT:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_EDIT_PROFILE);
                QplClient.getInstance().markerStart(502210608);
                setEditMode(true);
                break;
            case COMPLETE_PROFILE:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_COMPLETE_PROFILE);
                QplClient.getInstance().markerStart(502210608);
                setEditMode(true);
                break;
            case VR_CREATE_PARTY:
            case VR_START_CALL:
                vrCreateParty();
                break;
            case VR_INVITE_TO_PARTY:
            case VR_INVITE_TO_CALL:
                vrInviteToParty(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case VR_JOIN_PARTY:
            case VR_JOIN_CALL:
                vrJoinParty();
                break;
            case VR_USER:
                sendFriendRequest(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case INCOMING_FRIEND_REQUEST:
                acceptFriendRequest(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case VR_USER_OUTGOING_REQUEST:
                cancelFriendRequest(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case FB_CHAT:
                navigateToFbMessengerThread();
                break;
            case FB_CREATE_PARTY:
                fbProfileCreateParty();
                break;
            case FB_INVITE_TO_PARTY:
                fbProfileInviteToParty(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case FB_JOIN_PARTY:
                fbProfileJoinParty();
                break;
            case CHAT:
                navigateToOCChatThread();
                break;
            case VR_FOLLOW:
                follow(this.mProfileContentBinding.profilePrimaryButton);
                break;
            case VR_FOLLOW_BACK:
                followBack(this.mProfileContentBinding.profilePrimaryButton);
                break;
            default:
                Log.e(TAG, "Unexpected profile primary button");
                break;
        }
    }

    private void initializeFollowRequestBannerPrimaryButton(final OCButton oCButton) {
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$T6Y5snzKwblD0_nQZ0f7vXappXQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeFollowRequestBannerPrimaryButton$8$ProfileView(oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeFollowRequestBannerPrimaryButton$8$ProfileView(OCButton oCButton, View view) {
        this.mViewModel.setShouldShowFollowRequestView(false);
        acceptFollowRequest(oCButton);
        if (this.mViewModel.getFollowRequestPrimaryButtonType() == ProfileFollowRequestConfirmButtonType.CONFIRM_AND_FOLLOW_BACK) {
            followBack(oCButton);
        }
    }

    private void initializeSecondaryButton(final OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$4mV5WcYDYxS8qgVsC8hy8GNetZA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeSecondaryButton$9$ProfileView(oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeSecondaryButton$9$ProfileView(OCButton oCButton, View view) {
        switch (this.mViewModel.getSecondaryButtonType()) {
            case FOLLOWING:
                unfollow(oCButton);
                break;
            case CHAT:
                navigateToOCChatThread();
                break;
            case ADD_FRIEND:
                Log.e(TAG, "This button (secondary button of ADD_FRIEND on OC profile) should always be disabled.");
                break;
            case FB_CHAT:
                navigateToFbMessengerThread();
                break;
            case CREATE_AVATAR:
            case EDIT_AVATAR:
                navigateToAvatarEditThread();
                break;
            case FOLLOW_REQUESTED:
                cancelFollowRequest(oCButton);
                break;
            default:
                Log.e(TAG, "Unexpected profile secondary button");
                break;
        }
    }

    private void initializeFollowRequestSecondaryButton(final OCButton oCButton) {
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$895bpqp5W65dMT2KKkXZdYBPS8w
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeFollowRequestSecondaryButton$10$ProfileView(oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeFollowRequestSecondaryButton$10$ProfileView(OCButton oCButton, View view) {
        this.mViewModel.setShouldShowFollowRequestView(false);
        if (this.mViewModel.shouldShowPendingRequestView()) {
            viewPendingRequest();
        } else {
            acceptFollowRequest(oCButton);
        }
    }

    private void initializeThirdButton(@Nullable final OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$TfJk-37gfljUwHbvEQlckIVqqms
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeThirdButton$11$ProfileView(oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeThirdButton$11$ProfileView(OCButton oCButton, View view) {
        int i = AnonymousClass24.$SwitchMap$com$oculus$panelapp$profile$ProfileSecondaryButtonType[this.mViewModel.getThirdButtonType().ordinal()];
        if (i == 1) {
            unfollow(oCButton);
        } else if (i == 2) {
            navigateToOCChatThread();
        } else {
            Log.e(TAG, "Unexpected third profile button");
        }
    }

    private void initializeFollowRequestDismissButton(final OCButton oCButton) {
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$1TmHT2Pks4bTRdySlMctpfV2S-k
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeFollowRequestDismissButton$12$ProfileView(oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeFollowRequestDismissButton$12$ProfileView(OCButton oCButton, View view) {
        this.mViewModel.setShouldShowFollowRequestView(false);
        if (this.mViewModel.shouldShowPendingRequestView()) {
            logButtonClick(ClickEventButtonId.AUI_PROFILE_DISMISS_PENDING_FOLLOW_REQUEST_VIEW, this.mViewModel.getUserId());
        } else {
            rejectFollowRequest(oCButton);
        }
    }

    private void initializeSwitchAccountButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        Log.d(TAG, "Initializing switch account button");
        this.mMultiUserHelper.initSwitchUserButton(oCButton);
        oCButton.setEventHandler(this.mPanelApp);
        Log.d(TAG, "Initialized switch account button");
        maybeInitializeAndShowSwitchAccountButtonTooltip(oCButton);
    }

    private void maybeInitializeAndShowSwitchAccountButtonTooltip(final OCButton oCButton) {
        final MultiUserEducationManagerHelper multiUserEducationManagerHelper = new MultiUserEducationManagerHelper();
        if (multiUserEducationManagerHelper.shouldShowProfilePanelSwitchAccountTooltip().booleanValue() && this.mIsMultiUserEnabled) {
            ViewTreeObserver viewTreeObserver = oCButton.getViewTreeObserver();
            if (viewTreeObserver.isAlive()) {
                viewTreeObserver.addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.profile.ProfileView.2
                    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                    public void onGlobalLayout() {
                        OCButton oCButton2 = oCButton;
                        if (oCButton2 != null) {
                            oCButton2.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                        }
                        if (ProfileView.this.mSwitchAccountTooltip == null && oCButton != null) {
                            Log.d(ProfileView.TAG, "Initializing switch account button tooltip");
                            ProfileView profileView = ProfileView.this;
                            profileView.mSwitchAccountTooltip = new OCTooltip(profileView.getContext());
                            ProfileView.this.mSwitchAccountTooltip.setDismissButtonVisibility(true);
                            ProfileView.this.mSwitchAccountTooltip.configureTooltip(ProfileView.this.getContext().getString(R.string.anytime_tablet_profile_switch_account_tooltip), OCTooltip.OCTooltipPosition.LEFT, oCButton, ProfileView.this.mPanelApp, null);
                            ProfileView.this.mSwitchAccountTooltip.setIcon(ContextCompat.getDrawable(ProfileView.this.getContext(), com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon));
                            ProfileView.this.mSwitchAccountTooltip.setIconVisibility(true);
                            Log.d(ProfileView.TAG, "Initialized switch account button tooltip");
                        }
                        if (ProfileView.this.mSwitchAccountTooltip != null) {
                            Log.d(ProfileView.TAG, "Showing switch account button tooltip");
                            ProfileView.this.mSwitchAccountTooltip.show();
                            multiUserEducationManagerHelper.markProfilePanelSwitchUserTooltipAsShown();
                        }
                    }
                });
            }
        }
    }

    private void initializeOverflowButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$WPUWJs8c1_511hJYKk0DVU9Sang
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeOverflowButton$13$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeOverflowButton$13$ProfileView(View view) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_OVERFLOW_MENU, this.mViewModel.getUserId());
        if (this.mOverflowDropdown == null) {
            this.mOverflowDropdown = new OCDropdown<>(this.mContext);
            this.mOverflowDropdown.setWidth(230);
            updateContextMenuItems();
        }
        this.mOverflowDropdown.toggle(view);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateContextMenuItems() {
        if (this.mOverflowDropdown == null) {
            return;
        }
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(this.mViewModel.getContextMenuItems());
        this.mOverflowDropdown.setItems(arrayList);
        this.mOverflowDropdown.setTitleMap(ProfileContextMenuItem.getTitleMap());
        this.mOverflowDropdown.setIconMap(ProfileContextMenuItem.getIconMap());
        this.mOverflowDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$vC0sXZ_1rR5uEqfCuDU5F1erHho
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$updateContextMenuItems$14$ProfileView((ProfileContextMenuItem) obj);
            }
        });
        this.mOverflowDropdown.setEventHandler(this.mPanelApp);
    }

    public /* synthetic */ Object lambda$updateContextMenuItems$14$ProfileView(ProfileContextMenuItem profileContextMenuItem) throws Resources.NotFoundException {
        performContextMenuAction(profileContextMenuItem);
        return null;
    }

    @VisibleForTesting
    void performContextMenuAction(ProfileContextMenuItem profileContextMenuItem) throws Resources.NotFoundException {
        switch (profileContextMenuItem) {
            case SHARE:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_SHARE_PROFILE);
                ProfileUtils.navigateToProfileShareSheet(this.mContext, this.mPanelApp, this.mViewModel.getAlias(), this.mViewModel.getProfilePictureUri());
                break;
            case PRIVACY:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_PRIVACY_SETTINGS);
                if (isSectionAccessible(this.mContext, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI)) {
                    this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI);
                    break;
                } else {
                    this.mPanelApp.actionNavigate(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_COMPONENT, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_URI);
                    break;
                }
            case FB_BLOCK:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_BLOCK_FB_USER, this.mViewModel.getUserId());
                if (this.mViewModel.getViewerFbId() != null) {
                    showFacebookBlockDialog(this.mViewModel.getViewerFbId(), this.mViewModel.getUserId(), this.mViewModel.getRealName());
                    break;
                } else {
                    Log.e(TAG, "Block User Button is clicked but Viewer FB id is null");
                    break;
                }
            case FB_REPORT:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_REPORT_FB_USER, this.mViewModel.getUserId());
                this.mPanelApp.actionNavigate(SystemUXRoute.USER_REPORT, new Uri.Builder().encodedPath("system_utilities").appendPath("user_report").appendPath(this.mBinding.getRoot().getContext().getPackageName()).appendPath(NO_OCULUS_USER_ID).appendPath("fb_profile").appendQueryParameter("reportee_fbid", this.mViewModel.getUserId()).appendQueryParameter("reportee_name", this.mViewModel.getRealName()).appendQueryParameter("reporter_fbid", this.mViewModel.getViewerFbId()).build().toString());
                break;
            case UNFRIEND_USER:
                unfriendUser(this.mProfileContentBinding.profileOverflow);
                break;
            case REJECT_FRIEND_REQUEST:
                rejectFriendRequest(this.mProfileContentBinding.profileOverflow);
                break;
            case VR_BLOCK:
                blockVRUser(this.mProfileContentBinding.profileOverflow);
                break;
            case VR_UNBLOCK:
                unblockVRUser(this.mProfileContentBinding.profileOverflow);
                break;
            case VR_REPORT:
                reportVRUser();
                break;
            case REMOVE_FOLLOWER:
                removeFollower(this.mProfileContentBinding.profileOverflow);
                break;
            case EDIT_OCULUS_AVATAR:
                this.mPanelApp.actionNavigate(AVATAR_EDITOR_V1_COMPONENT, "");
                break;
            case REFERRALS:
                logButtonClick(ClickEventButtonId.AUI_PROFILE_REFERRALS);
                setReferralMode(true);
                break;
            default:
                Log.e(TAG, "Received unexpected context menu item");
                break;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearSetUserBioAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mSetUserBioAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSetUserBioAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearSetUserNameAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mSetUserNameAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSetUserNameAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearGetNameErrorDataAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mGetNameErrorDataAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mGetNameErrorDataAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearGetUsernameErrorDataAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mGetUsernameErrorDataAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mGetUsernameErrorDataAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearSetUserUsernameAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mSetUserUsernameAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSetUserUsernameAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearAcceptFriendRequestAsyncHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mAcceptFriendRequestAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mAcceptFriendRequestAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearSendFriendRequestAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mSendFriendRequestAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSendFriendRequestAsyncQueryHandle = null;
        }
    }

    private void clearUnfriendAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mUnfriendAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mUnfriendAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearRejectFriendRequestAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mRejectFriendRequestAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mRejectFriendRequestAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearCancelFriendRequestAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mCancelFriendRequestAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mCancelFriendRequestAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearBlockVRUserAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mBlockVRUserAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mBlockVRUserAsyncQueryHandle = null;
        }
    }

    private void clearGetBlockedUserIdAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mGetBlockedUserIdAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mGetBlockedUserIdAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearUnblockVRUserAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mUnblockVRUserAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mUnblockVRUserAsyncQueryHandle = null;
        }
        clearGetBlockedUserIdAsyncQueryHandler();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearInviteToPartyAsyncQueryHandler() {
        AsyncQueryHandle asyncQueryHandle = this.mInviteToPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mInviteToPartyAsyncQueryHandle = null;
        }
    }

    private boolean shouldShowPrivacyShortcutsSubSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_PRIVACY_SHORTCUTS);
    }

    public boolean isMetaAccountLogged(Context context) {
        return new VrAccountManager(context).getDefaultAccount("com.meta") != null;
    }

    private boolean shouldShowSettingsPrivacySimileSection(Context context) {
        return isMetaAccountLogged(context);
    }

    private boolean isSectionAccessible(Context context, String str) {
        if (str.equals(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI)) {
            return shouldShowSettingsPrivacySimileSection(context);
        }
        return false;
    }

    private void initializeEditBioText(ProfileEditText profileEditText) {
        if (profileEditText == null) {
            return;
        }
        profileEditText.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.profile.ProfileView.3
            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
                if (ProfileView.this.mViewModel.getIsSimileGKEnabled()) {
                    ProfileView.this.mProfileEditBinding.editBioCharacterCount.setText(StringFormatUtil.formatStrLocaleSafe(ProfileView.this.mResources.getString(R.string.anytime_tablet_profile_bio_character_count), Integer.valueOf(editable.length())));
                } else {
                    ProfileView.this.mProfileContentBinding.editBioCharacterCount.setText(StringFormatUtil.formatStrLocaleSafe(ProfileView.this.mResources.getString(R.string.anytime_tablet_profile_bio_character_count), Integer.valueOf(editable.length())));
                }
            }
        });
        profileEditText.setOnHoverListener(this.mOnHoverListener);
    }

    private void initializeEditSyncedName(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        this.mProfileEditBinding.syncedEditName.setText(this.mViewModel.getProfileName());
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$fheRfoz82cCcbNIjK4iZ-AhipW4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeEditSyncedName$15$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeEditSyncedName$15$ProfileView(View view) {
        openAccountCenter("name");
    }

    private void initializeEditSyncedUsername(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        this.mProfileEditBinding.syncedEditUsername.setText(this.mViewModel.getProfileUsername());
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$AQUumtnzRj9F-oAobgZQx9J4dRQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeEditSyncedUsername$16$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeEditSyncedUsername$16$ProfileView(View view) {
        openAccountCenter("username");
    }

    private void openAccountCenter(String str) {
        AccountsCenterWebTaskLauncher.launchAccountsCenterWebTask(this.mPanelApp.getCommandChannel());
    }

    private void initializeConfirmEditButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$lPvvHQNG5sGyAKR3GZwXD8gLWd8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeConfirmEditButton$17$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeConfirmEditButton$17$ProfileView(View view) {
        QplClient.getInstance().markerPoint(502210608, "submit_changes");
        if (!this.mViewModel.getIsProfileSynced()) {
            saveChangesToName();
            saveChangesToUsername();
        }
        saveChangesToBio();
        if (this.mViewModel.getIsSavingChanges()) {
            return;
        }
        QplClient.getInstance().markerEnd(502210608, (short) 2);
    }

    private void initializeCancelEditButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$id3veI8MGERikIkRLBqEIwRzmQE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCancelEditButton$18$ProfileView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCancelEditButton$18$ProfileView(View view) {
        QplClient.getInstance().markerEnd(502210608, (short) 4);
        setEditMode(false);
    }

    private void saveChangesToName() {
        if (this.mProfileEditBinding.editName.getText() == null) {
            return;
        }
        String string = this.mProfileEditBinding.editName.getText().toString();
        if (!this.mViewModel.getIsSimileGKEnabled() || string.equals(this.mViewModel.getProfileName())) {
            logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_NAME_EDIT);
            if (this.mViewModel.getIsSavingChanges()) {
                return;
            }
            setEditMode(false);
            return;
        }
        if (this.mViewModel.getNameIsSavingChanges()) {
            return;
        }
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_NAME_CHANGED);
        this.mViewModel.setNameIsSavingChanges(true);
        clearSetUserNameAsyncHandler();
        this.mSetUserNameAsyncQueryHandle = HorizonContentProviderHelper.setUserName(this.mContext, this.mViewModel.getUserId(), string, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.profile.ProfileView.4
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onSuccess(String str) {
                QplClient.getInstance().markerPoint(502210608, ProfileLoggingConstants.UPDATE_NAME_SUCCESS_EVENT_NAME);
                ProfileView.this.refreshView();
                ProfileView.this.mViewModel.setNameIsSavingChanges(false);
                Log.d(ProfileView.TAG, "update profile_name has succeeded");
                HorizonProfileLogging.logNameUpdateSuccess(ProfileView.this.mUnifiedTelemetryLogger);
                if (!ProfileView.this.mViewModel.getIsSavingChanges()) {
                    QplClient.getInstance().markerEnd(502210608, (short) 2);
                    ProfileView.this.setEditMode(false);
                }
                ProfileView.this.clearSetUserNameAsyncHandler();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onError(int i) {
                QplClient.getInstance().markerPoint(502210608, "name_change_error");
                ProfileView.this.mViewModel.setNameIsSavingChanges(false);
                Log.e(ProfileView.TAG, "update profile_name has errored");
                HorizonProfileLogging.logNameUpdateError(ProfileView.this.mUnifiedTelemetryLogger, i);
                ProfileView.this.setEditMode(true);
                ProfileView.this.clearGetNameErrorDataAsyncHandler();
                ProfileView profileView = ProfileView.this;
                profileView.mGetNameErrorDataAsyncQueryHandle = HorizonContentProviderHelper.getErrorData(profileView.mContext, new HorizonContentProviderHelper.SingleIDCallbackWithErrorData() { // from class: com.oculus.panelapp.profile.ProfileView.4.1
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorData
                    public void onSuccess(String str, int i2) {
                        ProfileView.this.mViewModel.setNameError(str, i2);
                        ProfileView.this.clearGetNameErrorDataAsyncHandler();
                    }
                }, "NAME");
                ProfileView.this.clearSetUserNameAsyncHandler();
            }
        });
    }

    private void saveChangesToBio() {
        String string;
        if (this.mViewModel.getIsSimileGKEnabled()) {
            if (this.mProfileEditBinding.editBiography.getText() == null) {
                return;
            } else {
                string = this.mProfileEditBinding.editBiography.getText().toString();
            }
        } else if (this.mProfileContentBinding.editBiography.getText() == null) {
            return;
        } else {
            string = this.mProfileContentBinding.editBiography.getText().toString();
        }
        if (string.equals(this.mViewModel.getBio())) {
            logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT);
            if (this.mViewModel.getIsSavingChanges()) {
                return;
            }
            setEditMode(false);
            return;
        }
        if (this.mViewModel.getBioIsSavingChanges()) {
            return;
        }
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_BIO_CHANGED);
        this.mViewModel.setBioIsSavingChanges(true);
        clearSetUserBioAsyncHandler();
        this.mSetUserBioAsyncQueryHandle = HorizonContentProviderHelper.setUserBio(this.mContext, this.mViewModel.getUserId(), string, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.profile.ProfileView.5
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str) {
                QplClient.getInstance().markerPoint(502210608, "bio_change_success");
                ProfileView.this.refreshView();
                ProfileView.this.mViewModel.setBioIsSavingChanges(false);
                if (!ProfileView.this.mViewModel.getIsSavingChanges()) {
                    QplClient.getInstance().markerEnd(502210608, (short) 2);
                    ProfileView.this.setEditMode(false);
                }
                ProfileView.this.clearSetUserBioAsyncHandler();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                QplClient.getInstance().markerPoint(502210608, "bio_change_error");
                ProfileView.this.mViewModel.setBioIsSavingChanges(false);
                ProfileView.this.logError("save_changes_to_bio", "Failed to save changes to bio");
                ProfileView.this.setEditMode(true);
                ProfileView.this.showBioUpdateFailedDialog();
                ProfileView.this.clearSetUserBioAsyncHandler();
            }
        });
    }

    private void saveChangesToUsername() {
        if (this.mProfileEditBinding.editUsername.getText() == null) {
            return;
        }
        String string = this.mProfileEditBinding.editUsername.getText().toString();
        if (!this.mViewModel.getIsSimileGKEnabled() || string.equals(this.mViewModel.getProfileUsername())) {
            logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_USERNAME_EDIT);
            if (this.mViewModel.getIsSavingChanges()) {
                return;
            }
            setEditMode(false);
            return;
        }
        if (this.mViewModel.getUsernameIsSavingChanges()) {
            return;
        }
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_USERNAME_CHANGED);
        this.mViewModel.setUsernameIsSavingChanges(true);
        clearSetUserUsernameAsyncHandler();
        this.mSetUserUsernameAsyncQueryHandle = HorizonContentProviderHelper.setUserUsername(this.mContext, this.mViewModel.getUserId(), string, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.profile.ProfileView.6
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onSuccess(String str) {
                QplClient.getInstance().markerPoint(502210608, ProfileLoggingConstants.UPDATE_USERNAME_SUCCESS_EVENT_NAME);
                ProfileView.this.refreshView();
                ProfileView.this.mViewModel.setUsernameIsSavingChanges(false);
                if (!ProfileView.this.mViewModel.getIsSavingChanges()) {
                    QplClient.getInstance().markerEnd(502210608, (short) 2);
                    ProfileView.this.setEditMode(false);
                }
                ProfileView.this.clearSetUserUsernameAsyncHandler();
                HorizonProfileLogging.logUsernameUpdateSuccess(ProfileView.this.mUnifiedTelemetryLogger);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onError(int i) {
                QplClient.getInstance().markerPoint(502210608, "username_change_error");
                ProfileView.this.mViewModel.setUsernameIsSavingChanges(false);
                ProfileView.this.setEditMode(true);
                ProfileView.this.clearGetUsernameErrorDataAsyncHandler();
                ProfileView profileView = ProfileView.this;
                profileView.mGetUsernameErrorDataAsyncQueryHandle = HorizonContentProviderHelper.getErrorData(profileView.mContext, new HorizonContentProviderHelper.SingleIDCallbackWithErrorData() { // from class: com.oculus.panelapp.profile.ProfileView.6.1
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorData
                    public void onSuccess(String str, int i2) {
                        if (i2 == 0) {
                            ProfileView.this.showUsernameUpdateFailedDialog(i2);
                        } else {
                            ProfileView.this.mViewModel.setUsernameError(str, i2);
                        }
                        ProfileView.this.clearGetUsernameErrorDataAsyncHandler();
                    }
                }, "USERNAME");
                ProfileView.this.clearSetUserUsernameAsyncHandler();
                HorizonProfileLogging.logUsernameUpdateError(ProfileView.this.mUnifiedTelemetryLogger, i);
            }
        });
    }

    private void showFacebookBlockDialog(String str, String str2, String str3) {
        this.mPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL.path(), NavigationSigner.signQuery(this.mPanelApp.getContext(), SecureUriParser.parseEncodedRFC2396("facebook_block").buildUpon().appendQueryParameter("user_fbid", str).appendQueryParameter("target_fbid", str2).appendQueryParameter("target_name", str3).build().toString()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showBioUpdateFailedDialog() {
        DialogDefinitionBase bioUpdateFailedDialog = ProfileDialogs.getBioUpdateFailedDialog(this.mResources);
        bioUpdateFailedDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$NZXNGn6HiobyoBxHACwheNGlh7U
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showBioUpdateFailedDialog$19$ProfileView(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(bioUpdateFailedDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$showBioUpdateFailedDialog$19$ProfileView(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r5 = r5.getDialogAction()
            int r0 = r5.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = 108405416(0x67622a8, float:4.629292E-35)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "retry"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 0
            goto L2a
        L1f:
            java.lang.String r0 = "cancel"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 1
            goto L2a
        L29:
            r5 = -1
        L2a:
            r0 = 502210608(0x1def2030, float:6.3296054E-21)
            if (r5 == 0) goto L43
            if (r5 == r3) goto L32
            goto L54
        L32:
            com.oculus.qplclient.QplClient r5 = com.oculus.qplclient.QplClient.getInstance()
            r1 = 4
            r5.markerEnd(r0, r1)
            com.oculus.tablet.logging.ClickEventButtonId r5 = com.oculus.tablet.logging.ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_FAIL_CANCEL
            r4.logButtonClick(r5)
            r4.setEditMode(r2)
            return r2
        L43:
            com.oculus.qplclient.QplClient r5 = com.oculus.qplclient.QplClient.getInstance()
            java.lang.String r1 = "bio_change_retry"
            r5.markerPoint(r0, r1)
            com.oculus.tablet.logging.ClickEventButtonId r5 = com.oculus.tablet.logging.ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_FAIL_RETRY
            r4.logButtonClick(r5)
            r4.saveChangesToBio()
        L54:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.profile.ProfileView.lambda$showBioUpdateFailedDialog$19$ProfileView(com.oculus.systemdialog.DialogResult):boolean");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showUsernameUpdateFailedDialog(int i) {
        DialogDefinitionBase usernameUpdateFailedDialog = ProfileDialogs.getUsernameUpdateFailedDialog(this.mResources, i);
        usernameUpdateFailedDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$6k2PyA_OmVJQvu2olQ2xcxHrFcU
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showUsernameUpdateFailedDialog$20$ProfileView(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(usernameUpdateFailedDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$showUsernameUpdateFailedDialog$20$ProfileView(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r5 = r5.getDialogAction()
            int r0 = r5.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = 108405416(0x67622a8, float:4.629292E-35)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "retry"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 0
            goto L2a
        L1f:
            java.lang.String r0 = "cancel"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 1
            goto L2a
        L29:
            r5 = -1
        L2a:
            r0 = 502210608(0x1def2030, float:6.3296054E-21)
            if (r5 == 0) goto L43
            if (r5 == r3) goto L32
            goto L54
        L32:
            com.oculus.qplclient.QplClient r5 = com.oculus.qplclient.QplClient.getInstance()
            r1 = 4
            r5.markerEnd(r0, r1)
            com.oculus.tablet.logging.ClickEventButtonId r5 = com.oculus.tablet.logging.ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_FAIL_CANCEL
            r4.logButtonClick(r5)
            r4.setEditMode(r2)
            return r2
        L43:
            com.oculus.qplclient.QplClient r5 = com.oculus.qplclient.QplClient.getInstance()
            java.lang.String r1 = "username_change_retry"
            r5.markerPoint(r0, r1)
            com.oculus.tablet.logging.ClickEventButtonId r5 = com.oculus.tablet.logging.ClickEventButtonId.AUI_PROFILE_CONFIRM_EDIT_FAIL_RETRY
            r4.logButtonClick(r5)
            r4.saveChangesToUsername()
        L54:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.profile.ProfileView.lambda$showUsernameUpdateFailedDialog$20$ProfileView(com.oculus.systemdialog.DialogResult):boolean");
    }

    @VisibleForTesting
    void initializeEditAvatarButton(OCButton oCButton) {
        if (oCButton == null) {
            return;
        }
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$NpbygRx2D3gXQb0zOuSpHiic4G0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeEditAvatarButton$21$ProfileView(view);
            }
        });
        oCButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$UqEStNiaDRVUgnwCVxzwn1iXmVg
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeEditAvatarButton$22$ProfileView(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$initializeEditAvatarButton$21$ProfileView(View view) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_AVATAR_EDITOR);
        if (this.mViewModel.getHasInternetConnection()) {
            this.mPanelApp.actionNavigate("systemux://avatareditor", "/");
        } else {
            this.mPanelApp.getDialogManager().showDialog(ProfileDialogs.getOfflineDialog(this.mResources));
        }
    }

    public /* synthetic */ boolean lambda$initializeEditAvatarButton$22$ProfileView(View view, MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 9) {
            this.mViewModel.setAvatarButtonHovered(true);
        } else if (motionEvent.getActionMasked() == 10) {
            this.mViewModel.setAvatarButtonHovered(false);
        }
        return false;
    }

    private void enableProfileContentLayoutTransition() {
        LayoutTransition layoutTransition = this.mProfileContentLayoutTransition;
        if (layoutTransition != null) {
            layoutTransition.disableTransitionType(3);
            this.mProfileContentLayoutTransition.disableTransitionType(2);
            this.mProfileContentLayoutTransition.disableTransitionType(4);
            this.mProfileContentLayoutTransition.enableTransitionType(1);
            this.mProfileContentLayoutTransition.enableTransitionType(0);
        }
    }

    private void disableProfileContentLayoutTransition() {
        LayoutTransition layoutTransition = this.mProfileContentLayoutTransition;
        if (layoutTransition != null) {
            layoutTransition.disableTransitionType(2);
            this.mProfileContentLayoutTransition.disableTransitionType(3);
            this.mProfileContentLayoutTransition.disableTransitionType(0);
            this.mProfileContentLayoutTransition.disableTransitionType(1);
            this.mProfileContentLayoutTransition.disableTransitionType(4);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setEditMode(boolean z) {
        this.mViewModel.setEditMode(z);
        if (z) {
            if (this.mViewModel.getIsSimileGKEnabled()) {
                initializeProfilePicture(this.mProfileEditBinding.profilePicture, this.mProfileEditBinding.profilePictureEditOverlay);
                this.mProfileEditBinding.editBiography.setText(this.mViewModel.getBio());
                initializeConfirmEditButton(this.mProfileEditBinding.saveEditProfile);
                initializeCancelEditButton(this.mProfileEditBinding.cancelEditProfile);
                this.mViewModel.setNameError("", 0);
                this.mViewModel.setUsernameError("", 0);
                if (this.mViewModel.getIsProfileSynced()) {
                    initializeEditSyncedName(this.mProfileEditBinding.editSyncedNameButton);
                    initializeEditSyncedUsername(this.mProfileEditBinding.editSyncedUsernameButton);
                    return;
                } else {
                    this.mProfileEditBinding.editUsername.setText(this.mViewModel.getProfileUsername());
                    this.mProfileEditBinding.editName.setText(this.mViewModel.getProfileName());
                    setTextListener(this.mProfileEditBinding.editUsername, new Consumer() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$-UmynFaNrEGoxKVJOedTzQliZBw
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            this.f$0.lambda$setEditMode$23$ProfileView((Editable) obj);
                        }
                    });
                    setTextListener(this.mProfileEditBinding.editName, new Consumer() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$Dc1PWw0KJeaIxmSdM2BCjkA8sQA
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            this.f$0.lambda$setEditMode$24$ProfileView((Editable) obj);
                        }
                    });
                    return;
                }
            }
            enableProfileContentLayoutTransition();
            this.mProfileContentBinding.editBiography.setText(this.mViewModel.getBio());
        }
    }

    public /* synthetic */ void lambda$setEditMode$23$ProfileView(Editable editable) {
        if (this.mViewModel.getHasUsernameError()) {
            this.mViewModel.setUsernameError("", 0);
        }
    }

    public /* synthetic */ void lambda$setEditMode$24$ProfileView(Editable editable) {
        if (this.mViewModel.getHasNameError()) {
            this.mViewModel.setNameError("", 0);
        }
    }

    private <T extends TextView> void setTextListener(T t, final Consumer<Editable> consumer) {
        t.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.profile.ProfileView.7
            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
                consumer.accept(editable);
            }
        });
    }

    private void setReferralMode(boolean z) {
        this.mViewModel.setReferralMode(z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setButtonLoading(boolean z, OCButton oCButton) {
        if (oCButton == this.mProfileContentBinding.profilePrimaryButton) {
            this.mViewModel.setIsPrimaryButtonLoading(z);
        } else if (oCButton != this.mProfileContentBinding.profileOverflow) {
            return;
        } else {
            this.mViewModel.setIsOverflowButtonLoading(z);
        }
        Drawable[] compoundDrawables = oCButton.getCompoundDrawables();
        if (compoundDrawables.length > 0) {
            if (compoundDrawables[0] != null) {
                compoundDrawables[0].setAlpha(z ? 0 : 255);
            }
        }
    }

    private void navigateToAvatarEditThread() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_AVATAR_EDITOR);
        if (this.mViewModel.getHasInternetConnection()) {
            this.mPanelApp.actionNavigate("systemux://avatareditor", "/");
        } else {
            this.mPanelApp.getDialogManager().showDialog(ProfileDialogs.getOfflineDialog(this.mResources));
        }
    }

    private void navigateToFbMessengerThread() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CHAT_IN_MESSENGER, this.mViewModel.getUserId());
        if (this.mViewModel.getViewerFbId() == null) {
            Log.d(TAG, "Viewer fb id is null");
            return;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER, "/mailbox/" + this.mViewModel.getViewerFbId() + "/thread/" + this.mViewModel.getUserId());
    }

    private void navigateToOCChatThread() {
        this.mOcPymkLogger.logUserEvent(OcPymkLoggerEventName.CHAT, this.mOcPymkLoggerData, OcPymkLoggerPlacement.HEADER);
        logButtonClick(ClickEventButtonId.AUI_PROFILE_OC_CHAT, this.mViewModel.getUserId());
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_CHATS, new Uri.Builder().encodedPath("").appendPath("mailbox").appendPath(this.mViewModel.getLocalUserId()).appendPath("thread").appendPath(this.mViewModel.getUserId()).build().toString());
    }

    private void acceptFriendRequest(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_ACCEPT_FRIEND_REQUEST, this.mViewModel.getUserId());
        clearAcceptFriendRequestAsyncHandler();
        if (this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$FXY6GumVwcguYjLLVZ_K6ZtsqF0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$acceptFriendRequest$25$ProfileView(oCButton);
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_ACCEPT_FRIEND_REQUEST, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_ACCEPT_FRIEND_REQUEST_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_FRIEND_PRODUCT));
    }

    public /* synthetic */ void lambda$acceptFriendRequest$25$ProfileView(final OCButton oCButton) {
        setButtonLoading(true, oCButton);
        this.mAcceptFriendRequestAsyncQueryHandle = HorizonContentProviderHelper.acceptFriendRequest(this.mContext, this.mViewModel.getUserId(), "PROFILE", new HorizonContentProviderHelper.AcceptFriendRequestCallback() { // from class: com.oculus.panelapp.profile.ProfileView.8
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.AcceptFriendRequestCallback
            public void onSuccess(String str) {
                ProfileView.this.refreshView();
                ProfileView.this.clearAcceptFriendRequestAsyncHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileView.this.logError("profile_accept_friend_request", "Failed to accept friend request");
                ProfileView.this.clearAcceptFriendRequestAsyncHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }
        });
    }

    private void sendFriendRequest(final OCButton oCButton) {
        this.mOcPymkLogger.logUserEvent(OcPymkLoggerEventName.ADD_FRIEND, this.mOcPymkLoggerData, OcPymkLoggerPlacement.HEADER);
        logButtonClick(ClickEventButtonId.AUI_PROFILE_ADD_FRIEND, this.mViewModel.getUserId());
        clearSendFriendRequestAsyncQueryHandler();
        if (this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$6KqwWjg6LNDyfCdFHy3CN3vGtEo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$sendFriendRequest$26$ProfileView(oCButton);
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_SEND_FRIEND_REQUEST, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_SEND_FRIEND_REQUEST_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_FRIEND_PRODUCT));
    }

    public /* synthetic */ void lambda$sendFriendRequest$26$ProfileView(final OCButton oCButton) {
        setButtonLoading(true, oCButton);
        this.mSendFriendRequestAsyncQueryHandle = HorizonContentProviderHelper.sendFriendRequest(this.mContext, this.mViewModel.getUserId(), "PROFILE", new HorizonContentProviderHelper.SendFriendRequestCallback() { // from class: com.oculus.panelapp.profile.ProfileView.9
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SendFriendRequestCallback
            public void onSuccess(String str) {
                ProfileView.this.refreshView();
                ProfileView.this.clearSendFriendRequestAsyncQueryHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileView.this.logError("profile_send_friend_request", "Failed to send friend request");
                ProfileView.this.clearSendFriendRequestAsyncQueryHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }
        });
    }

    private void unfriendUser(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_UNFRIEND_USER, this.mViewModel.getUserId());
        DialogDefinitionBase unfriendDialog = ProfileDialogs.getUnfriendDialog(this.mContext.getResources(), this.mViewModel.getAlias());
        unfriendDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$qvW42Z50m87gJMoMXGm3pNp9w4I
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$unfriendUser$27$ProfileView(oCButton, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(unfriendDialog);
    }

    public /* synthetic */ boolean lambda$unfriendUser$27$ProfileView(OCButton oCButton, DialogResult dialogResult) {
        if (ProfileDialogs.CONFIRM_ACTION.equals(dialogResult.getDialogAction())) {
            setButtonLoading(true, oCButton);
            FriendRemoveData friendRemoveData = new FriendRemoveData();
            friendRemoveData.setClientMutationId(SafeUUIDGenerator.randomUUID().toString());
            friendRemoveData.setFriend(this.mViewModel.getUserId());
            this.mPanelApp.getFollowTabletPanelController().getOCGraphQLExecutor().fetchOculusResponse(TAG, OCUnFriendMutation.create().setInput(friendRemoveData).build(), new AnonymousClass10(oCButton));
            return true;
        }
        return "cancel".equals(dialogResult.getDialogAction());
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$10, reason: invalid class name */
    class AnonymousClass10 implements FutureCallback<IGraphQLResult<OCUnFriendMutationResponse>> {
        final /* synthetic */ OCButton val$button;

        AnonymousClass10(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IGraphQLResult<OCUnFriendMutationResponse> iGraphQLResult) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$10$5DEeLTaxLU-5ScVY0j6vDgw_fnQ
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$0$ProfileView$10(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$0$ProfileView$10(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            ProfileView.this.logError("profile_unfriend_user", "Failed to unfriend user");
            ProfileView.this.setButtonLoading(false, this.val$button);
        }
    }

    private void rejectFriendRequest(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_REJECT_FRIEND_REQUEST, this.mViewModel.getUserId());
        clearRejectFriendRequestAsyncQueryHandler();
        setButtonLoading(true, oCButton);
        this.mRejectFriendRequestAsyncQueryHandle = HorizonContentProviderHelper.rejectFriendRequest(this.mContext, this.mViewModel.getUserId(), new HorizonContentProviderHelper.RejectFriendRequestCallback() { // from class: com.oculus.panelapp.profile.ProfileView.11
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.RejectFriendRequestCallback
            public void onSuccess(String str) {
                ProfileView.this.refreshView();
                ProfileView.this.clearRejectFriendRequestAsyncQueryHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileView.this.logError("profile_reject_friend_request", "Failed to reject friend request");
                ProfileView.this.clearRejectFriendRequestAsyncQueryHandler();
                ProfileView.this.setButtonLoading(false, oCButton);
            }
        });
    }

    private void rejectFollowRequest(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_REJECT_FOLLOW_REQUEST, this.mViewModel.getUserId());
        new RejectFollowRequestAction(this.mViewModel.getUserId()).performAction(this.mContext, this.mPanelApp.getFollowTabletPanelController().getOCGraphQLExecutor(), new AnonymousClass12());
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$12, reason: invalid class name */
    class AnonymousClass12 implements ISocialActionCallback {
        AnonymousClass12() {
        }

        @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
        public void onError(final String str) {
            ProfileView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$12$mABhx1Zi6QfOXjkto8fulw_TVic
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$12(str);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$12(String str) {
            ProfileView.this.mViewModel.setShouldShowFollowRequestView(true);
            ProfileView.this.logError("profile_reject_follow_request", StringFormatUtil.formatStrLocaleSafe("Failed to reject follow request: %s", str));
        }

        @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
        public void onSuccess(OculusUser oculusUser) {
            ProfileView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$12$biyvLBhLb3qB1q8NEvmBmhN2-Ds
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$12();
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$12() {
            ProfileView.this.refreshView();
        }
    }

    private void acceptFollowRequest(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_ACCEPT_FOLLOW_REQUEST, this.mViewModel.getUserId());
        new AcceptFollowRequestAction(this.mViewModel.getUserId()).performAction(this.mContext, this.mPanelApp.getFollowTabletPanelController().getOCGraphQLExecutor(), new AnonymousClass13());
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$13, reason: invalid class name */
    class AnonymousClass13 implements ISocialActionCallback {
        AnonymousClass13() {
        }

        @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
        public void onError(final String str) {
            ProfileView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$13$9nEm8ZbSMbhdHC33ZzgCS4Zh8Io
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$13(str);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$13(String str) {
            ProfileView.this.mViewModel.setShouldShowFollowRequestView(true);
            ProfileView.this.logError("profile_accept_follow_request", StringFormatUtil.formatStrLocaleSafe("Failed to accept request for user: %s", str));
        }

        @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
        public void onSuccess(OculusUser oculusUser) {
            ProfileView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$13$vN3Mo7mursySiU29bRCSmgcnvJ8
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$13();
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$13() {
            ProfileView.this.refreshView();
        }
    }

    private void follow(OCButton oCButton) {
        this.mOcPymkLogger.logUserEvent(OcPymkLoggerEventName.FOLLOW, this.mOcPymkLoggerData, OcPymkLoggerPlacement.HEADER);
        logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOW_USER, this.mViewModel.getUserId());
        setButtonLoading(true, oCButton);
        new SendFollowRequestAction(this.mViewModel.getUserId(), "PROFILE").performAction(this.mPanelApp.getFollowTabletPanelController(), new AnonymousClass14(oCButton));
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$14, reason: invalid class name */
    class AnonymousClass14 implements FollowUserActionCallback {
        final /* synthetic */ OCButton val$button;

        AnonymousClass14(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(final String str) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$14$zeA8HUGr4nWl30aPoAInfGYcJjA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$14(str, oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$14(String str, OCButton oCButton) {
            ProfileView.this.logError("profile_follow_user", StringFormatUtil.formatStrLocaleSafe("Failed to follow user: %s", str));
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$14$S6kws1KrxbymLYMQwQYtag77ZNI
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$14(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$14(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }
    }

    private void followBack(OCButton oCButton) {
        this.mOcPymkLogger.logUserEvent(OcPymkLoggerEventName.FOLLOW_BACK, this.mOcPymkLoggerData, OcPymkLoggerPlacement.HEADER);
        logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOW_USER_BACK, this.mViewModel.getUserId());
        setButtonLoading(true, oCButton);
        new FollowBackAction(this.mViewModel.getUserId(), "PROFILE").performAction(this.mPanelApp.getFollowTabletPanelController(), new AnonymousClass15(oCButton));
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$15, reason: invalid class name */
    class AnonymousClass15 implements FollowUserActionCallback {
        final /* synthetic */ OCButton val$button;

        AnonymousClass15(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(final String str) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$15$zNSuH8MDotgWWggJVhx2ndJAhnc
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$15(str, oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$15(String str, OCButton oCButton) {
            ProfileView.this.mViewModel.setShouldShowFollowRequestView(true);
            ProfileView.this.logError("profile_follow_user_back", StringFormatUtil.formatStrLocaleSafe("Failed to follow user: %s back", str));
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$15$rWogKq1jFXoyhsmtXai8ladTEvY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$15(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$15(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }
    }

    private void unfollow(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_UNFOLLOW_USER, this.mViewModel.getUserId());
        setButtonLoading(true, oCButton);
        new UnfollowAction(this.mViewModel.getUserId(), this.mViewModel.getAlias()).performAction(this.mPanelApp.getFollowTabletPanelController(), new AnonymousClass16(oCButton));
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$16, reason: invalid class name */
    class AnonymousClass16 implements FollowUserActionCallback {
        final /* synthetic */ OCButton val$button;

        AnonymousClass16(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(final String str) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$16$0pLfiHj2Xslh6qBvpva1_chevoA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$16(str, oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$16(String str, OCButton oCButton) {
            ProfileView.this.logError("profile_unfollow_user", StringFormatUtil.formatStrLocaleSafe("Failed to unfollow user: %s", str));
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$16$et_Ww_MMxEwbENEADsVywMRvPMM
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$16(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$16(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }
    }

    private void removeFollower(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_REMOVE_FOLLOWER, this.mViewModel.getUserId());
        setButtonLoading(true, oCButton);
        new RemoveFollowerAction(this.mViewModel.getUserId(), this.mViewModel.getAlias()).performAction(this.mPanelApp.getFollowTabletPanelController(), new AnonymousClass17(oCButton));
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$17, reason: invalid class name */
    class AnonymousClass17 implements FollowUserActionCallback {
        final /* synthetic */ OCButton val$button;

        AnonymousClass17(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(final String str) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$17$N4Ay_CI-t0nMgERagofrIvziGbg
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$17(str, oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$17(String str, OCButton oCButton) {
            ProfileView.this.logError("profile_remove_follower", StringFormatUtil.formatStrLocaleSafe("Failed to remove follower: %s", str));
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$17$j1lEK1VYxAdwaOl5_RFSlulHYX8
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$17(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$17(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }
    }

    private void cancelFollowRequest(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CANCEL_FOLLOW_REQUEST, this.mViewModel.getUserId());
        setButtonLoading(true, oCButton);
        new RequestedAction(this.mViewModel.getUserId()).performAction(this.mPanelApp.getFollowTabletPanelController(), new AnonymousClass18(oCButton));
    }

    /* renamed from: com.oculus.panelapp.profile.ProfileView$18, reason: invalid class name */
    class AnonymousClass18 implements FollowUserActionCallback {
        final /* synthetic */ OCButton val$button;

        AnonymousClass18(OCButton oCButton) {
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(final String str) {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$18$rOOReS7BAO2RpmNmivQuSsU655Y
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$0$ProfileView$18(str, oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onError$0$ProfileView$18(String str, OCButton oCButton) {
            ProfileView.this.logError("profile_cancel_follow_request", StringFormatUtil.formatStrLocaleSafe("Failed to cancel follow request: %s", str));
            ProfileView.this.setButtonLoading(false, oCButton);
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = ProfileView.this.mPanelApp.getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$18$sYbUHJHJ8t_XZotN18vvQIGNR4o
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$1$ProfileView$18(oCButton);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$1$ProfileView$18(OCButton oCButton) {
            ProfileView.this.refreshView();
            ProfileView.this.setButtonLoading(false, oCButton);
        }
    }

    @VisibleForTesting
    void viewPendingRequest() {
        String userId = this.mViewModel.getUserId();
        logButtonClick(ClickEventButtonId.AUI_PROFILE_VIEW_PENDING_FOLLOW_REQUESTS);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, new Uri.Builder().encodedPath(TabletDeepLinkingUriUtil.AUI_PROFILE_FOLLOW_URI).appendPath(userId).appendQueryParameter("tabType", FollowTabType.REQUEST.name()).build().toString());
    }

    private void cancelFriendRequest(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CANCEL_FRIEND_REQUEST, this.mViewModel.getUserId());
        clearCancelFriendRequestAsyncQueryHandler();
        if (this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$dncpA8XxEnAXg3FniXG8Zan_wsc
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$cancelFriendRequest$29$ProfileView(oCButton);
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_CANCEL_FRIEND_REQUEST, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_CANCEL_FRIEND_REQUEST_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_FRIEND_PRODUCT));
    }

    public /* synthetic */ void lambda$cancelFriendRequest$29$ProfileView(final OCButton oCButton) {
        DialogDefinitionBase cancelFriendRequestDialog = ProfileDialogs.getCancelFriendRequestDialog(this.mContext.getResources());
        cancelFriendRequestDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$pK2Qj6ZsvX3w-dd8uJW2i6c_fcI
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$cancelFriendRequest$28$ProfileView(oCButton, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(cancelFriendRequestDialog);
    }

    public /* synthetic */ boolean lambda$cancelFriendRequest$28$ProfileView(final OCButton oCButton, DialogResult dialogResult) {
        if (ProfileDialogs.CONFIRM_ACTION.equals(dialogResult.getDialogAction())) {
            setButtonLoading(true, oCButton);
            this.mCancelFriendRequestAsyncQueryHandle = HorizonContentProviderHelper.cancelFriendRequest(this.mContext, this.mViewModel.getUserId(), "PROFILE", new HorizonContentProviderHelper.CancelFriendRequestCallback() { // from class: com.oculus.panelapp.profile.ProfileView.19
                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.CancelFriendRequestCallback
                public void onSuccess(String str) {
                    ProfileView.this.refreshView();
                    ProfileView.this.clearCancelFriendRequestAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                }

                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                public void onError() {
                    ProfileView.this.logError("profile_cancel_friend_request", "Failed to cancel friend request");
                    ProfileView.this.clearCancelFriendRequestAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                }
            });
            return true;
        }
        return "cancel".equals(dialogResult.getDialogAction());
    }

    private void blockVRUser(final OCButton oCButton) throws Resources.NotFoundException {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_BLOCK_VR_USER, this.mViewModel.getUserId());
        clearBlockVRUserAsyncQueryHandler();
        DialogDefinitionBase blockDialog = ProfileDialogs.getBlockDialog(this.mContext, this.mViewModel.getAlias());
        blockDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$cWKjjHA9LPx0F2W3fn4_nuKphDw
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$blockVRUser$30$ProfileView(oCButton, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(blockDialog);
    }

    public /* synthetic */ boolean lambda$blockVRUser$30$ProfileView(final OCButton oCButton, DialogResult dialogResult) {
        if (ProfileDialogs.CONFIRM_ACTION.equals(dialogResult.getDialogAction())) {
            logButtonClick(ClickEventButtonId.AUI_PROFILE_BLOCK_VR_USER_CONFIRM, this.mViewModel.getUserId());
            setButtonLoading(true, oCButton);
            this.mBlockVRUserAsyncQueryHandle = HorizonContentProviderHelper.blockUser(this.mContext, this.mViewModel.getUserId(), new HorizonContentProviderHelper.BlockUserCallback() { // from class: com.oculus.panelapp.profile.ProfileView.20
                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BlockUserCallback
                public void onSuccess(String str) {
                    ProfileView.this.refreshView();
                    ProfileView.this.clearBlockVRUserAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                    ProfileViewToaster.showToast(ProfileView.this.mContext, "anytime_tablet_profile_block_request_success", ProfileView.this.mContext.getResources().getString(R.string.anytime_tablet_profile_block_request_success, ProfileView.this.mViewModel.getAlias()), ProfileView.this.mContext.getResources().getString(R.string.anytime_tablet_profile_block_request_success_message), com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24, ProfileView.TAG);
                }

                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                public void onError() {
                    ProfileView.this.logError("profile_block_vr_user", "Failed to block vr user");
                    ProfileView.this.clearBlockVRUserAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                    ProfileViewToaster.showToast(ProfileView.this.mContext, "anytime_tablet_profile_block_request_failure", ProfileView.this.mContext.getResources().getString(R.string.anytime_tablet_profile_block_request_failure), "", com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24, ProfileView.TAG);
                }
            });
            return true;
        }
        logButtonClick(ClickEventButtonId.AUI_PROFILE_BLOCK_VR_USER_CANCEL, this.mViewModel.getUserId());
        return "cancel".equals(dialogResult.getDialogAction());
    }

    private void unblockVRUser(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_UNBLOCK_VR_USER, this.mViewModel.getUserId());
        clearUnblockVRUserAsyncQueryHandler();
        this.mGetBlockedUserIdAsyncQueryHandle = HorizonContentProviderHelper.getBlockedUserId(this.mContext, this.mViewModel.getUserId(), new HorizonContentProviderHelper.GetBlockedUserIdCallback() { // from class: com.oculus.panelapp.profile.ProfileView.21
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.GetBlockedUserIdCallback
            public void onSuccess(String str) {
                ProfileView.this.setButtonLoading(true, oCButton);
                ProfileView profileView = ProfileView.this;
                profileView.mUnblockVRUserAsyncQueryHandle = HorizonContentProviderHelper.unblockUser(profileView.mContext, str, new HorizonContentProviderHelper.UnblockUserCallback() { // from class: com.oculus.panelapp.profile.ProfileView.21.1
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.UnblockUserCallback
                    public void onSuccess(String str2) {
                        ProfileView.this.refreshView();
                        ProfileView.this.clearUnblockVRUserAsyncQueryHandler();
                        ProfileView.this.setButtonLoading(false, oCButton);
                        ProfileViewToaster.showToast(ProfileView.this.mContext, "anytime_tablet_profile_unblock_request_success", ProfileView.this.mContext.getResources().getString(R.string.anytime_tablet_profile_unblock_request_success, ProfileView.this.mViewModel.getAlias()), "", com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24, ProfileView.TAG);
                    }

                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                    public void onError() {
                        ProfileView.this.logError("profile_unblock_vr_user", "Failed to unblock vr user");
                        ProfileView.this.clearUnblockVRUserAsyncQueryHandler();
                        ProfileView.this.setButtonLoading(false, oCButton);
                        ProfileView.this.showUnblockErrorToast();
                    }
                });
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                ProfileView.this.logError("profile_unblock_vr_user", "Failed to unblock vr user");
                ProfileView.this.clearUnblockVRUserAsyncQueryHandler();
                ProfileView.this.showUnblockErrorToast();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showUnblockErrorToast() {
        Context context = this.mContext;
        ProfileViewToaster.showToast(context, "anytime_tablet_profile_unblock_request_failure", context.getResources().getString(R.string.anytime_tablet_profile_unblock_request_failure), "", com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24, TAG);
    }

    private void reportVRUser() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_REPORT_VR_USER, this.mViewModel.getUserId());
        this.mPanelApp.actionNavigate(SystemUXRoute.USER_REPORT, new Uri.Builder().encodedPath("system_utilities").appendPath("user_report").appendPath(this.mBinding.getRoot().getContext().getPackageName()).appendPath(this.mViewModel.getUserId()).appendPath(FriendRequestCancelRefValue.PROFILE).appendQueryParameter("prevent_people_chooser", String.valueOf(true)).build().toString());
    }

    private void fbProfileCreateParty() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_FB_CREATE_PARTY);
        createParty(this.mViewModel.getUserId(), this.mViewModel.getProfileType());
    }

    private void vrCreateParty() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_CREATE_PARTY, this.mViewModel.getUserId());
        if (this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$3pZC3b1dYV6_ODjaxeubOjNvDlw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$vrCreateParty$31$ProfileView();
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_SEND_PARTY_INVITE, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_START_PARTY_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_PARTIES_PRODUCT));
    }

    public /* synthetic */ void lambda$vrCreateParty$31$ProfileView() {
        createParty(this.mViewModel.getUserId(), this.mViewModel.getProfileType());
    }

    private void createParty(String str, ProfileViewModel.ProfileType profileType) {
        if (str == null) {
            return;
        }
        String createPartySource = getCreatePartySource(profileType);
        Log.d(TAG, "Launching create party view");
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.SYSTEM_COPRESENCE_VERSION_GATE)) {
            ContentValues contentValues = new ContentValues();
            contentValues.put("invited_user_ids", str);
            contentValues.put("source", createPartySource);
            Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.START_CHAT_V2.buildUpon().appendQueryParameter("caller_package", this.mContext.getPackageName()).build();
            Log.d(TAG, "Querying parties content provider with uri " + uriBuild.toString());
            int iUpdate = 0;
            try {
                iUpdate = this.mContext.getContentResolver().update(uriBuild, contentValues, null, null);
            } catch (SecurityException e) {
                Log.d(TAG, "Failed to start party uri for party due to security exception " + this.mViewModel.getJoinablePartyId(), e);
            }
            if (iUpdate == 1) {
                Log.d(TAG, "Successfully sent start party uri for party " + this.mViewModel.getJoinablePartyId());
                return;
            }
            Log.d(TAG, "Failed to send start party uri for party " + this.mViewModel.getJoinablePartyId());
            return;
        }
        PartyLaunchHelper.startParty(this.mPanelApp, ImmutableList.of(str), str, createPartySource);
        Log.d(TAG, "Successfully sent start party through dialog " + this.mViewModel.getJoinablePartyId());
    }

    private void fbProfileInviteToParty(OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_FB_INVITE_TO_PARTY);
        clearInviteToPartyAsyncQueryHandler();
        if (this.mViewModel.getViewerCurrentPartyId() == null) {
            return;
        }
        if (this.mViewModel.getLinkedOculusUserId() != null) {
            inviteToParty(this.mViewModel.getLinkedOculusUserId(), oCButton);
        } else {
            Log.w(TAG, "Oculus User ID is empty to party invite");
        }
    }

    private void vrInviteToParty(final OCButton oCButton) {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_PARTY_INVITE, this.mViewModel.getUserId());
        clearInviteToPartyAsyncQueryHandler();
        if (this.mViewModel.getViewerCurrentPartyId() == null || this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$A-MnV1zWor8STP222aDnE4bt2IU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$vrInviteToParty$32$ProfileView(oCButton);
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_SEND_PARTY_INVITE, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_SEND_PARTY_INVITE_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_PARTIES_PRODUCT));
    }

    public /* synthetic */ void lambda$vrInviteToParty$32$ProfileView(OCButton oCButton) {
        inviteToParty(this.mViewModel.getUserId(), oCButton);
    }

    private void inviteToParty(String str, final OCButton oCButton) {
        if (this.mViewModel.getViewerCurrentPartyId() == null) {
            Log.e(TAG, "Can't inviteToParty because user doesn't seem to be in party");
        } else {
            setButtonLoading(true, oCButton);
            this.mInviteToPartyAsyncQueryHandle = HorizonContentProviderHelper.inviteUsersToParty(this.mContext, Arrays.asList(str), this.mViewModel.getViewerCurrentPartyId(), new HorizonContentProviderHelper.MultipleIDCallback() { // from class: com.oculus.panelapp.profile.ProfileView.22
                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.MultipleIDCallback
                public void onSuccess(List<String> list) {
                    ProfileView.this.mViewModel.refreshData(false, false);
                    ProfileView.this.clearInviteToPartyAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                }

                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                public void onError() {
                    ProfileView.this.logError("profile_party_invite", "Failed to invite user to party");
                    ProfileView.this.clearInviteToPartyAsyncQueryHandler();
                    ProfileView.this.setButtonLoading(false, oCButton);
                }
            });
        }
    }

    private void fbProfileJoinParty() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_FB_JOIN_PARTY, this.mViewModel.getUserId());
        if (this.mViewModel.getJoinablePartyId() == null) {
            return;
        }
        joinParty(this.mViewModel.getProfileType());
    }

    private void vrJoinParty() {
        logButtonClick(ClickEventButtonId.AUI_PROFILE_PARTY_JOIN, this.mViewModel.getUserId());
        if (this.mViewModel.getJoinablePartyId() == null || this.mViewModel.getLinkedAccountsInfo() == null) {
            return;
        }
        SocialBundleUtils.PerformActionIfLinked(this.mPanelApp, this.mViewModel.getLinkedAccountsInfo(), new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfileView$s-Zr4khPNdru5F5lQp3KqEvIl5Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$vrJoinParty$33$ProfileView();
            }
        }, new UpsellLoggingParameters("aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_ACCEPT_PARTY_INVITE, "aui_v2_profile_panel", SocialBundleConstants.FB_UPSELL_ACCEPT_PARTY_INVITE_BUTTON, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, SocialBundleConstants.FB_UPSELL_PARTIES_PRODUCT));
    }

    public /* synthetic */ void lambda$vrJoinParty$33$ProfileView() {
        joinParty(this.mViewModel.getProfileType());
    }

    private void joinParty(ProfileViewModel.ProfileType profileType) {
        String joinPartySource = getJoinPartySource(profileType);
        Log.d(TAG, "Launching join party view " + this.mViewModel.getJoinablePartyId());
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.SYSTEM_COPRESENCE_VERSION_GATE)) {
            ContentValues contentValues = new ContentValues();
            contentValues.put("party_id", this.mViewModel.getJoinablePartyId());
            contentValues.put("source", joinPartySource);
            Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon().appendQueryParameter("caller_package", this.mContext.getPackageName()).build();
            Log.d(TAG, "Querying parties content provider with uri " + uriBuild.toString());
            int iUpdate = 0;
            try {
                iUpdate = this.mContext.getContentResolver().update(uriBuild, contentValues, null, null);
            } catch (SecurityException e) {
                Log.d(TAG, "Failed to send join party uri for party due to security exception " + this.mViewModel.getJoinablePartyId(), e);
            }
            if (iUpdate == 1) {
                Log.d(TAG, "Successfully sent join party uri for party " + this.mViewModel.getJoinablePartyId());
                return;
            }
            Log.d(TAG, "Failed to send join party uri for party " + this.mViewModel.getJoinablePartyId());
            return;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, new Uri.Builder().appendPath("join_party").appendQueryParameter("party_id", this.mViewModel.getJoinablePartyId()).appendQueryParameter("correlation_id", SafeUUIDGenerator.randomUUID().toString()).appendQueryParameter("source", joinPartySource).build().toString());
        Log.d(TAG, "Successfully sent join party through dialog " + this.mViewModel.getJoinablePartyId());
    }

    private String getCreatePartySource(ProfileViewModel.ProfileType profileType) {
        int i = AnonymousClass24.$SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[profileType.ordinal()];
        return i != 1 ? i != 2 ? SourceConstants.AUI_PROFILE_CREATE_PARTY : SourceConstants.AUI_OC_PROFILE_CREATE_PARTY : SourceConstants.AUI_FB_PROFILE_CREATE_PARTY;
    }

    private String getJoinPartySource(ProfileViewModel.ProfileType profileType) {
        int i = AnonymousClass24.$SwitchMap$com$oculus$panelapp$profile$ProfileViewModel$ProfileType[profileType.ordinal()];
        return i != 1 ? i != 2 ? SourceConstants.AUI_PROFILE_JOIN_PARTY : SourceConstants.AUI_OC_PROFILE_JOIN_PARTY : SourceConstants.AUI_FB_PROFILE_JOIN_PARTY;
    }

    private void setRenderListener(final View view) {
        if (this.startupLogged) {
            return;
        }
        this.startupLogged = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.profile.ProfileView.23
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                ProfileView.this.logStartupLatency();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logStartupLatency() {
        this.mPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
    }
}
