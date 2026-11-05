package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.qplclient.QplClient;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.UUID;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: DestinationUITravelHelper.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUITravelHelper {

    @NotNull
    private static final String CLIENT_MUTATION_ID = "client_mutation_id";

    @NotNull
    private static final String DESTINATION_CREATE_DATA = "party_proposed_group_launch_destination_create";

    @NotNull
    private static final String DESTINATION_ID = "destination_id";

    @NotNull
    private static final String GROUP_LAUNCH = "group_launch";

    @NotNull
    private static final String GROUP_LAUNCH_HANDLE_DATA = "group_launch_solo_launch_handle";

    @NotNull
    private static final String GROUP_LAUNCH_ID = "group_launch_id";

    @NotNull
    private static final String HANDLE_GROUP_LAUNCH_MUTATION = "\n      Mutation HandleGroupLaunchMutation : GroupLaunchSoloLaunchHandleResponsePayload {\n        group_launch_solo_launch_handle(<input>) {\n          group_launch {\n            id\n          }\n        }\n      }\n      ";

    @NotNull
    private static final String ID = "id";

    @NotNull
    private static final String INPUT = "input";

    @NotNull
    private static final String LAUNCH_WITH_PRESENCE_API = "launch_with_presence_api";

    @NotNull
    private static final String PARTY = "party";

    @NotNull
    private static final String PARTY_GROUP_LAUNCH = "party_group_launch";

    @NotNull
    private static final String PARTY_ID = "party_id";

    @NotNull
    private static final String PROPOSE_GROUP_LAUNCH_MUTATION = "\n      Mutation PartyProposedGroupLaunchDestinationCreate : PartyProposedGroupLaunchDestinationCreateResponsePayload {\n        party_proposed_group_launch_destination_create(<input>) {\n          party {\n            party_group_launch {\n              id,\n            }\n          }\n        }\n      }\n      ";

    @NotNull
    public static final DestinationUITravelHelper INSTANCE = new DestinationUITravelHelper();
    private static final String TAG = LoggingUtil.tag(DestinationUITravelHelper.class);

    @NotNull
    private static final Map<String, AsyncQueryHandle> queryHandleMap = new HashMap();

    /* compiled from: DestinationUITravelHelper.kt */
    @Metadata
    public interface GroupLaunchIdHandler {
        void onError();

        void onSuccess(@Nullable String str);
    }

    private DestinationUITravelHelper() {
    }

    public final void invitePartyToDestinationAndGo(@NotNull final DestinationUiPanelApp panelApp, @Nullable final String str, @Nullable final App app, @NotNull final OCButton loadingButton, @Nullable final OCButton oCButton, @NotNull final String copresenceEventId) {
        DeeplinkTarget deeplinkTarget;
        Group callGroup;
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(loadingButton, "loadingButton");
        Intrinsics.checkNotNullParameter(copresenceEventId, "copresenceEventId");
        final PresenceSessionHelper presenceSessionHelper = panelApp.getPresenceSessionHelper();
        Long lValueOf = null;
        String id = (presenceSessionHelper == null || (callGroup = presenceSessionHelper.getCallGroup()) == null) ? null : callGroup.getId();
        if (id == null || str == null) {
            Log.e(TAG, "Failed to invite party to destination because callId or destinationId null");
            return;
        }
        Group callGroup2 = presenceSessionHelper.getCallGroup();
        if (callGroup2 != null && (deeplinkTarget = callGroup2.getDeeplinkTarget()) != null) {
            lValueOf = Long.valueOf(deeplinkTarget.id);
        }
        if (!Intrinsics.areEqual(String.valueOf(lValueOf), str)) {
            Log.d(TAG, "Setting group launch destination to destination id - " + str);
            setButtonLoadingState(true, loadingButton, oCButton);
            final String str2 = id;
            updateGroupLaunchDestination(panelApp, id, str, new GroupLaunchIdHandler() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.invitePartyToDestinationAndGo.1
                @Override // com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.GroupLaunchIdHandler
                public void onSuccess(@Nullable String str3) {
                    DestinationUITravelHelper.INSTANCE.sendInvitesAndLaunchDestination(panelApp, presenceSessionHelper, str3, loadingButton, oCButton, app, copresenceEventId);
                    Log.i(DestinationUITravelHelper.TAG, "Successfully updated party");
                }

                @Override // com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.GroupLaunchIdHandler
                public void onError() {
                    DestinationUITravelHelper.INSTANCE.setButtonLoadingState(false, loadingButton, oCButton);
                    Log.e(DestinationUITravelHelper.TAG, "Error setting destination to " + str + " for call: " + str2);
                }
            });
            return;
        }
        Log.d(TAG, "Call  " + id + " launch destination is already set to: " + str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void sendInvitesAndLaunchDestination(final DestinationUiPanelApp destinationUiPanelApp, final PresenceSessionHelper presenceSessionHelper, final String str, OCButton oCButton, OCButton oCButton2, final App app, final String str2) {
        if (str == null) {
            return;
        }
        Log.d(TAG, "Launching group launch travel with presence api");
        setButtonLoadingState(false, oCButton, oCButton2);
        handleGroupLaunchMutation(destinationUiPanelApp, str, new GroupLaunchIdHandler() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.sendInvitesAndLaunchDestination.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.GroupLaunchIdHandler
            public void onSuccess(@Nullable final String str3) {
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final DestinationUiPanelApp destinationUiPanelApp2 = destinationUiPanelApp;
                final App app2 = app;
                final PresenceSessionHelper presenceSessionHelper2 = presenceSessionHelper;
                final String str4 = str2;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$sendInvitesAndLaunchDestination$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() throws Resources.NotFoundException {
                        Log.d(DestinationUITravelHelper.TAG, "Successfully launched group launch through presence travel api");
                        DestinationUIToaster destinationUIToaster = DestinationUIToaster.INSTANCE;
                        Context context = destinationUiPanelApp2.getContext();
                        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                        destinationUIToaster.showSentGroupInviteToast(context, app2);
                        Handler handler = new Handler(destinationUiPanelApp2.getContext().getMainLooper());
                        final DestinationUiPanelApp destinationUiPanelApp3 = destinationUiPanelApp2;
                        final PresenceSessionHelper presenceSessionHelper3 = presenceSessionHelper2;
                        final String str5 = str3;
                        final String str6 = str4;
                        handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$sendInvitesAndLaunchDestination$1$onSuccess$1.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                QplClient.getInstance().markerPoint(422451884, "dui_presence_travel_called");
                                if (destinationUiPanelApp3.isInOverlayMode()) {
                                    destinationUiPanelApp3.actionPauseStateResult(PauseStateResult.QUIT);
                                }
                                destinationUiPanelApp3.actionQuitAndHide();
                                PresenceSessionHelper presenceSessionHelper4 = presenceSessionHelper3;
                                if (presenceSessionHelper4 != null) {
                                    presenceSessionHelper4.travel(str5, SourceConstants.DESTINATION_UI_INVITE_BUTTON, str6);
                                }
                            }
                        }, 1000L);
                    }
                });
            }

            @Override // com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.GroupLaunchIdHandler
            public void onError() {
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final String str3 = str;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$sendInvitesAndLaunchDestination$1$onError$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        Log.e(DestinationUITravelHelper.TAG, "Error launching group launch with presence travel api for groupLaunchId: " + str3);
                    }
                });
            }
        });
    }

    public final void joinGroupDestination(@NotNull DestinationUiPanelApp panelApp, @Nullable PresenceSessionHelper presenceSessionHelper, @NotNull String groupLaunchId, @NotNull OCButton loadingButton, @Nullable OCButton oCButton, @NotNull String copresenceEventId) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(groupLaunchId, "groupLaunchId");
        Intrinsics.checkNotNullParameter(loadingButton, "loadingButton");
        Intrinsics.checkNotNullParameter(copresenceEventId, "copresenceEventId");
        Log.d(TAG, "Attempting to join group with presence api - groupLaunchId: " + groupLaunchId);
        setButtonLoadingState(false, loadingButton, oCButton);
        if (panelApp.isInOverlayMode()) {
            panelApp.actionPauseStateResult(PauseStateResult.QUIT);
        }
        panelApp.actionQuitAndHide();
        QplClient.getInstance().markerPoint(422451884, "dui_presence_travel_called");
        if (presenceSessionHelper != null) {
            presenceSessionHelper.travel(groupLaunchId, SourceConstants.DESTINATION_UI_JOIN_BUTTON, copresenceEventId);
        }
    }

    private final void updateGroupLaunchDestination(final DestinationUiPanelApp destinationUiPanelApp, String str, String str2, final GroupLaunchIdHandler groupLaunchIdHandler) {
        JSONObject jSONObject;
        try {
            jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(CLIENT_MUTATION_ID, UUID.randomUUID().toString());
            jSONObject2.put("party_id", str);
            jSONObject2.put("destination_id", str2);
            jSONObject.put("input", jSONObject2);
        } catch (JSONException e) {
            Log.e(TAG, "Error creating group launch params", e);
            jSONObject = null;
        }
        GraphQLUtil.post(destinationUiPanelApp.getOkHttpClient(), PROPOSE_GROUP_LAUNCH_MUTATION, destinationUiPanelApp.getAccessToken(), jSONObject, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.updateGroupLaunchDestination.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(@NotNull final JSONObject json) {
                Intrinsics.checkNotNullParameter(json, "json");
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final GroupLaunchIdHandler groupLaunchIdHandler2 = groupLaunchIdHandler;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$updateGroupLaunchDestination$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        groupLaunchIdHandler2.onSuccess(json.optJSONObject("party_proposed_group_launch_destination_create").optJSONObject("party").optJSONObject("party_group_launch").optString("id"));
                    }
                });
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(@NotNull final String s) {
                Intrinsics.checkNotNullParameter(s, "s");
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final GroupLaunchIdHandler groupLaunchIdHandler2 = groupLaunchIdHandler;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$updateGroupLaunchDestination$1$onFailure$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        Log.e(DestinationUITravelHelper.TAG, "Error updating group launch destination: " + s);
                        groupLaunchIdHandler2.onError();
                    }
                });
            }
        });
    }

    private final void handleGroupLaunchMutation(final DestinationUiPanelApp destinationUiPanelApp, String str, final GroupLaunchIdHandler groupLaunchIdHandler) {
        JSONObject jSONObject;
        try {
            jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(CLIENT_MUTATION_ID, UUID.randomUUID().toString());
            jSONObject2.put("group_launch_id", str);
            jSONObject2.put(LAUNCH_WITH_PRESENCE_API, true);
            jSONObject.put("input", jSONObject2);
        } catch (JSONException e) {
            Log.e(TAG, "Error creating group launch mutation params", e);
            jSONObject = null;
        }
        GraphQLUtil.post(destinationUiPanelApp.getOkHttpClient(), HANDLE_GROUP_LAUNCH_MUTATION, destinationUiPanelApp.getAccessToken(), jSONObject, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper.handleGroupLaunchMutation.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(@NotNull final JSONObject json) {
                Intrinsics.checkNotNullParameter(json, "json");
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final GroupLaunchIdHandler groupLaunchIdHandler2 = groupLaunchIdHandler;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$handleGroupLaunchMutation$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        groupLaunchIdHandler2.onSuccess(json.optJSONObject("group_launch_solo_launch_handle").optJSONObject("group_launch").optString("id"));
                    }
                });
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(@NotNull final String s) {
                Intrinsics.checkNotNullParameter(s, "s");
                UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
                final GroupLaunchIdHandler groupLaunchIdHandler2 = groupLaunchIdHandler;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper$handleGroupLaunchMutation$1$onFailure$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        Log.e(DestinationUITravelHelper.TAG, "Error executing group launch mutation: " + s);
                        groupLaunchIdHandler2.onError();
                    }
                });
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setButtonLoadingState(boolean z, OCButton oCButton, OCButton oCButton2) {
        oCButton.setLoading(z);
        if (oCButton2 == null) {
            return;
        }
        oCButton2.setEnabled(!z);
    }

    public final void clearQueries() {
        Iterator<String> it = queryHandleMap.keySet().iterator();
        while (it.hasNext()) {
            AsyncQueryHandle asyncQueryHandle = queryHandleMap.get(it.next());
            if (asyncQueryHandle != null) {
                asyncQueryHandle.destroy();
            }
        }
        queryHandleMap.clear();
    }
}
