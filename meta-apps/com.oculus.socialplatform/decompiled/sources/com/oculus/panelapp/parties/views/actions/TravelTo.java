package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialDeeplinkPresence;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.json.JSONException;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0007\u001a\u00020\bH\u0016J\b\u0010\t\u001a\u00020\nH\u0016J\b\u0010\u000b\u001a\u00020\fH\u0016J\u0018\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\b\u0010\u0013\u001a\u00020\fH\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/parties/views/actions/TravelTo;", "Lcom/oculus/panelapp/parties/views/actions/PartyAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "getButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getType", "Lcom/oculus/panelapp/parties/views/actions/PartyActionType;", "isRelevant", "", "performAction", "", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/parties/views/actions/PartyActionHandler;", "shouldEnable", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class TravelTo extends PartyAction {

    @NotNull
    public static final String OVR_SOCIAL_LAUNCH = "ovr_social_launch";

    @NotNull
    public static final String TRACKING_ID = "tracking_id";

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @NotNull
    public final SocialUser user;
    public static final String TAG = LoggingUtil.tag(TravelTo.class);

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PARTY_TRAVEL_TO;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    @NotNull
    public PartyActionType getType() {
        return PartyActionType.TRAVEL_TO;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        return this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_TRAVEL_TO_PERSISTENT_ON_HOVER) || this.user.mDeepLink != null;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(@NotNull Context context, @NotNull PartyActionHandler cb) {
        String string;
        SocialDeeplinkPresence socialDeeplinkPresence = this.user.mDeepLink;
        if (socialDeeplinkPresence == null) {
            this.panelApp.getLogger().logActionFailure(ActionId.PARTY_TRAVEL_TO, ClickEventButtonId.PARTY_TRAVEL_TO, SurfaceType.PARTY_USER_CARD, "User deeplink not found");
            return;
        }
        String str = socialDeeplinkPresence.mPackageName;
        C2PO.A0E(str);
        String str2 = socialDeeplinkPresence.mDeepLinkLaunchParams;
        C2PO.A0E(str2);
        if (this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_SOCIAL_UX_ONE_CLICK_TRAVEL_TO)) {
            string = C2Ii.A01();
            C2PO.A0E(string);
            this.panelApp.getPresenceClient().travel(this.user.mMostRecentPresenceId, SourceConstants.PARTY_USER_CARD_TRAVEL_TO_CTA_BUTTON, string);
        } else {
            this.panelApp.launchApp(str, str2);
            if (str2.length() > 0) {
                try {
                    string = C1Ge.A0t(str2).getJSONObject("ovr_social_launch").getString(TRACKING_ID);
                    C2PO.A0E(string);
                } catch (JSONException e) {
                    C0P1.A04(TAG, "JSON error: %s", e);
                }
            }
            string = "";
        }
        this.panelApp.getLogger().logActionSuccess(ActionId.PARTY_TRAVEL_TO, ClickEventButtonId.PARTY_TRAVEL_TO, SurfaceType.PARTY_USER_CARD, "correlation_id", string);
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean shouldEnable() {
        return (this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_TRAVEL_TO_PERSISTENT_ON_HOVER) && this.user.mDeepLink == null) ? false : true;
    }

    public TravelTo(@NotNull SocialUser socialUser, @NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        C2PO.A0O(socialUser, partiesTabletPanelApp);
        this.user = socialUser;
        this.panelApp = partiesTabletPanelApp;
    }
}
