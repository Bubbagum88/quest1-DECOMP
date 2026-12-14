package com.oculus.panelapp.messenger.views.messagelist;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsItemBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageReactionsListItemViewHolder extends C4Y1 {
    public AnytimeTabletMessengerMessageReactionsItemBinding mBinding;

    public MessageReactionsListItemViewHolder(AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding) {
        super(anytimeTabletMessengerMessageReactionsItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerMessageReactionsItemBinding;
    }

    public void setReaction(MessengerReaction messengerReaction) {
        this.mBinding.setReaction(messengerReaction);
    }
}
