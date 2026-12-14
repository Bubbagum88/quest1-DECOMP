package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ManageVoice extends PartyAction {
    public static final String TAG = LoggingUtil.tag(ManageVoice.class);
    public PartyUserCardAdapterItem mPartyUserCardAdapterItem;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, @Nullable PartyActionHandler partyActionHandler) {
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.MANAGE_VOICE;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser socialUser = this.mPartyUserCardAdapterItem.user;
        return socialUser != null && socialUser.mUserType == SocialUser.UserRowType.PARTY_CONTROLS;
    }

    public ManageVoice(PartyUserCardAdapterItem partyUserCardAdapterItem) {
        this.mPartyUserCardAdapterItem = partyUserCardAdapterItem;
    }
}
