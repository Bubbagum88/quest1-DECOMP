package com.oculus.socialplatform.provider;

import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse;
import com.oculus.graphql.oculus.parties.PartyCreateMutationResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.socialplatform.auth.SocialPlatformCredentialsManager;
import com.oculus.socialplatform.callexclusion.PartyCallHandler;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.partyquerycontroller.PartyQueryController;
import com.oculus.socialplatform.partyservice.PartyService;
import com.oculus.socialplatform.partyservice.appswitch.AppSwitchManager;
import com.oculus.socialplatform.partyservice.graphql.PartyServiceGraphQLManager;
import com.oculus.socialplatform.partyservice.grouping.PartyGroupManager;
import com.oculus.socialplatform.provider.common.PartyInfoCursor;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.socialplatform.qplhelper.QplHelper;
import com.oculus.socialplatform.sharedstate.PartySharedState;
import com.oculus.util.constants.SocialPlatformConstants;
import java.util.Set;
import java.util.function.Function;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2Fe;
import org.json.JSONException;
import org.json.JSONObject;

@TargetApi(26)
/* loaded from: classes2.dex */
public class PartiesApiProvider extends OculusFbPermissionsContentProvider {
    public static final Set<String> ALLOWLIST_SYSTEM_VOIP_PACKAGES;
    public static final String DEEPLINK_URI_PARAM_KEY = "uri";
    public static final String GROUP_MAILBOX_PARAM_KEY = "mailbox";
    public static final String GROUP_SHOULD_JOIN_CALL_URI_PARAM_KEY = "should_join_call";
    public static final String GROUP_SHOULD_SHOW_CALL_URI_PARAM_KEY = "should_show_call";
    public static final String GROUP_THREAD_PARAM_KEY = "thread";
    public static final String ID_LIST_DELIMITER = ":";
    public static final ImmutableList<String> PATHS_WITHOUT_CALLER_AUTH;
    public static final Set<String> SYSTEM_APP;
    public static final String TAG = "PartiesApiProvider";
    public static final int UPDATE_FAILURE = -1;
    public static final int UPDATE_SUCCESS = 1;
    public C24q _UL_mInjectionContext;
    public final C1q1<PartySharedState> mSharedPartyState = new C1ys(this, C1z4.A1s);
    public final C1q1<SocialPlatformCredentialsManager> mCredentialsManager = new C1ys(this, C1z4.A1j);
    public final C1q1<PartyServiceGraphQLManager> mGraphQLManager = C1yq.A00(C1z4.A0t);
    public final C1q1<PartyQueryController> mPartyQueryController = C1yq.A00(C1z4.A0I);
    public final C1q1<QplHelper> mQplHelper = C1yq.A00(C1z4.A1G);
    public final C1q1<PartyGroupManager> mGroupManager = C1yq.A00(C1z4.A21);
    public final C1q1<AppSwitchManager> mAppSwitchManager = C1yq.A00(C1z4.A08);
    public final C1q1<PartyCallHandler> mCallHandler = C1yq.A00(C1z4.A0k);

