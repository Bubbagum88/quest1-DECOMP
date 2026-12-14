package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerParticipant;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerParticipantListAdapterItem {
    boolean equals(MessengerParticipantListAdapterItem messengerParticipantListAdapterItem);

    MessengerParticipantListAdapterItemType getItemViewType();

    MessengerParticipant getParticipant();
}
