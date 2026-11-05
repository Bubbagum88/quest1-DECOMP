package com.oculus.common.follow;

import android.annotation.TargetApi;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.fetchers.BaseLoader;
import com.oculus.common.follow.fetchers.FollowProfileDataLoader;
import com.oculus.common.follow.fetchers.OCFollowPartyLoader;
import com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader;
import com.oculus.common.follow.fetchers.OCFollowersLoader;
import com.oculus.common.follow.fetchers.OCFollowingLoader;
import com.oculus.common.follow.logging.FollowEvent;
import com.oculus.common.follow.logging.FollowFunnelLogServerLogger;
import com.oculus.common.follow.logging.FollowLogInfo;
import com.oculus.common.follow.logging.FollowLoggingHandler;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.views.FollowTabType;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocpymklogger.OcPymkEventData;
import com.oculus.common.ocpymklogger.OcPymkLogger;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCEventHandler;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.SoundType;
import java.util.List;
import okhttp3.OkHttpClient;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowTabletPanelController implements OVRAuthHelper.OvrAuthTokenCallback, OCEventHandler {
    private static final String TAG = LoggingUtil.tag(FollowTabletPanelController.class);

    @Nullable
    private BaseLoader mActiveLoader;
    private final DialogManager mDialogManager;

    @VisibleForTesting
    FollowFunnelLogServerLogger<FollowLogInfo> mFollowFunnelLogServerLogger;

    @Nullable
    private OCFollowPartyLoader mFollowPartyLoader;

    @Nullable
    private FollowProfileDataLoader mFollowProfileDataLoader;

    @Nullable
    private OCFollowRequestReceivedLoader mFollowRequestReceivedLoader;

    @Nullable
    private OCFollowersLoader mFollowersLoader;

    @Nullable
    private OCFollowingLoader mFollowingLoader;
    private final GraphQLExecutor mGraphQLExecutor;
    private final FollowLoggingHandler mLoggingHandler;

    @Nullable
    private FollowMainViewModel mMainViewModel;
    private final OcPymkLogger mOCPymkLoggger;
    private final OkHttpClient mOkHttpClient;
    private final LifecycleAwarePanelApp mPanelApp;

    @Nullable
    private FollowTopBarViewModel mTopBarViewModel;
    private String mUserId;
    private FollowTabType mCurrentTabType = FollowTabletUtil.DEFAULT_TAB_TYPE;
    private boolean mIsGraphQLExecutorInitialized = false;

    public FollowTabletPanelController(LifecycleAwarePanelApp lifecycleAwarePanelApp, OkHttpClient okHttpClient, DialogManager dialogManager, FollowLoggingHandler followLoggingHandler) {
        Log.d(TAG, "Constructing FollowTabletPanelController");
        this.mPanelApp = lifecycleAwarePanelApp;
        this.mOkHttpClient = okHttpClient;
        this.mLoggingHandler = followLoggingHandler;
        this.mDialogManager = dialogManager;
        this.mUserId = getViewerID();
        this.mGraphQLExecutor = new GraphQLExecutor();
        this.mFollowFunnelLogServerLogger = new FollowFunnelLogServerLogger<>(lifecycleAwarePanelApp.getContext());
        this.mOCPymkLoggger = new OcPymkLogger(lifecycleAwarePanelApp.getContext());
    }

    public void destroy() {
        Log.d(TAG, "Destroying FollowTabletPanelController");
        this.mIsGraphQLExecutorInitialized = false;
        FollowProfileDataLoader followProfileDataLoader = this.mFollowProfileDataLoader;
        if (followProfileDataLoader != null) {
            followProfileDataLoader.destroy();
        }
        this.mGraphQLExecutor.destroy();
        OCFollowersLoader oCFollowersLoader = this.mFollowersLoader;
        if (oCFollowersLoader != null) {
            oCFollowersLoader.destroy();
        }
        OCFollowingLoader oCFollowingLoader = this.mFollowingLoader;
        if (oCFollowingLoader != null) {
            oCFollowingLoader.destroy();
        }
        OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = this.mFollowRequestReceivedLoader;
        if (oCFollowRequestReceivedLoader != null) {
            oCFollowRequestReceivedLoader.destroy();
        }
        OCFollowPartyLoader oCFollowPartyLoader = this.mFollowPartyLoader;
        if (oCFollowPartyLoader != null) {
            oCFollowPartyLoader.destroy();
        }
    }

    public FollowTopBarViewModel accquireTopBarViewModel() {
        if (this.mTopBarViewModel == null) {
            this.mTopBarViewModel = new FollowTopBarViewModel(getPanelApp().getContext(), this.mUserId, accquireFollowProfileDataLoader().getProfileDataLiveData());
        }
        return this.mTopBarViewModel;
    }

    public FollowMainViewModel acquireMainViewModel() {
        if (this.mMainViewModel == null) {
            this.mMainViewModel = new FollowMainViewModel();
        }
        return this.mMainViewModel;
    }

    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    public FollowProfileDataLoader getFollowProfileDataLoader() {
        if (this.mFollowProfileDataLoader == null) {
            this.mFollowProfileDataLoader = new FollowProfileDataLoader(this);
        }
        return this.mFollowProfileDataLoader;
    }

    public OCGraphQLExecutor getOCGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    public LifecycleAwarePanelApp getPanelApp() {
        return this.mPanelApp;
    }

    public void resetUserId(@Nullable String str) {
        if (TextUtils.isEmpty(str)) {
            str = getViewerID();
        }
        if (str.equalsIgnoreCase(this.mUserId)) {
            return;
        }
        this.mUserId = str;
        FollowTopBarViewModel followTopBarViewModelAccquireTopBarViewModel = accquireTopBarViewModel();
        followTopBarViewModelAccquireTopBarViewModel.setUserId(this.mUserId);
        followTopBarViewModelAccquireTopBarViewModel.setIsSelf(isSelf());
        accquireFollowProfileDataLoader().fetch(this.mUserId);
    }

    public String getUserId() {
        return this.mUserId;
    }

    public String getViewerID() {
        String environmentArg = this.mPanelApp.getEnvironmentArg("_oc_userid");
        return environmentArg == null ? "" : environmentArg;
    }

    public boolean isSelf(@Nullable String str) {
        return !TextUtils.isEmpty(getViewerID()) && getViewerID().equals(str);
    }

    public boolean isSelf() {
        return isSelf(getUserId());
    }

    public void parseDeeplink(String str) {
        Uri uri = Uri.parse(str);
        List<String> pathSegments = uri.getPathSegments();
        String str2 = (pathSegments == null || pathSegments.size() <= 1) ? null : uri.getPathSegments().get(1);
        FollowTopBarViewModel followTopBarViewModelAccquireTopBarViewModel = accquireTopBarViewModel();
        followTopBarViewModelAccquireTopBarViewModel.setReturnRoute(uri.getQueryParameter("returnRoute"));
        followTopBarViewModelAccquireTopBarViewModel.setReturnUri(uri.getQueryParameter("returnUri"));
        resetLoaders();
        resetUserId(str2);
        this.mCurrentTabType = FollowTabType.fromString(uri.getQueryParameter("tabType"));
        followTopBarViewModelAccquireTopBarViewModel.setInitialTabType(this.mCurrentTabType);
    }

    public void actionNavigate(String str, String str2) {
        this.mPanelApp.getCommandChannel().launch(str, str2);
    }

    public FollowTabType getCurrentTabType() {
        return this.mCurrentTabType;
    }

    public void setCurrentTabType(FollowTabType followTabType) {
        this.mCurrentTabType = followTabType;
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.CLOSE);
    }

    public void logButtonClick(ClickEventButtonId clickEventButtonId) {
        this.mLoggingHandler.logButtonClick(clickEventButtonId);
    }

    public void logButtonClickEvent(FollowEvent followEvent, @Nullable String str, Surface surface, SubSurface subSurface, ClickEvent clickEvent) {
        FollowLogInfo followLogInfo = new FollowLogInfo();
        followLogInfo.setLogId(str);
        followLogInfo.setOCUserId(getViewerID());
        followLogInfo.setProfileId(getUserId());
        followLogInfo.setEventName(followEvent.getEventName());
        followLogInfo.setSurface(surface);
        followLogInfo.setSubSurface(subSurface.toString());
        followLogInfo.setEventType(clickEvent);
        this.mFollowFunnelLogServerLogger.logClick(followLogInfo);
        if (str == null || !clickEvent.equals(ClickEvent.CLICK)) {
            return;
        }
        logOcPymkEvent(followEvent, str, subSurface);
    }

    public void logOcPymkImpression(String str, int i) {
        String ocPymkLoggerCallsiteKey = getOcPymkLoggerCallsiteKey();
        if (this.mCurrentTabType != FollowTabType.REQUEST || ocPymkLoggerCallsiteKey == null) {
            return;
        }
        this.mOCPymkLoggger.maybeLogPymkImpression(new OcPymkEventData(OcPymkLoggerEventName.IMPRESSION, str, null, null, OcPymkLoggerPlacement.LIST, OcPymkLoggerSurface.PROFILE, ocPymkLoggerCallsiteKey, String.valueOf(i), null));
    }

    private void logOcPymkEvent(FollowEvent followEvent, String str, SubSurface subSurface) {
        String ocPymkLoggerCallsiteKey;
        if (getOcPymkLoggerEventName(followEvent) != null) {
            if ((subSurface.equals(SubSurface.FOLLOW_REQUESTS) || subSurface.equals(SubSurface.FOLLOWER) || subSurface.equals(SubSurface.FOLLOWING)) && (ocPymkLoggerCallsiteKey = getOcPymkLoggerCallsiteKey()) != null) {
                this.mOCPymkLoggger.logPymkEvent(new OcPymkEventData(getOcPymkLoggerEventName(followEvent), str, null, null, OcPymkLoggerPlacement.LIST, OcPymkLoggerSurface.PROFILE, ocPymkLoggerCallsiteKey, null, null));
            }
        }
    }

    @Nullable
    private String getOcPymkLoggerCallsiteKey() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$follow$views$FollowTabType[this.mCurrentTabType.ordinal()];
        if (i == 1) {
            return "profile_request_list";
        }
        if (i == 2) {
            return "profile_follower_list";
        }
        if (i != 3) {
            return null;
        }
        return "profile_following_list";
    }

    /* renamed from: com.oculus.common.follow.FollowTabletPanelController$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType;

        static {
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.ACCEPT_FOLLOW_REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.FOLLOW_BACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.REMOVE_FOLLOWER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.OPEN_PROFILE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.UNFOLLOW.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.CHAT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$logging$FollowEvent[FollowEvent.CANCEL_FOLLOW_REQUEST.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            $SwitchMap$com$oculus$common$follow$views$FollowTabType = new int[FollowTabType.values().length];
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWING.ordinal()] = 3;
            } catch (NoSuchFieldError unused10) {
            }
        }
    }

    @Nullable
    private OcPymkLoggerEventName getOcPymkLoggerEventName(FollowEvent followEvent) {
        switch (followEvent) {
            case ACCEPT_FOLLOW_REQUEST:
                return OcPymkLoggerEventName.ACCEPT_FOLLOW;
            case FOLLOW_BACK:
                return OcPymkLoggerEventName.FOLLOW_BACK;
            case REMOVE_FOLLOWER:
                return OcPymkLoggerEventName.REMOVE_FOLLOW;
            case OPEN_PROFILE:
                return OcPymkLoggerEventName.OPEN_PROFILE;
            case UNFOLLOW:
                return OcPymkLoggerEventName.UNFOLLOW;
            case CHAT:
                return OcPymkLoggerEventName.CHAT;
            case CANCEL_FOLLOW_REQUEST:
                return OcPymkLoggerEventName.CANCEL_FOLLOW_REQUEST;
            default:
                return null;
        }
    }

    public void logPanelImpressionEvent(Surface surface, SubSurface subSurface) {
        FollowLogInfo followLogInfo = new FollowLogInfo();
        followLogInfo.setLogId(getUserId());
        followLogInfo.setOCUserId(getViewerID());
        followLogInfo.setSurface(surface);
        followLogInfo.setSubSurface(subSurface.toString());
        followLogInfo.setListType(subSurface.name());
        this.mFollowFunnelLogServerLogger.logPanelImpression(followLogInfo);
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        initializeGraphQLExecutor(str);
        accquireFollowProfileDataLoader().fetch(this.mUserId);
    }

    public FollowProfileDataLoader accquireFollowProfileDataLoader() {
        if (this.mFollowProfileDataLoader == null) {
            this.mFollowProfileDataLoader = new FollowProfileDataLoader(this);
        }
        return this.mFollowProfileDataLoader;
    }

    public OCFollowPartyLoader acquireFollowPartyLoader() {
        if (this.mFollowPartyLoader == null) {
            this.mFollowPartyLoader = new OCFollowPartyLoader(this, getViewerID());
        }
        return this.mFollowPartyLoader;
    }

    public boolean isGraphQLExecutorInitialized() {
        return this.mIsGraphQLExecutorInitialized;
    }

    public OCFollowersLoader acquireFollowersLoader() {
        if (this.mFollowersLoader == null) {
            this.mFollowersLoader = new OCFollowersLoader(this);
        }
        return this.mFollowersLoader;
    }

    public OCFollowingLoader acquireFollowingLoader() {
        if (this.mFollowingLoader == null) {
            this.mFollowingLoader = new OCFollowingLoader(this);
        }
        return this.mFollowingLoader;
    }

    public OCFollowRequestReceivedLoader acquireFollowRequestReceivedLoader() {
        if (this.mFollowRequestReceivedLoader == null) {
            this.mFollowRequestReceivedLoader = new OCFollowRequestReceivedLoader(this);
        }
        return this.mFollowRequestReceivedLoader;
    }

    public FollowFunnelLogServerLogger<FollowLogInfo> getFollowFunnelLogServerLogger() {
        return this.mFollowFunnelLogServerLogger;
    }

    private void resetLoaders() {
        OCFollowingLoader oCFollowingLoaderAcquireFollowingLoader = acquireFollowingLoader();
        oCFollowingLoaderAcquireFollowingLoader.getUsersLiveData().setValue(null);
        oCFollowingLoaderAcquireFollowingLoader.setLastFollowerFetched(null);
        OCFollowersLoader oCFollowersLoaderAcquireFollowersLoader = acquireFollowersLoader();
        oCFollowersLoaderAcquireFollowersLoader.getUsersLiveData().setValue(null);
        oCFollowersLoaderAcquireFollowersLoader.setLastFollowerFetched(null);
        OCFollowRequestReceivedLoader oCFollowRequestReceivedLoaderAcquireFollowRequestReceivedLoader = acquireFollowRequestReceivedLoader();
        oCFollowRequestReceivedLoaderAcquireFollowRequestReceivedLoader.getUsersLiveData().setValue(null);
        oCFollowRequestReceivedLoaderAcquireFollowRequestReceivedLoader.setLastFollowerFetched(null);
    }

    @Nullable
    public BaseLoader getActiveLoader() {
        return this.mActiveLoader;
    }

    public void setActiveLoader(@Nullable BaseLoader baseLoader) {
        this.mActiveLoader = baseLoader;
    }

    private void initializeGraphQLExecutor(String str) {
        this.mGraphQLExecutor.initializeOcExecutor(OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(this.mOkHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), this.mPanelApp.getContext().getApplicationContext()));
        this.mIsGraphQLExecutorInitialized = true;
    }
}
