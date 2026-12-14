package com.oculus.panelapp.messenger.views;

import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCChip;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplyItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplySmallItemBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QuickReplyViewHolder extends C4Y1 {

    @Nullable
    public AnytimeTabletMessengerQuickReplyItemBinding mBinding;
    public MessengerPanelApp mPanelApp;

    @Nullable
    public AnytimeTabletMessengerQuickReplySmallItemBinding mSmallBinding;

    public QuickReplyViewHolder(AnytimeTabletMessengerQuickReplyItemBinding anytimeTabletMessengerQuickReplyItemBinding, MessengerPanelApp messengerPanelApp) {
        super(anytimeTabletMessengerQuickReplyItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerQuickReplyItemBinding;
        this.mPanelApp = messengerPanelApp;
    }

    public void bindQuickReply(String str, View.OnClickListener onClickListener) {
        AnytimeTabletMessengerQuickReplyItemBinding anytimeTabletMessengerQuickReplyItemBinding = this.mBinding;
        if (anytimeTabletMessengerQuickReplyItemBinding != null) {
            anytimeTabletMessengerQuickReplyItemBinding.setReply(str);
            OCChip oCChip = this.mBinding.quickReply;
            oCChip.mEventHandler = this.mPanelApp;
            oCChip.mOnClickListener = onClickListener;
            return;
        }
        this.mSmallBinding.setReply(str);
        OCButton oCButton = this.mSmallBinding.quickReply;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = onClickListener;
    }

    public QuickReplyViewHolder(AnytimeTabletMessengerQuickReplySmallItemBinding anytimeTabletMessengerQuickReplySmallItemBinding, MessengerPanelApp messengerPanelApp) {
        super(anytimeTabletMessengerQuickReplySmallItemBinding.mRoot);
        this.mSmallBinding = anytimeTabletMessengerQuickReplySmallItemBinding;
        this.mPanelApp = messengerPanelApp;
    }
}
