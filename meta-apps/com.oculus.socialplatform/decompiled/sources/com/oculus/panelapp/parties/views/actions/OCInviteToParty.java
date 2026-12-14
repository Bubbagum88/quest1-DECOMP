package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCInviteToParty extends PartyAction {
    public PartiesTabletPanelApp mPanelApp;
    public SocialParty mParty;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        return true;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.INVITE_TO_PARTY;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, @Nullable PartyActionHandler partyActionHandler) {
        if (this.mParty == null) {
            if (partyActionHandler != null) {
                partyActionHandler.onError();
            }
        } else {
            C1Gf.A0T(C1Gc.A0H(C16T.A00("").buildUpon().appendPath(PartyLaunchHelper.PATH_INVITE_PARTY), "party_id", this.mParty.mID), this.mPanelApp);
            if (partyActionHandler != null) {
                partyActionHandler.onSuccess();
            }
        }
    }

    public OCInviteToParty(PartiesTabletPanelApp partiesTabletPanelApp, SocialParty socialParty) {
        this.mPanelApp = partiesTabletPanelApp;
        this.mParty = socialParty;
    }
}
