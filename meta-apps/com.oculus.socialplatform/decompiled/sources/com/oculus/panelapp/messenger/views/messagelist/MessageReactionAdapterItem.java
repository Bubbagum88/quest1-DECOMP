package com.oculus.panelapp.messenger.views.messagelist;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerReaction;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageReactionAdapterItem implements MessageReactionsListAdapterItem {
    public MessengerReaction mReaction;

    @Override // com.oculus.panelapp.messenger.views.messagelist.MessageReactionsListAdapterItem
    public boolean equals(MessageReactionsListAdapterItem messageReactionsListAdapterItem) {
        if (messageReactionsListAdapterItem == null || messageReactionsListAdapterItem.getItemViewType() == getItemViewType()) {
            return ((MessageReactionAdapterItem) messageReactionsListAdapterItem).mReaction.equals(this.mReaction);
        }
        return false;
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.MessageReactionsListAdapterItem
    public long getID() {
        return this.mReaction.hashCode();
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.MessageReactionsListAdapterItem
    public MessageReactionsListAdapterItemType getItemViewType() {
        return MessageReactionsListAdapterItemType.USER;
    }

    public MessengerReaction getReaction() {
        return this.mReaction;
    }

    public MessageReactionAdapterItem(MessengerReaction messengerReaction) {
        this.mReaction = messengerReaction;
    }
}
