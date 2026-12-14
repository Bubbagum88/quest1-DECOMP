package com.oculus.common.follow;

import android.annotation.TargetApi;
import android.net.Uri;
import android.text.TextUtils;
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
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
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
import kotlin.AnonymousClass001;
import okhttp3.OkHttpClient;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowTabletPanelController implements OCEventHandler, OVRAuthHelper.OvrAuthTokenCallback {
    public static final String TAG = LoggingUtil.tag(FollowTabletPanelController.class);

    @Nullable
    public BaseLoader mActiveLoader;
    public final DialogManager mDialogManager;

    @VisibleForTesting
    public FollowFunnelLogServerLogger<FollowLogInfo> mFollowFunnelLogServerLogger;

    @Nullable
    public OCFollowPartyLoader mFollowPartyLoader;

    @Nullable
    public FollowProfileDataLoader mFollowProfileDataLoader;

    @Nullable
    public OCFollowRequestReceivedLoader mFollowRequestReceivedLoader;

    @Nullable
    public OCFollowersLoader mFollowersLoader;

    @Nullable
    public OCFollowingLoader mFollowingLoader;
    public final FollowLoggingHandler mLoggingHandler;

    @Nullable
    public FollowMainViewModel mMainViewModel;
    public final OcPymkLogger mOCPymkLoggger;
    public final OkHttpClient mOkHttpClient;
    public final LifecycleAwarePanelApp mPanelApp;

    @Nullable
    public FollowTopBarViewModel mTopBarViewModel;
    public FollowTabType mCurrentTabType = FollowTabletUtil.DEFAULT_TAB_TYPE;
    public boolean mIsGraphQLExecutorInitialized = false;
    public String mUserId = getViewerID();
    public final GraphQLExecutor mGraphQLExecutor = new GraphQLExecutor();

    public void destroy() {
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

    /* renamed from: com.oculus.common.follow.FollowTabletPanelController$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$logging$FollowEvent;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType;

        static {
            int[] iArr = new int[FollowEvent.values().length];
            $SwitchMap$com$oculus$common$follow$logging$FollowEvent = iArr;
            try {
                iArr[FollowEvent.ACCEPT_FOLLOW_REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FollowEvent.REJECT_FOLLOW_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FollowEvent.FOLLOW_BACK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[FollowTabType.values().length];
            $SwitchMap$com$oculus$common$follow$views$FollowTabType = iArr2;
            try {
                iArr2[FollowTabType.REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[FollowTabType.FOLLOWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[FollowTabType.FOLLOWING.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Nullable
    private String getOcPymkLoggerCallsiteKey() {
        switch (this.mCurrentTabType) {
            case FOLLOWING:
                return "profile_following_list";
            case FOLLOWER:
                return "profile_follower_list";
            case REQUEST:
                return "profile_request_list";
            default:
                return null;
        }
    }

    private void initializeGraphQLExecutor(String str) {
        this.mGraphQLExecutor.initializeOcExecutor(OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(this.mOkHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), this.mPanelApp.getContext().getApplicationContext()));
        this.mIsGraphQLExecutorInitialized = true;
    }

    public FollowProfileDataLoader accquireFollowProfileDataLoader() {
        FollowProfileDataLoader followProfileDataLoader = this.mFollowProfileDataLoader;
        if (followProfileDataLoader != null) {
            return followProfileDataLoader;
        }
        FollowProfileDataLoader followProfileDataLoader2 = new FollowProfileDataLoader(this);
        this.mFollowProfileDataLoader = followProfileDataLoader2;
        return followProfileDataLoader2;
    }

    public FollowTopBarViewModel accquireTopBarViewModel() {
        FollowTopBarViewModel followTopBarViewModel = this.mTopBarViewModel;
        if (followTopBarViewModel != null) {
            return followTopBarViewModel;
        }
        FollowTopBarViewModel followTopBarViewModel2 = new FollowTopBarViewModel(getPanelApp().getContext(), this.mUserId, accquireFollowProfileDataLoader().getProfileDataLiveData());
        this.mTopBarViewModel = followTopBarViewModel2;
        return followTopBarViewModel2;
    }

    public OCFollowPartyLoader acquireFollowPartyLoader() {
        OCFollowPartyLoader oCFollowPartyLoader = this.mFollowPartyLoader;
        if (oCFollowPartyLoader != null) {
            return oCFollowPartyLoader;
        }
        OCFollowPartyLoader oCFollowPartyLoader2 = new OCFollowPartyLoader(this, getViewerID());
        this.mFollowPartyLoader = oCFollowPartyLoader2;
        return oCFollowPartyLoader2;
    }

    public OCFollowRequestReceivedLoader acquireFollowRequestReceivedLoader() {
        OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = this.mFollowRequestReceivedLoader;
        if (oCFollowRequestReceivedLoader != null) {
            return oCFollowRequestReceivedLoader;
        }
        OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader2 = new OCFollowRequestReceivedLoader(this);
        this.mFollowRequestReceivedLoader = oCFollowRequestReceivedLoader2;
        return oCFollowRequestReceivedLoader2;
    }

    public OCFollowersLoader acquireFollowersLoader() {
        OCFollowersLoader oCFollowersLoader = this.mFollowersLoader;
        if (oCFollowersLoader != null) {
            return oCFollowersLoader;
        }
        OCFollowersLoader oCFollowersLoader2 = new OCFollowersLoader(this);
        this.mFollowersLoader = oCFollowersLoader2;
        return oCFollowersLoader2;
    }

    public OCFollowingLoader acquireFollowingLoader() {
        OCFollowingLoader oCFollowingLoader = this.mFollowingLoader;
        if (oCFollowingLoader != null) {
            return oCFollowingLoader;
        }
        OCFollowingLoader oCFollowingLoader2 = new OCFollowingLoader(this);
        this.mFollowingLoader = oCFollowingLoader2;
        return oCFollowingLoader2;
    }

    public FollowMainViewModel acquireMainViewModel() {
        FollowMainViewModel followMainViewModel = this.mMainViewModel;
        if (followMainViewModel != null) {
            return followMainViewModel;
        }
        FollowMainViewModel followMainViewModel2 = new FollowMainViewModel();
        this.mMainViewModel = followMainViewModel2;
        return followMainViewModel2;
    }

    public void actionNavigate(String str, String str2) {
        this.mPanelApp.getCommandChannel().launch(str, str2);
    }

    public FollowProfileDataLoader getFollowProfileDataLoader() {
        FollowProfileDataLoader followProfileDataLoader = this.mFollowProfileDataLoader;
        if (followProfileDataLoader != null) {
            return followProfileDataLoader;
        }
        FollowProfileDataLoader followProfileDataLoader2 = new FollowProfileDataLoader(this);
        this.mFollowProfileDataLoader = followProfileDataLoader2;
        return followProfileDataLoader2;
    }

    public String getViewerID() {
        String environmentArg = this.mPanelApp.getEnvironmentArg("_oc_userid");
        return environmentArg == null ? "" : environmentArg;
    }

    public void logButtonClick(ClickEventButtonId clickEventButtonId) {
        this.mLoggingHandler.logButtonClick(clickEventButtonId);
    }

    public void logButtonClickEvent(FollowEvent followEvent, @Nullable String str, Surface surface, SubSurface subSurface, ClickEvent clickEvent) {
        FollowLogInfo followLogInfo = new FollowLogInfo();
        followLogInfo.mLogId = str;
        followLogInfo.mOCUserId = getViewerID();
        followLogInfo.mProfileId = this.mUserId;
        followLogInfo.mEventName = followEvent.getEventName();
        followLogInfo.mSurface = surface;
        followLogInfo.mSubSurface = subSurface.toString();
        followLogInfo.mEventType = clickEvent;
        this.mFollowFunnelLogServerLogger.logClick(followLogInfo);
        if (str == null || !clickEvent.equals(ClickEvent.CLICK)) {
            return;
        }
        logOcPymkEvent(followEvent, str, subSurface);
    }

    public void logPanelImpressionEvent(Surface surface, SubSurface subSurface) {
        FollowLogInfo followLogInfo = new FollowLogInfo();
        followLogInfo.mLogId = this.mUserId;
        followLogInfo.mOCUserId = getViewerID();
        followLogInfo.mSurface = surface;
        followLogInfo.mSubSurface = subSurface.toString();
        followLogInfo.mListType = subSurface.name();
        this.mFollowFunnelLogServerLogger.logPanelImpression(followLogInfo);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.CLOSE);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.HOVER);
    }

    public FollowTabletPanelController(LifecycleAwarePanelApp lifecycleAwarePanelApp, OkHttpClient okHttpClient, DialogManager dialogManager, FollowLoggingHandler followLoggingHandler) {
        this.mPanelApp = lifecycleAwarePanelApp;
        this.mOkHttpClient = okHttpClient;
        this.mLoggingHandler = followLoggingHandler;
        this.mDialogManager = dialogManager;
        this.mFollowFunnelLogServerLogger = new FollowFunnelLogServerLogger<>(lifecycleAwarePanelApp.getContext());
        this.mOCPymkLoggger = new OcPymkLogger(lifecycleAwarePanelApp.getContext());
    }

    @Nullable
    private OcPymkLoggerEventName getOcPymkLoggerEventName(FollowEvent followEvent) {
        switch (followEvent.ordinal()) {
            case 0:
                return OcPymkLoggerEventName.ACCEPT_FOLLOW;
            case 7:
                return OcPymkLoggerEventName.FOLLOW_BACK;
            case 12:
                return OcPymkLoggerEventName.REJECT_FOLLOW;
            default:
                return null;
        }
    }

    private void logOcPymkEvent(FollowEvent followEvent, String str, SubSurface subSurface) {
        String ocPymkLoggerCallsiteKey;
        if (getOcPymkLoggerEventName(followEvent) != null) {
            if ((subSurface.equals(SubSurface.FOLLOW_REQUESTS) || subSurface.equals(SubSurface.FOLLOWER)) && (ocPymkLoggerCallsiteKey = getOcPymkLoggerCallsiteKey()) != null) {
                this.mOCPymkLoggger.logUserEvent(getOcPymkLoggerEventName(followEvent), new OcPymkLoggerData(str, 0, OcPymkLoggerSurface.PROFILE, ocPymkLoggerCallsiteKey), OcPymkLoggerPlacement.LIST);
            }
        }
    }

    private void resetLoaders() {
        OCFollowingLoader acquireFollowingLoader = acquireFollowingLoader();
        acquireFollowingLoader.getUsersLiveData().A0B(null);
        acquireFollowingLoader.setLastFollowerFetched(null);
        OCFollowersLoader acquireFollowersLoader = acquireFollowersLoader();
        acquireFollowersLoader.getUsersLiveData().A0B(null);
        acquireFollowersLoader.setLastFollowerFetched(null);
        OCFollowRequestReceivedLoader acquireFollowRequestReceivedLoader = acquireFollowRequestReceivedLoader();
        acquireFollowRequestReceivedLoader.getUsersLiveData().A0B(null);
        acquireFollowRequestReceivedLoader.setLastFollowerFetched(null);
    }

    @Nullable
    public BaseLoader getActiveLoader() {
        return this.mActiveLoader;
    }

    public FollowTabType getCurrentTabType() {
        return this.mCurrentTabType;
    }

    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    public FollowFunnelLogServerLogger<FollowLogInfo> getFollowFunnelLogServerLogger() {
        return this.mFollowFunnelLogServerLogger;
    }

    public OCGraphQLExecutor getOCGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    public LifecycleAwarePanelApp getPanelApp() {
        return this.mPanelApp;
    }

    public String getUserId() {
        return this.mUserId;
    }

    public boolean isGraphQLExecutorInitialized() {
        return this.mIsGraphQLExecutorInitialized;
    }

    public boolean isSelf(@Nullable String str) {
        return !TextUtils.isEmpty(getViewerID()) && getViewerID().equals(str);
    }

    public void logOcPymkImpression(String str, int i) {
        String ocPymkLoggerCallsiteKey = getOcPymkLoggerCallsiteKey();
        if (this.mCurrentTabType != FollowTabType.REQUEST || ocPymkLoggerCallsiteKey == null) {
            return;
        }
        this.mOCPymkLoggger.maybeLogPymkImpression(new OcPymkEventData(OcPymkLoggerEventName.IMPRESSION, str, null, null, OcPymkLoggerPlacement.LIST, OcPymkLoggerSurface.PROFILE, ocPymkLoggerCallsiteKey, String.valueOf(i)));
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        initializeGraphQLExecutor(str);
        accquireFollowProfileDataLoader().fetch(this.mUserId);
    }

    public void parseDeeplink(String str) {
        Uri parse = Uri.parse(str);
        List<String> pathSegments = parse.getPathSegments();
        String A0e = (pathSegments == null || pathSegments.size() <= 1) ? null : AnonymousClass001.A0e(parse.getPathSegments(), 1);
        FollowTopBarViewModel accquireTopBarViewModel = accquireTopBarViewModel();
        accquireTopBarViewModel.setReturnRoute(parse.getQueryParameter("returnRoute"));
        accquireTopBarViewModel.setReturnUri(parse.getQueryParameter("returnUri"));
        resetLoaders();
        resetUserId(A0e);
        FollowTabType fromString = FollowTabType.fromString(parse.getQueryParameter("tabType"));
        this.mCurrentTabType = fromString;
        accquireTopBarViewModel.setInitialTabType(fromString);
    }

    public void resetUserId(@Nullable String str) {
        if (TextUtils.isEmpty(str)) {
            str = getViewerID();
        }
        if (str.equalsIgnoreCase(this.mUserId)) {
            return;
        }
        this.mUserId = str;
        FollowTopBarViewModel accquireTopBarViewModel = accquireTopBarViewModel();
        accquireTopBarViewModel.setUserId(this.mUserId);
        accquireTopBarViewModel.setIsSelf(isSelf(this.mUserId));
        accquireFollowProfileDataLoader().fetch(this.mUserId);
    }

    public void setActiveLoader(@Nullable BaseLoader baseLoader) {
        this.mActiveLoader = baseLoader;
    }

    public void setCurrentTabType(FollowTabType followTabType) {
        this.mCurrentTabType = followTabType;
    }

    public boolean isSelf() {
        return isSelf(this.mUserId);
    }
}
