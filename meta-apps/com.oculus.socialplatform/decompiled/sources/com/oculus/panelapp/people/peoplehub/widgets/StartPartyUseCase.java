package com.oculus.panelapp.people.peoplehub.widgets;

import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0011\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0086\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/StartPartyUseCase;", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "invoke", "", SocialDBContract.Presence.ARG_USER_ID, "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class StartPartyUseCase {

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    public StartPartyUseCase(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 1);
        this.panelApp = peopleTabletPanelApp;
    }

    public final void invoke(@NotNull String userId) {
        C2PO.A0K(userId, 0);
        PartyLaunchHelper.startParty(this.panelApp, C2PO.A08(userId), null, SourceConstants.BLENDED_PEOPLE_CREATE_PARTY_WITH_BUTTON, false);
    }
}
