package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.content.res.Resources;
import android.view.MotionEvent;
import android.view.View;
import android.widget.PopupWindow;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import java.util.Optional;

/* loaded from: classes2.dex */
public class ReactionPillCallback implements BaseMessageBubbleViewHolder.MessageBubbleCallbacks {
    public static final String TAG = LoggingUtil.tag(ReactionPillCallback.class);
    public final AnytimeTabletMessengerThreadViewBinding mBinding;
    public final ComposerBar mComposerBar;
    public final Context mContext;
    public final MessengerPanelApp mPanelApp;
    public final MessageReactionsPopup mPopup;

    public static /* synthetic */ boolean lambda$new$1(View view, MotionEvent motionEvent) {
        return true;
    }

    public void destroy() {
        this.mPopup.destroy();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-messagelist-ReactionPillCallback, reason: not valid java name */
    public /* synthetic */ void m530x75178c95() {
        this.mBinding.messageList.suppressLayout(false);
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.MessageBubbleCallbacks
    public void onReactionsPillClick(MessageAdapterItem messageAdapterItem) {
        if (this.mPopup.isShowing()) {
            return;
        }
        this.mPanelApp.onButtonClick();
        this.mBinding.messageList.suppressLayout(true);
        Optional<MessengerReaction[]> reactions = messageAdapterItem.getMessage().getReactions();
        if (reactions.isPresent()) {
            Resources resources = this.mContext.getResources();
            int[] iArr = new int[2];
            this.mComposerBar.getLocationInWindow(iArr);
            int dimensionPixelSize = iArr[1] - resources.getDimensionPixelSize(R.dimen.messenger_tablet_reactions_details_height);
            int left = this.mBinding.messageList.getLeft() + resources.getDimensionPixelSize(R.dimen.banner_margin);
            MessageReactionsPopup messageReactionsPopup = this.mPopup;
            Context context = this.mContext;
            AnytimeTabletMessengerThreadViewBinding anytimeTabletMessengerThreadViewBinding = this.mBinding;
            messageReactionsPopup.show(context, anytimeTabletMessengerThreadViewBinding.mRoot, anytimeTabletMessengerThreadViewBinding.messageList.getWidth(), left, dimensionPixelSize, reactions.get());
        }
    }

    public ReactionPillCallback(AnytimeTabletMessengerThreadViewBinding anytimeTabletMessengerThreadViewBinding, MessengerPanelApp messengerPanelApp, Context context, ComposerBar composerBar, MessageReactionsPopup messageReactionsPopup) {
        this.mBinding = anytimeTabletMessengerThreadViewBinding;
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
        this.mComposerBar = composerBar;
        this.mPopup = messageReactionsPopup;
        messageReactionsPopup.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ReactionPillCallback$$ExternalSyntheticLambda1
            @Override // android.widget.PopupWindow.OnDismissListener
            public final void onDismiss() {
                ReactionPillCallback.this.m530x75178c95();
            }
        });
        messageReactionsPopup.getContentView().setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ReactionPillCallback$$ExternalSyntheticLambda0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return true;
            }
        });
    }
}
