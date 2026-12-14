package com.oculus.panelapp.parties.utils;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationImpl;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse;
import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
import com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryImpl;
import com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.HashMap;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2Ii;
import kotlin.InterfaceC02550aw;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyHandler {
    public static final int PARTY_BAD_PERMISSIONS = 1357006;
    public static final int PARTY_FULL_ERROR = 1891174;
    public static final int PARTY_NO_LONGER_AVAILABLE_ERROR = 1891316;
    public static final String PATH_JOIN_PARTY = "/join_party";
    public static final String QUERY_PARAMETER_ACTION_TRAVEL_KEY = "action_travel";
    public static final String QUERY_PARAMETER_CORRELATION_ID = "correlation_id";
    public static final String QUERY_PARAMETER_DEEPLINK_TARGET_ID_KEY = "deeplink_target_id";
    public static final String QUERY_PARAMETER_NONCE_KEY = "nonce";
    public static final String QUERY_PARAMETER_PARTY_ID_KEY = "party_id";
    public static final String QUERY_PARAMETER_SOURCE_KEY = "source";
    public static final String TAG = "JoinPartyHandler";
    public Context mContext;

    @Nullable
    public String mCorrelationID;

    @Nullable
    public String mDeeplinkTargetId;
    public Map<String, String> mExtraLoggingParams;
    public Map<Integer, DialogDefinitionBase> mJoinPartyErrorMap;

    @Nullable
    public AsyncQueryHandle mJoinPartyHandler;

    @Nullable
    public String mLinkNonce;
    public DialogDefinitionBase mMetaHorizonPartyFullDialog;
    public PartiesTabletPanelApp mPanelApp;
    public DialogDefinitionBase mPartyFullDialog;
    public DialogDefinitionBase mPartyGeneralErrorDialog;

    @Nullable
    public String mPartyId;
    public DialogDefinitionBase mPartyNoLongerAvailableDialog;
    public boolean mShouldTravelImmediately;

    @Nullable
    public String mSource;
    public Map<String, SurfaceType> mSurfaceTypeMap;

    @Nullable
    public static JoinPartyHandler fromUri(PartiesTabletPanelApp partiesTabletPanelApp, Context context, String str) {
        if (str == null) {
            return null;
        }
        Uri parse = Uri.parse(str);
        String path = parse.getPath();
        boolean isValid = NavigationSigner.isValid(context, parse, false);
        if (!PATH_JOIN_PARTY.equals(path) || !isValid) {
            C0P1.A0A(TAG, "invalid uri with path: %s", path);
            return null;
        }
        String queryParameter = parse.getQueryParameter("party_id");
        String queryParameter2 = parse.getQueryParameter("deeplink_target_id");
        String queryParameter3 = parse.getQueryParameter("nonce");
        String queryParameter4 = parse.getQueryParameter("source");
        String queryParameter5 = parse.getQueryParameter("correlation_id");
        boolean parseBoolean = Boolean.parseBoolean(parse.getQueryParameter("action_travel"));
        if (queryParameter != null) {
            return new JoinPartyHandler(queryParameter, queryParameter4, parseBoolean, partiesTabletPanelApp, context, queryParameter5);
        }
        if (queryParameter2 == null || queryParameter3 == null) {
            return null;
        }
        return new JoinPartyHandler(queryParameter2, queryParameter3, queryParameter4, parseBoolean, partiesTabletPanelApp, context, queryParameter5);
    }

    private void clearJoinPartyHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mJoinPartyHandler;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mJoinPartyHandler = null;
        }
    }

    private void initializeErrorDialog() {
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return JoinPartyHandler.this.m606x44bb2140(dialogResult);
            }
        };
        DialogDefinitionBase partyFullDialog = SocialPartyDialogs.getPartyFullDialog(this.mContext.getResources());
        this.mPartyFullDialog = partyFullDialog;
        partyFullDialog.mDialogResultHandler = dialogResultHandler;
        DialogDefinitionBase metaHorizonPartyFullDialog = SocialPartyDialogs.getMetaHorizonPartyFullDialog(this.mContext.getResources());
        this.mMetaHorizonPartyFullDialog = metaHorizonPartyFullDialog;
        metaHorizonPartyFullDialog.mDialogResultHandler = dialogResultHandler;
        DialogDefinitionBase partyGeneralErrorDialog = SocialPartyDialogs.getPartyGeneralErrorDialog(this.mContext.getResources());
        this.mPartyGeneralErrorDialog = partyGeneralErrorDialog;
        partyGeneralErrorDialog.mDialogResultHandler = dialogResultHandler;
        DialogDefinitionBase partyNoLongerAvailableDialog = SocialPartyDialogs.getPartyNoLongerAvailableDialog(this.mContext.getResources());
        this.mPartyNoLongerAvailableDialog = partyNoLongerAvailableDialog;
        partyNoLongerAvailableDialog.mDialogResultHandler = dialogResultHandler;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void joinPartyInternal(final String str, @Nullable String str2, final PartyInviteInfo.InlineParty inlineParty, @Nullable String str3) {
        this.mJoinPartyHandler = HorizonContentProviderHelper.joinParty(this.mContext, str, this.mLinkNonce, str2, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onError(int i) {
                JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                joinPartyHandler.mJoinPartyHandler = null;
                Integer valueOf = Integer.valueOf(i);
                joinPartyHandler.joinPartyErrorCode(i, ActionId.PARTY_JOIN_THRU_PARTIES_TABLET, SurfaceType.JOIN_PARTY);
                JoinPartyHandler joinPartyHandler2 = JoinPartyHandler.this;
                joinPartyHandler2.mPanelApp.getDialogManager().showDialog(joinPartyHandler2.mJoinPartyErrorMap.getOrDefault(valueOf, joinPartyHandler2.mPartyGeneralErrorDialog));
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onSuccess(String str4) {
                JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                ActionId actionId = ActionId.PARTY_JOIN_THRU_PARTIES_TABLET;
                Map<String, SurfaceType> map = joinPartyHandler.mSurfaceTypeMap;
                String str5 = joinPartyHandler.mSource;
                SurfaceType surfaceType = SurfaceType.JOIN_PARTY;
                joinPartyHandler.logSuccess(actionId, map.getOrDefault(str5, surfaceType));
                JoinPartyHandler joinPartyHandler2 = JoinPartyHandler.this;
                joinPartyHandler2.mJoinPartyHandler = null;
                if (joinPartyHandler2.mShouldTravelImmediately) {
                    final String partyGroupLaunchId = joinPartyHandler2.getPartyGroupLaunchId(inlineParty);
                    JoinPartyHandler.this.mPanelApp.getQplClient().markerPoint(422451884, "party_join_through_tablet");
                    JoinPartyHandler joinPartyHandler3 = JoinPartyHandler.this;
                    if (partyGroupLaunchId == null) {
                        if (joinPartyHandler3.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.COPRESENCE_VERSION_GATE)) {
                            JoinPartyHandler.this.mPanelApp.getQplClient().markerPoint(422451884, "party_travel_to_leader_home");
                            JoinPartyHandler.this.travelToPartyLeaderHome(inlineParty);
                            return;
                        }
                        return;
                    }
                    joinPartyHandler3.mPanelApp.getQplClient().markerPoint(422451884, "party_group_launch_presence_called");
                    if (JoinPartyHandler.this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE)) {
                        ITravelCallback.Stub stub = new ITravelCallback.Stub() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.2.1
                            @Override // com.oculus.presence.travel.ITravelCallback
                            public void onFailure(String str6) {
                                JoinPartyHandler joinPartyHandler4 = JoinPartyHandler.this;
                                joinPartyHandler4.logFailure("Call to travel API failed.", ActionId.PARTY_TRAVEL_THRU_PARTIES_TABLET, C1Gc.A0T(joinPartyHandler4));
                            }

                            @Override // com.oculus.presence.travel.ITravelCallback
                            public void onSuccess() {
                                JoinPartyHandler.this.groupLaunchMutation(partyGroupLaunchId);
                                JoinPartyHandler joinPartyHandler4 = JoinPartyHandler.this;
                                joinPartyHandler4.logSuccess(ActionId.PARTY_TRAVEL_THRU_PARTIES_TABLET, C1Gc.A0T(joinPartyHandler4));
                            }
                        };
                        JoinPartyHandler joinPartyHandler4 = JoinPartyHandler.this;
                        joinPartyHandler4.mPanelApp.getPresenceClient().travel(partyGroupLaunchId, joinPartyHandler4.mSource, joinPartyHandler4.mCorrelationID, stub);
                    } else {
                        JoinPartyHandler joinPartyHandler5 = JoinPartyHandler.this;
                        joinPartyHandler5.mPanelApp.getPresenceClient().travel(partyGroupLaunchId, joinPartyHandler5.mSource, joinPartyHandler5.mCorrelationID);
                        JoinPartyHandler.this.groupLaunchMutation(partyGroupLaunchId);
                        JoinPartyHandler joinPartyHandler6 = JoinPartyHandler.this;
                        joinPartyHandler6.logSuccess(ActionId.PARTY_TRAVEL_THRU_PARTIES_TABLET, joinPartyHandler6.mSurfaceTypeMap.getOrDefault(joinPartyHandler6.mSource, surfaceType));
                    }
                }
            }
        }, str3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logFailure(String str, ActionId actionId, SurfaceType surfaceType) {
        MessengerVrLogger logger;
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp == null || (logger = partiesTabletPanelApp.getLogger()) == null) {
            return;
        }
        logger.logActionFailure(actionId, (ClickEventButtonId) null, surfaceType, str, this.mExtraLoggingParams);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSuccess(ActionId actionId, SurfaceType surfaceType) {
        MessengerVrLogger logger;
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp == null || (logger = partiesTabletPanelApp.getLogger()) == null) {
            return;
        }
        logger.logActionSuccess(actionId, (ClickEventButtonId) null, surfaceType, this.mExtraLoggingParams);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onTravelSuccess() {
        logSuccess(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, C1Gc.A0T(this));
    }

    @Nullable
    public String getDeeplinkTargetId() {
        return this.mDeeplinkTargetId;
    }

    @Nullable
    public String getLinkNonce() {
        return this.mLinkNonce;
    }

    @Nullable
    public String getPartyId() {
        return this.mPartyId;
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    @VisibleForTesting
    public void groupLaunchMutation(String str) {
        InterfaceC02550aw<HandleGroupLaunchMutationResponse> build = new HandleGroupLaunchMutationImpl.Builder().setGroupLaunchId(str).setLaunchWithPresenceApi(C1Gc.A0i()).build();
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getGraphQLExecutor().fetchOculusResponse("handleGroupLaunchMutation", build, new C05Q<C28d<HandleGroupLaunchMutationResponse>>() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.5
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    C0P1.A04(JoinPartyHandler.TAG, "Error launching solo group launch", th);
                    JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                    joinPartyHandler.logFailure("Call to travel API failed.", ActionId.SEND_LAUNCH_SOLO_NOTIF, C1Gc.A0T(joinPartyHandler));
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<HandleGroupLaunchMutationResponse> c28d) {
                    T t = ((C28t) c28d).A00;
                    if (t == 0 || ((HandleGroupLaunchMutationResponse) t).getGroupLaunchSoloLaunchHandle() == null) {
                        return;
                    }
                    JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                    joinPartyHandler.logSuccess(ActionId.SEND_LAUNCH_SOLO_NOTIF, C1Gc.A0T(joinPartyHandler));
                }
            });
        }
    }

    /* renamed from: lambda$initializeErrorDialog$0$com-oculus-panelapp-parties-utils-JoinPartyHandler, reason: not valid java name */
    public /* synthetic */ boolean m606x44bb2140(DialogResult dialogResult) {
        String str;
        String str2 = dialogResult.mDialogAction;
        switch (str2.hashCode()) {
            case -1737764264:
                str = SocialPartyDialogs.PARTY_GENERAL_ERROR_ACTION;
                break;
            case -1184632296:
                str = SocialPartyDialogs.PARTY_NO_LONGER_AVAILABLE_ACTION;
                break;
            case 479043656:
                str = SocialPartyDialogs.PARTY_FULL_ACTION;
                break;
            case 1390284262:
                str = SocialPartyDialogs.META_HORIZON_PARTY_FULL_ACTION;
                break;
            default:
                return false;
        }
        if (str2.equals(str)) {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, "");
            return true;
        }
        return false;
    }

    public boolean shouldTravelImmediately() {
        return this.mShouldTravelImmediately;
    }

    @VisibleForTesting
    public void travelToPartyLeaderHome(PartyInviteInfo.InlineParty inlineParty) {
        String str = TAG;
        String anchoredHomeInstanceId = getAnchoredHomeInstanceId(inlineParty);
        if (anchoredHomeInstanceId == null) {
            C0P1.A01(str, "Party leader's home is unavailable");
            logFailure("Party leader's home is unavailable", ActionId.PARTY_TRAVEL_THRU_PARTIES_TABLET, C1Gc.A0T(this));
            this.mPanelApp.getQplClient().markerEndFail(422451884, "Party leader's home is unavailable");
        } else {
            this.mPanelApp.getQplClient().markerPoint(422451884, "party_travel_to_leader_home_presence_called");
            boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
            this.mPanelApp.getPresenceClient().travel(anchoredHomeInstanceId, this.mSource, this.mCorrelationID, deviceConfig ? new ITravelCallback.Stub() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.4
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(String str2) {
                    JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                    joinPartyHandler.logFailure(str2, ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, C1Gc.A0T(joinPartyHandler));
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    JoinPartyHandler.this.onTravelSuccess();
                }
            } : null);
            if (deviceConfig) {
                return;
            }
            onTravelSuccess();
        }
    }

    public JoinPartyHandler(String str, @Nullable String str2, boolean z, PartiesTabletPanelApp partiesTabletPanelApp, Context context, @Nullable String str3) {
        this.mPartyId = str;
        this.mSource = str2;
        this.mCorrelationID = str3 == null ? C2Ii.A01() : str3;
        this.mShouldTravelImmediately = z;
        this.mContext = context;
        this.mPanelApp = partiesTabletPanelApp;
        initializeErrorDialog();
        HashMap A0p = AnonymousClass001.A0p();
        this.mExtraLoggingParams = A0p;
        A0p.put("source", this.mSource);
        this.mSurfaceTypeMap = getSurfaceTypeMap();
        this.mJoinPartyErrorMap = getJoinPartyErrorMap();
    }

    private String getAnchoredHomeInstanceId(PartyInviteInfo.InlineParty inlineParty) {
        return (String) AnonymousClass001.A0R(Optional.of(inlineParty).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty) obj).getAnchoredHomeInstance();
            }
        }), new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.AnchoredHomeInstance) obj).getId();
            }
        });
    }

    private Map<Integer, DialogDefinitionBase> getJoinPartyErrorMap() {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put(1357006, this.mPartyNoLongerAvailableDialog);
        A0p.put(1891316, this.mPartyNoLongerAvailableDialog);
        A0p.put(1891174, this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META) ? this.mMetaHorizonPartyFullDialog : this.mPartyFullDialog);
        return A0p;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getPartyGroupLaunchId(PartyInviteInfo.InlineParty inlineParty) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(inlineParty).map(JoinPartyHandler$$ExternalSyntheticLambda9.INSTANCE), new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.PartyGroupLaunch) obj).getId();
            }
        });
    }

    private Map<String, SurfaceType> getSurfaceTypeMap() {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put(SourceConstants.EXPLORE, SurfaceType.EXPLORE);
        A0p.put(SourceConstants.PARTY_INVITE_NOTIF, SurfaceType.PARTY_INVITE_NOTIF_JOIN_PARTY);
        SurfaceType surfaceType = SurfaceType.VR_SHELL_PROFILE_VIEW;
        A0p.put(SourceConstants.AUI_FB_PROFILE_JOIN_PARTY, surfaceType);
        A0p.put(SourceConstants.AUI_OC_PROFILE_JOIN_PARTY, surfaceType);
        A0p.put(SourceConstants.AUI_PROFILE_JOIN_PARTY, surfaceType);
        A0p.put(SourceConstants.VOICE_ASSISTANT, SurfaceType.VOICE_ASSISTANT);
        SurfaceType surfaceType2 = SurfaceType.FRIENDS;
        A0p.put(SourceConstants.PEOPLE_TABLET_INVITED_PARTY_BUTTON, surfaceType2);
        A0p.put(SourceConstants.PEOPLE_TABLET_REJOIN_PARTY_BUTTON, surfaceType2);
        A0p.put(SourceConstants.FB_PEOPLE_JOIN_PARTY_CARD, surfaceType2);
        A0p.put(SourceConstants.OC_PEOPLE_JOIN_PARTY_CARD, surfaceType2);
        return A0p;
    }

    private boolean isApplicationInstalledBlocking(Context context, String str) {
        App applicationById_BLOCKING = LibraryApiUtil.getApplicationById_BLOCKING(context, str);
        return applicationById_BLOCKING != null && applicationById_BLOCKING.status == AppStatus.INSTALLED;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void joinPartyErrorCode(int i, ActionId actionId, SurfaceType surfaceType) {
        String str;
        if (i != 1357006) {
            if (i == 1891174) {
                str = "Party is full";
            } else if (i != 1891316) {
                str = "An error has occurred trying to join party.";
            }
            logFailure(str, actionId, surfaceType);
        }
        str = "Party is no longer available";
        logFailure(str, actionId, surfaceType);
    }

    public void destroy() {
        clearJoinPartyHandle();
    }

    @Nullable
    public String installedGroupLaunchApplicationId(Context context, PartyInviteInfo.InlineParty inlineParty) {
        String A0s = C1Gd.A0s(null, Optional.ofNullable(inlineParty).map(JoinPartyHandler$$ExternalSyntheticLambda9.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.PartyGroupLaunch) obj).getDestination();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination) obj).getApplication();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application) obj).getId();
            }
        }));
        if (A0s == null || !isApplicationInstalledBlocking(context, A0s)) {
            return null;
        }
        return A0s;
    }

    public void joinParty(@Nullable String str, final String str2, @Nullable final String str3, final PartyInviteInfo.InlineParty inlineParty) {
        this.mJoinPartyErrorMap = getJoinPartyErrorMap();
        this.mSurfaceTypeMap = getSurfaceTypeMap();
        if (str != null && !str.equals(str2)) {
            leaveExistingPartyAndJoinNewParty(str, str2, inlineParty);
            return;
        }
        C2CT<PartyInfoQueryResponse> build = new PartyInfoQueryImpl.Builder().setPartyId(str2).build();
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getGraphQLExecutor().fetchOculusResponse("currentPartyInfoLiveQuery", build, new C05Q<C28d<PartyInfoQueryResponse>>() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    JoinPartyHandler.this.joinPartyInternal(str2, str3, inlineParty, null);
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<PartyInfoQueryResponse> c28d) {
                    JoinPartyHandler.this.joinPartyInternal(str2, str3, inlineParty, (String) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$1$$ExternalSyntheticLambda0
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return C28t.A00(obj);
                        }
                    }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$1$$ExternalSyntheticLambda4
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((PartyInfoQueryResponse) obj).getNode();
                        }
                    }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$1$$ExternalSyntheticLambda3
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((PartyInfoQueryResponse.Node) obj).asInlineParty();
                        }
                    }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$1$$ExternalSyntheticLambda2
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((PartyInfoQueryResponse.Node.InlineParty) obj).getCallDoor();
                        }
                    }), new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$1$$ExternalSyntheticLambda1
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((PartyInfoQueryResponse.Node.InlineParty.CallDoor) obj).getId();
                        }
                    }));
                }
            });
        } else {
            joinPartyInternal(str2, str3, inlineParty, null);
        }
    }

    public void leaveExistingPartyAndJoinNewParty(@Nullable final String str, final String str2, final PartyInviteInfo.InlineParty inlineParty) {
        String A0s = C1Gd.A0s(null, Optional.ofNullable(inlineParty).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty) obj).getCallDoor();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.CallDoor) obj).getId();
            }
        }));
        if (str != null) {
            try {
                this.mJoinPartyHandler = HorizonContentProviderHelper.leaveParty(this.mContext, str, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler.3
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                    public void onError() {
                        C0P1.A0A(JoinPartyHandler.TAG, "onError: while leaving party_id %s", str);
                        JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                        joinPartyHandler.logFailure("Error leaving party.", ActionId.PARTY_LEAVE_THRU_PARTIES_TABLET, C1Gc.A0T(joinPartyHandler));
                        JoinPartyHandler joinPartyHandler2 = JoinPartyHandler.this;
                        joinPartyHandler2.mJoinPartyHandler = null;
                        joinPartyHandler2.mPanelApp.getDialogManager().showDialog(joinPartyHandler2.mPartyGeneralErrorDialog);
                    }

                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
                    public void onSuccess(String str3) {
                        JoinPartyHandler joinPartyHandler = JoinPartyHandler.this;
                        joinPartyHandler.logSuccess(ActionId.PARTY_LEAVE_THRU_PARTIES_TABLET, C1Gc.A0T(joinPartyHandler));
                        JoinPartyHandler joinPartyHandler2 = JoinPartyHandler.this;
                        joinPartyHandler2.joinParty(null, str2, joinPartyHandler2.installedGroupLaunchApplicationId(joinPartyHandler2.mContext, inlineParty), inlineParty);
                    }
                }, A0s);
            } catch (Exception e) {
                C0P1.A04(TAG, "Error leaving party: ", e);
                logFailure(C03K.A05("Error leaving party: ", e.getMessage()), ActionId.PARTY_LEAVE_THRU_PARTIES_TABLET, C1Gc.A0T(this));
                this.mJoinPartyHandler = null;
                this.mPanelApp.getDialogManager().showDialog(this.mPartyGeneralErrorDialog);
            }
        }
    }

    @Nullable
    public String retrieveCurrentPartyId(PartyInviteMeInfo partyInviteMeInfo) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(partyInviteMeInfo).map(new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteMeInfo) obj).getCurrentParty();
            }
        }), new Function() { // from class: com.oculus.panelapp.parties.utils.JoinPartyHandler$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteMeInfo.CurrentParty) obj).getId();
            }
        });
    }

    public JoinPartyHandler(String str, String str2, @Nullable String str3, boolean z, PartiesTabletPanelApp partiesTabletPanelApp, Context context, @Nullable String str4) {
        this.mDeeplinkTargetId = str;
        this.mLinkNonce = str2;
        this.mSource = str3;
        this.mCorrelationID = str4 == null ? C2Ii.A01() : str4;
        this.mShouldTravelImmediately = z;
        this.mContext = context;
        this.mPanelApp = partiesTabletPanelApp;
        initializeErrorDialog();
        HashMap A0p = AnonymousClass001.A0p();
        this.mExtraLoggingParams = A0p;
        A0p.put("source", this.mSource);
        this.mSurfaceTypeMap = getSurfaceTypeMap();
        this.mJoinPartyErrorMap = getJoinPartyErrorMap();
    }
}
