package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.PopupWindow;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsPopupBinding;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class MessageReactionsPopup extends PopupWindow {
    public static final String TAG = LoggingUtil.tag(MessageReactionsPopup.class);
    public MessageReactionsListAdapter mAdapter;
    public AnytimeTabletMessengerMessageReactionsPopupBinding mBinding;
    public MessengerPanelApp mPanelApp;

    public void destroy() {
        OCButton oCButton = this.mBinding.closeButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        setOnDismissListener(null);
    }

    /* renamed from: lambda$setOnDismissListener$1$com-oculus-panelapp-messenger-views-messagelist-MessageReactionsPopup, reason: not valid java name */
    public /* synthetic */ void m527x318218d3(PopupWindow.OnDismissListener onDismissListener) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_REACTIONS_DETAILS_CLOSE, SurfaceType.FB_MESSENGER_REACTIONS_DETAILS);
        onDismissListener.onDismiss();
    }

    @Override // android.widget.PopupWindow
    public void setOnDismissListener(final PopupWindow.OnDismissListener onDismissListener) {
        super.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessageReactionsPopup$$ExternalSyntheticLambda1
            @Override // android.widget.PopupWindow.OnDismissListener
            public final void onDismiss() {
                MessageReactionsPopup.this.m527x318218d3(onDismissListener);
            }
        });
    }

    public MessageReactionsPopup(Context context, MessengerPanelApp messengerPanelApp) {
        this.mPanelApp = messengerPanelApp;
        AnytimeTabletMessengerMessageReactionsPopupBinding inflate = AnytimeTabletMessengerMessageReactionsPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        setContentView(inflate.mRoot);
        setAnimationStyle(0);
        setHeight(-2);
        MessageReactionsListAdapter messageReactionsListAdapter = new MessageReactionsListAdapter(context);
        this.mAdapter = messageReactionsListAdapter;
        messageReactionsListAdapter.setHasStableIds(true);
        this.mBinding.reactionsList.setAdapter(messageReactionsListAdapter);
        OCButton oCButton = this.mBinding.closeButton;
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessageReactionsPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessageReactionsPopup.this.dismiss();
            }
        };
    }

    private int getWidth(Context context, int i) {
        return i - (C1Gc.A03(context) << 1);
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-messagelist-MessageReactionsPopup, reason: not valid java name */
    public /* synthetic */ void m526x9616a9db(View view) {
        dismiss();
    }

    public void show(Context context, View view, int i, int i2, int i3, MessengerReaction[] messengerReactionArr) {
        setWidth(i - (C1Gc.A03(context) << 1));
        this.mPanelApp.getLogger().logImpression(SurfaceType.FB_MESSENGER_REACTIONS_DETAILS);
        long parseLong = Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
        ArrayList A0n = AnonymousClass001.A0n(messengerReactionArr.length);
        for (MessengerReaction messengerReaction : messengerReactionArr) {
            if (messengerReaction.getActorId() == parseLong) {
                A0n.add(0, new MessageReactionAdapterItem(messengerReaction));
            } else {
                A0n.add(new MessageReactionAdapterItem(messengerReaction));
            }
        }
        this.mAdapter.submitList(A0n);
        setOutsideTouchable(true);
        setFocusable(true);
        showAsDropDown(view, i2, i3);
    }
}
