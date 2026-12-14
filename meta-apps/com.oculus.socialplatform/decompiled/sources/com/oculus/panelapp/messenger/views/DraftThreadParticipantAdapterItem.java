package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadParticipantAdapterItem implements DraftThreadParticipantListAdapterItem {
    public MessengerContact mMessengerContact;

    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public boolean equals(DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem) {
        return draftThreadParticipantListAdapterItem != null && getClass() == draftThreadParticipantListAdapterItem.getClass() && super.equals((Object) draftThreadParticipantListAdapterItem) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getItemViewType(), draftThreadParticipantListAdapterItem.getItemViewType()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Long.valueOf(getID()), Long.valueOf(draftThreadParticipantListAdapterItem.getID()));
    }

    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public long getID() {
        return this.mMessengerContact.hashCode();
    }

    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public DraftThreadParticipantListAdapterItemType getItemViewType() {
        return DraftThreadParticipantListAdapterItemType.PARTICIPANT;
    }

    public MessengerContact getMessengerContact() {
        return this.mMessengerContact;
    }

    public DraftThreadParticipantAdapterItem(MessengerContact messengerContact) {
        this.mMessengerContact = messengerContact;
    }
}
