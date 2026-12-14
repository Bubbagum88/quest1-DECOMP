package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerParticipant;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerChatSettingsParticipantAdapterItem implements MessengerParticipantListAdapterItem {
    public MessengerParticipant mParticipant;

    @Override // com.oculus.panelapp.messenger.views.MessengerParticipantListAdapterItem
    public MessengerParticipantListAdapterItemType getItemViewType() {
        return MessengerParticipantListAdapterItemType.CHAT_SETTINGS;
    }

    @Override // com.oculus.panelapp.messenger.views.MessengerParticipantListAdapterItem
    public MessengerParticipant getParticipant() {
        return this.mParticipant;
    }

    public MessengerChatSettingsParticipantAdapterItem(MessengerParticipant messengerParticipant) {
        this.mParticipant = messengerParticipant;
    }

    @Override // com.oculus.panelapp.messenger.views.MessengerParticipantListAdapterItem
    public boolean equals(MessengerParticipantListAdapterItem messengerParticipantListAdapterItem) {
        if (messengerParticipantListAdapterItem.getItemViewType() != getItemViewType()) {
            return false;
        }
        return messengerParticipantListAdapterItem.getParticipant().equals(getParticipant());
    }
}
