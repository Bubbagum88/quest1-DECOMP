package com.oculus.panelapp.parties.views.actions;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class KickFromParty extends PartyAction {
    public PartyUserCardAdapterItem mAdapterItem;
    public ClickEventButtonId mButtonId;
    public PartiesTabletPanelApp mPanelApp;
    public SurfaceType mSurfaceType;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(final Context context, final PartyActionHandler partyActionHandler) {
        PartyUserCardAdapterItem partyUserCardAdapterItem = this.mAdapterItem;
        final SocialParty socialParty = partyUserCardAdapterItem.party;
        final SocialUser socialUser = partyUserCardAdapterItem.user;
        if (socialParty == null || socialUser == null) {
            return;
        }
        final String str = socialParty.mCallDoorId;
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.parties.views.actions.KickFromParty$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return KickFromParty.this.m635x3ba40628(context, socialUser, socialParty, str, partyActionHandler, dialogResult);
            }
        };
        String alias = socialUser.getAlias();
        if (alias == null) {
            alias = "";
        }
        DialogDefinitionBase partyKickDialog = SocialPartyDialogs.getPartyKickDialog(alias, context.getResources());
        partyKickDialog.mDialogResultHandler = dialogResultHandler;
        this.mPanelApp.getDialogManager().showDialog(partyKickDialog);
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.KICK_FROM_PARTY;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0030, code lost:
    
        if (r6.getUserPartyMembership(r2.getDisplayProfileID()) == com.oculus.horizoncontent.social.SocialParty.PartyMembership.BLOCKED_MEMBER) goto L9;
     */
    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isRelevant() {
        /*
            r7 = this;
            com.oculus.panelapp.parties.views.PartyUserCardAdapterItem r0 = r7.mAdapterItem
            com.oculus.horizoncontent.social.SocialParty r6 = r0.party
            com.oculus.horizoncontent.social.SocialUser r2 = r0.user
            r5 = 0
            if (r6 == 0) goto L3a
            if (r2 == 0) goto L3a
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r7.mPanelApp
            java.lang.String r1 = kotlin.C1Gd.A0q(r0)
            boolean r4 = r6.isUserPartyLeader(r1)
            java.lang.String r0 = r2.getDisplayProfileID()
            boolean r3 = r1.equals(r0)
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r1 = r6.getUserPartyMembership(r0)
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r0 = com.oculus.horizoncontent.social.SocialParty.PartyMembership.MEMBER
            if (r1 == r0) goto L32
            java.lang.String r0 = r2.getDisplayProfileID()
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r2 = r6.getUserPartyMembership(r0)
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r1 = com.oculus.horizoncontent.social.SocialParty.PartyMembership.BLOCKED_MEMBER
            r0 = 0
            if (r2 != r1) goto L33
        L32:
            r0 = 1
        L33:
            if (r4 == 0) goto L3a
            if (r0 == 0) goto L3a
            if (r3 != 0) goto L3a
            r5 = 1
        L3a:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.actions.KickFromParty.isRelevant():boolean");
    }

    /* renamed from: lambda$performAction$0$com-oculus-panelapp-parties-views-actions-KickFromParty, reason: not valid java name */
    public /* synthetic */ boolean m635x3ba40628(Context context, SocialUser socialUser, SocialParty socialParty, String str, PartyActionHandler partyActionHandler, DialogResult dialogResult) {
        String str2 = dialogResult.mDialogAction;
        if (str2.equals("cancel")) {
            return false;
        }
        if (!str2.equals(SocialPartyDialogs.KICK_ACTION)) {
            return true;
        }
        PartyUtils.kickUserFromParty(context, socialUser.getDisplayProfileID(), socialParty.mID, this.mPanelApp, this.mButtonId, this.mSurfaceType, str, partyActionHandler);
        return true;
    }

    public KickFromParty(Context context, PartyUserCardAdapterItem partyUserCardAdapterItem, PartiesTabletPanelApp partiesTabletPanelApp, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mAdapterItem = partyUserCardAdapterItem;
        this.mPanelApp = partiesTabletPanelApp;
        this.mButtonId = clickEventButtonId;
        this.mSurfaceType = surfaceType;
    }
}
