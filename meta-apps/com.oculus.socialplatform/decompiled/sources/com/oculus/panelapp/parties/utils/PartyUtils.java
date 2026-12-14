package com.oculus.panelapp.parties.utils;

import android.content.Context;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import java.lang.ref.WeakReference;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J8\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J@\u0010\u0014\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0012\u0010\u0016\u001a\u00020\u00172\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0007J:\u0010\u0018\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\b\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u000e\u0010\u0019\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u001a2\u0006\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0018\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0010\u001a\u00020\u0011H\u0007JJ\u0010\u001d\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\b\u0010\u001e\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u001a\u0010\u001f\u001a\u00020\b2\u0006\u0010\u0010\u001a\u00020\u00112\b\u0010\u0015\u001a\u0004\u0018\u00010\u0004H\u0007J\u0010\u0010 \u001a\u00020\b2\u0006\u0010\u0010\u001a\u00020\u0011H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u0016\u0010\u0005\u001a\n \u0006*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/parties/utils/PartyUtils;", "", "()V", "PARTY_FEEDBACK", "", "TAG", "kotlin.jvm.PlatformType", "blockUser", "", "context", "Landroid/content/Context;", "userID", "buttonID", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "surface", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "cb", "Lcom/oculus/panelapp/parties/views/actions/PartyActionHandler;", "cancelPartyInvite", "partyID", "getLocalUserMuteState", "", "inviteUsersToParty", "users", "", "isFollowModeEnabled", "", "kickUserFromParty", "callDoorID", "navigateToFeedbackScreen", "navigateToLastOpenedSocialTablet", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyUtils {

    @NotNull
    public static final String PARTY_FEEDBACK = "party_feedback";

    @NotNull
    public static final PartyUtils INSTANCE = new PartyUtils();
    public static final String TAG = LoggingUtil.tag(PartyUtils.class);

    @JvmStatic
    public static final void blockUser(@NotNull final Context context, @NotNull String userID, @NotNull final ClickEventButtonId buttonID, @NotNull final SurfaceType surface, @NotNull final PartiesTabletPanelApp panelApp, @NotNull final PartyActionHandler cb) {
        C2PO.A0K(context, 0);
        C2PO.A0O(userID, buttonID);
        C2PO.A0P(surface, panelApp);
        C2PO.A0K(cb, 5);
        HorizonContentProviderHelper.blockUser(context, userID, new HorizonContentProviderHelper.BlockUserCallback() { // from class: com.oculus.panelapp.parties.utils.PartyUtils$blockUser$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                cb.onError();
                PartiesTabletPanelApp.this.getLogger().logActionFailure(ActionId.BLOCK_USER, buttonID, surface, null);
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_social_block_error", context2.getResources().getString(R.string.parties_tablet_block_failed), PartyUtils.TAG);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BlockUserCallback
            public void onSuccess(@NotNull String userId) {
                PartiesTabletPanelApp.this.getLogger().logActionSuccess(ActionId.BLOCK_USER, buttonID, surface);
                cb.onSuccess();
            }
        });
    }

    @JvmStatic
    public static final void cancelPartyInvite(@NotNull final Context context, @NotNull final String userID, @NotNull final String partyID, @NotNull final PartiesTabletPanelApp panelApp, @NotNull final ClickEventButtonId buttonID, @NotNull final SurfaceType surface, @NotNull final PartyActionHandler cb) {
        C2PO.A0K(context, 0);
        C2PO.A0O(userID, partyID);
        C2PO.A0R(panelApp, buttonID, surface, cb);
        HorizonContentProviderHelper.cancelPartyInvite(context, userID, partyID, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyUtils$cancelPartyInvite$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(@NotNull String partyID2) {
                C2PO.A0K(partyID2, 0);
                PartiesTabletPanelApp.this.getLogger().logActionSuccess(ActionId.PARTY_CANCEL_INVITE, buttonID, surface, "party_id", partyID2);
                PartiesViewModel partiesViewModel = PartiesTabletPanelApp.this.mPartiesViewModel;
                if (partiesViewModel != null) {
                    partiesViewModel.removeInvitedUserOptimistically(userID);
                }
                cb.onSuccess();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartiesTabletPanelApp.this.getLogger().logActionFailure(ActionId.PARTY_CANCEL_INVITE, buttonID, surface, (String) null, "party_id", partyID);
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_social_party_cancel_invite_error", context2.getResources().getString(R.string.parties_tablet_party_uninvite_failed), PartyUtils.TAG);
                cb.onError();
            }
        });
    }

    @JvmStatic
    public static final void inviteUsersToParty(@NotNull final Context context, @Nullable PartiesTabletPanelApp panelApp, @NotNull List<String> users, @NotNull String partyID, @NotNull final PartyActionHandler cb) {
        C2PO.A0L(context, 0, users);
        C2PO.A0P(partyID, cb);
        HorizonContentProviderHelper.inviteUsersToParty(context, users, partyID, new HorizonContentProviderHelper.MultipleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyUtils$inviteUsersToParty$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_social_party_invite_error", context2.getResources().getString(R.string.parties_tablet_party_invite_failed), PartyUtils.TAG);
                PartyActionHandler.this.onError();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.MultipleIDCallback
            public void onSuccess(@NotNull List<String> invitedUserIDs) {
                PartyActionHandler.this.onSuccess();
            }
        });
    }

    @JvmStatic
    public static final void kickUserFromParty(@NotNull final Context context, @NotNull final String userID, @NotNull final String partyID, @NotNull PartiesTabletPanelApp panelApp, @NotNull final ClickEventButtonId buttonID, @NotNull final SurfaceType surface, @Nullable String callDoorID, @NotNull final PartyActionHandler cb) {
        C2PO.A0K(context, 0);
        C2PO.A0O(userID, partyID);
        C2PO.A0P(panelApp, buttonID);
        C2PO.A0K(surface, 5);
        C2PO.A0K(cb, 7);
        final WeakReference weakReference = new WeakReference(panelApp);
        HorizonContentProviderHelper.kickUserFromParty(context, userID, partyID, callDoorID, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyUtils$kickUserFromParty$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(@NotNull String partyID2) {
                C2PO.A0K(partyID2, 0);
                PartiesTabletPanelApp partiesTabletPanelApp = weakReference.get();
                if (partiesTabletPanelApp != null) {
                    partiesTabletPanelApp.getLogger().logActionSuccess(ActionId.PARTY_KICK_USER, buttonID, surface, "party_id", partyID2);
                    PartiesViewModel partiesViewModel = partiesTabletPanelApp.mPartiesViewModel;
                    if (partiesViewModel != null) {
                        partiesViewModel.removePartyMemberOptimistically(userID);
                    }
                    cb.onSuccess();
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartiesTabletPanelApp partiesTabletPanelApp = weakReference.get();
                if (partiesTabletPanelApp != null) {
                    partiesTabletPanelApp.getLogger().logActionFailure(ActionId.PARTY_KICK_USER, buttonID, surface, (String) null, "party_id", partyID);
                    Context context2 = context;
                    PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_social_party_kick_user_error", context2.getResources().getString(R.string.parties_tablet_party_kick_user_failed), PartyUtils.TAG);
                    cb.onError();
                }
            }
        });
    }

    @JvmStatic
    public static final void navigateToFeedbackScreen(@NotNull PartiesTabletPanelApp panelApp, @Nullable String partyID) {
        C2PO.A0K(panelApp, 0);
        C1Gf.A0T(C1Gc.A0H(C1Ge.A0C().appendPath(PARTY_FEEDBACK), "party_id", partyID), panelApp);
    }

    @JvmStatic
    public static final void navigateToLastOpenedSocialTablet(@NotNull PartiesTabletPanelApp panelApp) {
        C2PO.A0K(panelApp, 0);
        panelApp.actionNavigate(SystemUXRoute.AUI_SOCIAL_V2, "");
    }

    @JvmStatic
    public static final int getLocalUserMuteState(@Nullable Context context) {
        return HorizonContentProviderHelper.getPartyLocalMute(context);
    }

    @JvmStatic
    public static final boolean isFollowModeEnabled(@NotNull Context context, @NotNull PartiesTabletPanelApp panelApp) {
        C2PO.A0N(context, panelApp);
        return SimileAccountUtil.isSimileAccount(context) || panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED);
    }
}