    private int createParty(boolean z, boolean z2, boolean z3, @Nullable ImmutableList<String> immutableList, @Nullable String str) {
        if (immutableList == null || !DeviceConfigUtil.getBoolean(getContext(), "oculus_social_platform_deviceconfig:vr_groups_m2_client")) {
            this.mGraphQLManager.get().createPartyAsync(z, z2, z3, immutableList, str, new C05Q<C28d<PartyCreateMutationResponse>>() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    C0P1.A05(PartiesApiProvider.TAG, "Party Create Mutation failed", th);
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<PartyCreateMutationResponse> c28d) {
                    String str2;
                    String str3;
                    if (c28d == null) {
                        str2 = PartiesApiProvider.TAG;
                        str3 = "Party Create Mutation result was null";
                    } else {
                        PartyCreateMutationResponse partyCreateMutationResponse = (PartyCreateMutationResponse) ((C28t) c28d).A00;
                        if (partyCreateMutationResponse != null) {
                            if (partyCreateMutationResponse.getPartyCreate().getDidCreateParty()) {
                                C1q1.A05(PartiesApiProvider.this).startPartyChat(Long.parseLong(partyCreateMutationResponse.getPartyCreate().getParty().getId()));
                                return;
                            }
                            return;
                        }
                        str2 = PartiesApiProvider.TAG;
                        str3 = "Party Create Mutation response data was null";
                    }
                    C0P1.A01(str2, str3);
                }
            });
            return 1;
        }
        createGroupUpsert(immutableList);
        return 1;
    }

    public static <T> Cursor putSingleValue(String str, T t) {
        MatrixCursor A0A = C1Ge.A0A(str, 1);
        A0A.addRow(new Object[]{t});
        return A0A;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.socialplatform.fbpermission.PARTIES_API_PROVIDER";
    }

    private void createGroupUpsert(ImmutableList<String> immutableList) {
        this.mGraphQLManager.get().createGroupAsync(immutableList, new C05Q<C28d<OCGroupCreateMutationResponse>>() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A05(PartiesApiProvider.TAG, "Group Create Mutation failed", th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCGroupCreateMutationResponse> c28d) {
                String str;
                String str2;
                if (c28d == null) {
                    str = PartiesApiProvider.TAG;
                    str2 = "Group Create Mutation result was null";
                } else {
                    T t = ((C28t) c28d).A00;
                    if (t != 0) {
                        C1Gd.A0x(t).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda3
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group) obj).getId();
                            }
                        }).orElse(null);
                        C1Gd.A0x(t).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda2
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group) obj).getHomeInstance();
                            }
                        }).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda0
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group.HomeInstance) obj).getId();
                            }
                        }).orElse(null);
                        String A0s = C1Gd.A0s(null, C1Gd.A0x(t).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda5
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group) obj).getParty();
                            }
                        }).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda1
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group.Party) obj).getId();
                            }
                        }));
                        String A0s2 = C1Gd.A0s(null, C1Gd.A0x(t).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda4
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((OCGroupCreateMutationResponse.XocGroupCreate.Group) obj).getMessageThreadId();
                            }
                        }));
                        if (A0s != null) {
                            C1q1.A05(PartiesApiProvider.this).startPartyChat(Long.parseLong(A0s));
                        }
                        PartiesApiProvider.this.navigateToGroup(A0s2, false);
                        return;
                    }
                    str = PartiesApiProvider.TAG;
                    str2 = "Group Create Mutation response data was null";
                }
                C0P1.A01(str, str2);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void navigateToGroup(String str, boolean z) {
        Credentials credentials;
        SocialPlatformCredentialsManager.CredentialsResult credentialsResult = this.mCredentialsManager.get().mAmCredentials;
        String str2 = null;
        if (credentialsResult != null && (credentials = credentialsResult.credentials) != null) {
            str2 = credentials.mUserId;
        }
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell");
        A09.setData(C16T.A00(SystemUXRoute.AUI_CHATS.path()));
        C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        A09.putExtra("uri", C1Gc.A0G(str2).appendPath(str).appendQueryParameter("should_show_call", "1").appendQueryParameter("should_join_call", z ? "1" : "0").toString());
        getContext().sendBroadcast(A09);
    }

    private int setExternalVoipConnection(@Nullable String str) {
        String str2 = TAG;
        if (str == null) {
            return -1;
        }
        try {
            C1q1.A05(this).setExternalVoipConnectionId(Long.parseLong(str));
            return 1;
        } catch (IllegalArgumentException e) {
            C0P1.A05(str2, "error parsing voip connection id", e);
            return -1;
        }
    }

    public static void verifyPartyPermission(Uri uri) {
        String queryParameter = uri.getQueryParameter("caller_package");
        if (PATHS_WITHOUT_CALLER_AUTH.contains(uri.getPath())) {
            if (queryParameter != null) {
                C0P1.A01(TAG, "Caller sent CALLER_PACKAGE to unsecured endpoint.");
                throw new SecurityException();
            }
        } else {
            if (queryParameter == null) {
                C0P1.A01(TAG, "Caller sent null CALLER_PACKAGE to secure endpoint.");
                throw new SecurityException();
            }
            if (ALLOWLIST_SYSTEM_VOIP_PACKAGES.contains(queryParameter)) {
                return;
            }
            C0P1.A01(TAG, "Caller sent non-allowlisted CALLER_PACKAGE to secure endpoint.");
            throw new SecurityException();
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        String str3;
        String str4 = TAG;
        uri.getPath();
        verifyPartyPermission(uri);
        String path = uri.getPath();
        if (path == null) {
            throw AnonymousClass002.A02();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_INTERNAL_DEBUG_INFO, path)) {
            return getInternalDebugInfo();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_VOIP_CONNECTION_STATUS, path)) {
            return getVoipConnectionStatus();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_AVAILABILITY, path)) {
            return getMicAvailabilityState();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_PARTY_GRAPHQL_DATA, path)) {
            return getPartyGraphQLData();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_MUTE_STATE, path)) {
            str3 = "getMicMuteState is deprecated";
        } else {
            if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_DATA, path)) {
                C0P1.A02(str4, "getPartyData is deprecated and providing SystemVoipStatus.SUPPRESSED even when active");
                return getPartyData();
            }
            if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_STATUS, path)) {
                C0P1.A02(str4, "getPartyChatStatus is deprecated and providing SystemVoipStatus.SUPPRESSED even when active");
                return getPartyChatStatus();
            }
            if (!C1Gc.A1X(SocialPlatformContent.Parties3pApi.Queries.GET_VOLUME, path)) {
                return null;
            }
            str3 = "getVolume is deprecated";
        }
        C0P1.A02(str4, str3);
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        int i;
        String str2;
        String str3 = TAG;
        uri.getPath();
        verifyPartyPermission(uri);
        String path = uri.getPath();
        if (path == null) {
            throw AnonymousClass002.A02();
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.RUN_PARTY_ENFORCER, path)) {
            i = runPartyEnforcer();
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.NOTIFY_SERVER_PARTY_DATA_CHANGED, path)) {
            i = onServerPartyDataChanged();
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.LEAVE_PARTY, path)) {
            i = leaveParty();
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.COPRESENCE_DISCONNECT, path)) {
            this.mGroupManager.get().requestShellDisconnectionFromVerts();
            i = 1;
        } else {
            i = -1;
        }
        if (contentValues != null) {
            if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.START_CHAT_V2, path)) {
                i = startPartyChatV2(contentValues.getAsString("invited_user_ids"), contentValues.getAsString("source"));
            } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.ON_APP_SWITCH, path)) {
                i = onAppSwitch(contentValues.getAsString("package_name"));
            } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.SET_EXTERNAL_VOIP_CONNECTION, path)) {
                i = setExternalVoipConnection(contentValues.getAsString(SocialPlatformContent.Parties3pApi.In.VOIP_CONNECTION_ID));
            } else {
                String str4 = null;
                if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY, path)) {
                    String asString = contentValues.getAsString("party_id");
                    String asString2 = contentValues.getAsString("deeplink_target_id");
                    String asString3 = contentValues.getAsString("nonce");
                    String asString4 = contentValues.getAsString("source");
                    String asString5 = contentValues.getAsString("message_thread_key");
                    if (contentValues.getAsBoolean("action_travel") != null) {
                        boolean booleanValue = contentValues.getAsBoolean("action_travel").booleanValue();
                        str4 = Boolean.toString(booleanValue);
                        if (booleanValue) {
                            C1q1.A04(this.mQplHelper).markerPoint(422451884, "parties_api_provider_on_update");
                        }
                    }
                    i = joinParty(asString, asString2, asString3, str4, asString4, asString5);
                } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.CREATE_PARTY_ENT, path)) {
                    boolean booleanValue2 = contentValues.getAsBoolean("is_home_enabled").booleanValue();
                    boolean booleanValue3 = contentValues.getAsBoolean("is_home_open").booleanValue();
                    boolean isIn3pImmersiveApp = this.mAppSwitchManager.get().isIn3pImmersiveApp();
                    String asString6 = contentValues.getAsString("message_thread_key");
                    String asString7 = contentValues.getAsString("invited_user_ids");
                    C1q1.A04(this.mQplHelper).markerEndAndStartWithTimeout(911217648, ImmutableMap.A03("start_reason", "create party"));
                    try {
                        this.mCallHandler.get().prepareCall("0");
                        return createParty(booleanValue2, booleanValue3, isIn3pImmersiveApp, asString7 != null ? ImmutableList.A0C(asString7.split(":")) : null, asString6);
                    } catch (UnsupportedOperationException e) {
                        C0P1.A04(str3, "Unable to prepare call prior to creating a party", e);
                        return -1;
                    }
                }
            }
        }
        if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.STOP_CHAT, path)) {
            str2 = "STOP_CHAT is deprecated";
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.ON_MIC_SWITCH_AUTO_UPDATE, path)) {
            str2 = "onMicSwitchAutoUpdate is deprecated";
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.SET_CURRENT_APP, path)) {
            str2 = "setCurrentApp is deprecated";
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.SET_SUPPRESSED, path)) {
            str2 = "setSystemVoipSuppressed is deprecated";
        } else if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.SET_MIC_MUTE_STATE, path)) {
            str2 = "setMicMuteState is deprecated";
        } else {
            if (!C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.START_CHAT, path)) {
                if (C1Gc.A1X(SocialPlatformContent.Parties3pApi.Updates.SET_VOLUME, path)) {
                    str2 = "SET_VOLUME is deprecated";
                }
                return i;
            }
            str2 = "START_CHAT is deprecated";
        }
        C0P1.A02(str3, str2);
        return i;
    }

    public int leaveParty() {
        C1q1.A04(this.mQplHelper).markerPoint(911219900, "parties_api_provider_leave_party");
        if (getContext() == null) {
            C0P1.A01(TAG, "Null context in leaveParty");
            return -1;
        }
        C1q1.A05(this).endCall();
        return 1;
    }

    static {
        ImmutableList.Builder A02 = ImmutableList.A02();
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Updates.SET_SUPPRESSED, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Updates.SET_CURRENT_APP, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_INTERNAL_DEBUG_INFO, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_STATUS, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Updates.SET_EXTERNAL_VOIP_CONNECTION, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_MUTE_STATE, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_DATA, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_VOIP_CONNECTION_STATUS, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_AVAILABILITY, A02);
        C1Ge.A0z(SocialPlatformContent.Parties3pApi.Queries.GET_PARTY_GRAPHQL_DATA, A02);
        PATHS_WITHOUT_CALLER_AUTH = A02.build();
        SYSTEM_APP = ImmutableSet.A02("com.oculus.vrshell", "com.oculus.shellenv", "com.oculus.horizon", "com.oculus.explore", "com.oculus.store", "com.oculus.socialplatform", "com.oculus.assistant");
        ALLOWLIST_SYSTEM_VOIP_PACKAGES = ImmutableSet.A02("com.oculus.horizon", "com.oculus.shellenv", "com.oculus.tv", "com.oculus.venues", "com.oculus.vrshell", "com.oculus.vrshell.home", "com.oculus.socialplatform", "com.oculus.explore", "com.facebook.together.together", "com.facebook.together.together.dev", "com.facebook.together.together.stable", "com.facebook.together.together.staging", "com.facebook.together.together.main_nightly", "com.facebook.together.together.main_stable", "com.facebook.together.together.main_lkg", "com.facebook.together.together.main_test", "com.facebook.together.together.playtest_prime", "com.facebook.together.together.playtest_qa", "com.facebook.together.together.demo", "com.facebook.together.together.release_nightly", "com.facebook.together.together.release_lkg", "com.facebook.together.together.release_rc", "com.facebook.horizon", "com.oculus.systemux", "com.oculus.assistant");
    }

    private Cursor getInternalDebugInfo() {
        return putSingleValue("debug_info_json", C1q1.A05(this).getDebugInfoJsonString());
    }

    @Nullable
    private String makeMicAvailabilityStateJson() {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("microphone_available", AnonymousClass001.A1P(C1q1.A05(this).is3pAppMicRecordingBlocked() ? 1 : 0));
            return A11.toString();
        } catch (JSONException unused) {
            return null;
        }
    }

    @Nullable
    private String makePartyStateJson() {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("passthrough", false);
            A11.put("microphone_muted", "UNKNOWN");
            A11.put("status", C1q1.A05(this).getSystemVoipStatusX());
            A11.put("shared_memory_handle", -1);
            return A11.toString();
        } catch (JSONException unused) {
            return null;
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(Uri uri, @Nullable ContentValues contentValues) {
        return null;
    }

    @VisibleForTesting
    public Cursor getMicAvailabilityState() {
        return putSingleValue(SocialPlatformContent.Parties3pApi.Out.MIC_AVAILABILITY_STATE_JSON, makeMicAvailabilityStateJson());
    }

    @VisibleForTesting
    public Cursor getPartyChatStatus() {
        return putSingleValue("status", C1q1.A05(this).getSystemVoipStatusX());
    }

    @VisibleForTesting
    public Cursor getPartyData() {
        return putSingleValue(SocialPlatformContent.Parties3pApi.Out.STATE_JSON, makePartyStateJson());
    }

    @Nullable
    @VisibleForTesting
    public Cursor getPartyGraphQLData() {
        PartyInfoResponse partyInfoResponse = C1q1.A05(this).mPartyGraphQLData;
        if (partyInfoResponse == null) {
            return null;
        }
        return PartyInfoCursor.fromPartyInfoResponse(partyInfoResponse);
    }

    @VisibleForTesting
    public Cursor getVoipConnectionStatus() {
        return putSingleValue("voip_connection_status", C1q1.A05(this).getVoipConnectionStatus());
    }

    public int joinParty(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) {
        Context context = getContext();
        if (context == null) {
            C0P1.A01(TAG, "Null context in joinParty");
            return -1;
        }
        if (str6 == null || !DeviceConfigUtil.getBoolean(context, "oculus_social_platform_deviceconfig:vr_groups_m2_client")) {
            C1q1.A04(this.mQplHelper).markerEndAndStartWithTimeout(911227169);
            C1q1.A04(this.mQplHelper).markerPoint(911227169, PartyLaunchHelper.PATH_JOIN_PARTY);
            if (this.mPartyQueryController.get().joinParty(str, str2, str3, str4, str5) != 1) {
                C0P1.A01(TAG, "failed to initiate join party");
                C1q1.A04(this.mQplHelper).markerEndFailWithReason(911227169, "Failed to join party due to missing parameters.");
                return -1;
            }
        } else {
            navigateToGroup(str6, true);
        }
        C1q1.A04(this.mQplHelper).markerPoint(911227169, "initiated_join_party_success");
        return 1;
    }

    @VisibleForTesting
    public int onAppSwitch(String str) {
        if (getContext() == null) {
            C0P1.A01(TAG, "Null context in onAppSwitch");
            return -1;
        }
        Intent intent = new Intent(getContext(), (Class<?>) PartyService.class);
        intent.setAction(SocialPlatformConstants.ON_APP_SWITCH_ACTION);
        intent.putExtra("package_name", str);
        C2Fe.A00().A01().A01(getContext(), intent);
        return 1;
    }

    @VisibleForTesting
    public int onServerPartyDataChanged() {
        boolean z = DeviceConfigUtil.getBoolean(getContext(), "oculus_presence_service:realtime_gql_for_party_state");
        PartyServiceGraphQLManager partyServiceGraphQLManager = this.mGraphQLManager.get();
        if (z) {
            partyServiceGraphQLManager.refreshWithLatestPartyData();
            return 1;
        }
        partyServiceGraphQLManager.requestPartyDataRefetch();
        return 1;
    }

    @VisibleForTesting
    public int runPartyEnforcer() {
        if (getContext() == null) {
            C0P1.A01(TAG, "Null context in runPartyEnforcer");
            return -1;
        }
        Intent intent = new Intent(getContext(), (Class<?>) PartyService.class);
        intent.setAction(SocialPlatformConstants.RUN_PARTY_CHAT_ENFORCER_ACTION);
        C2Fe.A00().A01().A01(getContext(), intent);
        return 1;
    }

    public int startPartyChatV2(@Nullable String str, @Nullable String str2) {
        Context context = getContext();
        if (context == null) {
            C0P1.A01(TAG, "Null context in startPartyChatV2");
            return -1;
        }
        ImmutableList of = ImmutableList.of();
        if (str != null) {
            of = ImmutableList.A0C(str.split(":"));
            if (DeviceConfigUtil.getBoolean(getContext(), "oculus_social_platform_deviceconfig:vr_groups_m2_client")) {
                createGroupUpsert(ImmutableList.A0A(of));
                return 1;
            }
        }
        this.mPartyQueryController.get();
        PartyLaunchHelper.startPartyWithoutPanel(context, of, null, str2);
        return 1;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }
}
