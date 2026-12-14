package com.oculus.panelapp.people.party;

import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/people/party/PartyCallManager;", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "appState", "Lcom/oculus/panelapp/people/data/AppState;", "partyNotificationHelper", "Lcom/oculus/common/socialtablet/parties/PartyNotificationHelper;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/data/AppState;Lcom/oculus/common/socialtablet/parties/PartyNotificationHelper;)V", CreatePartyViewModel.CREATE_PARTY_KEY, "", "partySource", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyCallManager {

    @NotNull
    public final AppState appState;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final PartyNotificationHelper partyNotificationHelper;

    public final void createParty(@Nullable String partySource) {
        boolean z = this.appState.isInParty;
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (!z) {
            PartyLaunchHelper.startParty(peopleTabletPanelApp, null, null, partySource);
        } else if (C1Gc.A1Z(DeviceConfigSocialPlatformMC.PARTY_REDIRECT_UPSELL_TO_ACTIVE_PARTY, peopleTabletPanelApp)) {
            this.panelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
        } else {
            this.partyNotificationHelper.sendViewerInPartyToast(this.panelApp.getContext(), "oc_viewer_already_in_party");
        }
    }

    public PartyCallManager(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull AppState appState, @NotNull PartyNotificationHelper partyNotificationHelper) {
        C2PO.A0O(peopleTabletPanelApp, appState);
        C2PO.A0K(partyNotificationHelper, 3);
        this.panelApp = peopleTabletPanelApp;
        this.appState = appState;
        this.partyNotificationHelper = partyNotificationHelper;
    }
}
