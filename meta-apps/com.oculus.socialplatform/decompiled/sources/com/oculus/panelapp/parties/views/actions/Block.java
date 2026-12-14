package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Block extends PartyAction {
    public ClickEventButtonId mButtonId;
    public PartiesTabletPanelApp mPanelApp;
    public SurfaceType mSurfaceType;
    public SocialUser mUser;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.BLOCK;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser.UserRowType userRowType;
        SocialUser socialUser = this.mUser;
        return (socialUser == null || (userRowType = socialUser.mUserType) == SocialUser.UserRowType.PARTY_CONTROLS || userRowType == SocialUser.UserRowType.BLOCKED_USER || userRowType == SocialUser.UserRowType.BLOCKED_INVITED) ? false : true;
    }

    /* renamed from: lambda$performAction$0$com-oculus-panelapp-parties-views-actions-Block, reason: not valid java name */
    public /* synthetic */ boolean m634x4f2efaff(Context context, PartyActionHandler partyActionHandler, DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals("cancel")) {
            return false;
        }
        if (!str.equals("block")) {
            return true;
        }
        PartyUtils.blockUser(context, this.mUser.getDisplayProfileID(), this.mButtonId, this.mSurfaceType, this.mPanelApp, partyActionHandler);
        return true;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(final Context context, final PartyActionHandler partyActionHandler) {
        SocialUser socialUser = this.mUser;
        if (socialUser != null) {
            String displayName = socialUser.getDisplayName();
            String str = displayName != null ? displayName : "";
            String alias = socialUser.getAlias();
            DialogDefinitionBase blockDialog = SocialPartyDialogs.getBlockDialog(str, alias != null ? alias : "", context.getResources());
            blockDialog.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.parties.views.actions.Block$$ExternalSyntheticLambda0
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return Block.this.m634x4f2efaff(context, partyActionHandler, dialogResult);
                }
            };
            this.mPanelApp.getDialogManager().showDialog(blockDialog);
        }
    }

    public Block(SocialUser socialUser, PartiesTabletPanelApp partiesTabletPanelApp, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mUser = socialUser;
        this.mPanelApp = partiesTabletPanelApp;
        this.mButtonId = clickEventButtonId;
        this.mSurfaceType = surfaceType;
    }
}
