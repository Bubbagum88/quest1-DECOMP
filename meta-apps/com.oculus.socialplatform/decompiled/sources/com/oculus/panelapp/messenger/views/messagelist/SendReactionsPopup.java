package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.PopupWindow;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.databinding.SendReactionsPopupBinding;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendReactionsPopup extends PopupWindow {
    public static final String TAG = LoggingUtil.tag(SendReactionsPopup.class);

    @Nullable
    public View mAnchorView;
    public SendReactionsPopupBinding mBinding;
    public final int mBottomMargin;
    public MessengerVrLogger mLogger;

    @Nullable
    public PopupWindow.OnDismissListener mOnDismissListener;

    public SendReactionsPopup(Context context, MessengerPanelApp messengerPanelApp, String str, long j, String str2) {
        this.mBinding = SendReactionsPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mLogger = messengerPanelApp.getLogger();
        this.mBottomMargin = C1Gd.A02(context);
        setContentView(this.mBinding.mRoot);
        setWidth(context.getResources().getDimensionPixelSize(R.dimen.messenger_send_reactions_popup_width));
        setHeight(context.getResources().getDimensionPixelSize(R.dimen.anytime_tablet_common_rectangular_button_height));
        setAnimationStyle(0);
        OCButton oCButton = this.mBinding.sendReactionsButton0;
        configureSendReactionButton(messengerPanelApp, oCButton, str, j, str2.equals(oCButton.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_0);
        OCButton oCButton2 = this.mBinding.sendReactionsButton1;
        configureSendReactionButton(messengerPanelApp, oCButton2, str, j, str2.equals(oCButton2.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_1);
        OCButton oCButton3 = this.mBinding.sendReactionsButton2;
        configureSendReactionButton(messengerPanelApp, oCButton3, str, j, str2.equals(oCButton3.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_2);
        OCButton oCButton4 = this.mBinding.sendReactionsButton3;
        configureSendReactionButton(messengerPanelApp, oCButton4, str, j, str2.equals(oCButton4.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_3);
        OCButton oCButton5 = this.mBinding.sendReactionsButton4;
        configureSendReactionButton(messengerPanelApp, oCButton5, str, j, str2.equals(oCButton5.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_4);
        OCButton oCButton6 = this.mBinding.sendReactionsButton5;
        configureSendReactionButton(messengerPanelApp, oCButton6, str, j, str2.equals(oCButton6.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_5);
        OCButton oCButton7 = this.mBinding.sendReactionsButton6;
        configureSendReactionButton(messengerPanelApp, oCButton7, str, j, str2.equals(oCButton7.getText()), ClickEventButtonId.MESSENGER_SEND_REACTIONS_REACTION_6);
    }

    private void configureSendReactionButton(final MessengerPanelApp messengerPanelApp, final OCButton oCButton, final String str, final long j, final boolean z, final ClickEventButtonId clickEventButtonId) {
        oCButton.setSelected(z);
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SendReactionsPopup.this.m531x9f5e660f(messengerPanelApp, z, oCButton, str, j, clickEventButtonId, view);
            }
        };
    }

    public static /* synthetic */ boolean lambda$show$2(View view, MotionEvent motionEvent) {
        return true;
    }

    /* renamed from: lambda$setOnDismissListener$3$com-oculus-panelapp-messenger-views-messagelist-SendReactionsPopup, reason: not valid java name */
    public /* synthetic */ void m532x7353ac7e() {
        this.mAnchorView.setTag(R.id.automation_attached_view_key, null);
        this.mAnchorView = null;
        this.mOnDismissListener.onDismiss();
    }

    @Override // android.widget.PopupWindow
    public void setOnDismissListener(PopupWindow.OnDismissListener onDismissListener) {
        if (onDismissListener != this.mOnDismissListener) {
            this.mOnDismissListener = onDismissListener;
            super.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup$$ExternalSyntheticLambda3
                @Override // android.widget.PopupWindow.OnDismissListener
                public final void onDismiss() {
                    SendReactionsPopup.this.m532x7353ac7e();
                }
            });
        }
    }

    public void show(View view, boolean z) {
        this.mLogger.logImpression(SurfaceType.SEND_REACTION_MENU);
        this.mAnchorView = view;
        view.setTag(R.id.automation_attached_view_key, getContentView());
        int i = -(view.getHeight() + this.mBottomMargin + getHeight());
        setOutsideTouchable(true);
        setFocusable(true);
        showAsDropDown(view, 0, i, z ? 5 : 3);
        View rootView = this.mBinding.mRoot.getRootView();
        rootView.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup$$ExternalSyntheticLambda1
            @Override // android.view.View.OnGenericMotionListener
            public final boolean onGenericMotion(View view2, MotionEvent motionEvent) {
                return SendReactionsPopup.lambda$show$1(view2, motionEvent);
            }
        });
        rootView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                return true;
            }
        });
    }

    public static /* synthetic */ boolean lambda$show$1(View view, MotionEvent motionEvent) {
        return motionEvent.getSource() == 2 && motionEvent.getAction() == 8;
    }

    /* renamed from: lambda$configureSendReactionButton$0$com-oculus-panelapp-messenger-views-messagelist-SendReactionsPopup, reason: not valid java name */
    public /* synthetic */ void m531x9f5e660f(MessengerPanelApp messengerPanelApp, final boolean z, OCButton oCButton, String str, long j, final ClickEventButtonId clickEventButtonId, View view) {
        final long currentTimeMillis = System.currentTimeMillis();
        messengerPanelApp.getAPIManager().sendMessageReaction(z ? "" : oCButton.getText().toString(), str, j, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                Log.e(SendReactionsPopup.TAG, "Send reaction failed");
                SendReactionsPopup.this.mLogger.logActionFailure(z ? ActionId.REACTION_UNSEND : ActionId.REACTION_SEND, clickEventButtonId, SurfaceType.SEND_REACTION_MENU, str3, "encryption_type", EncryptionType.OPEN.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                SendReactionsPopup.this.mLogger.logActionSuccess(z ? ActionId.REACTION_UNSEND : ActionId.REACTION_SEND, clickEventButtonId, SurfaceType.SEND_REACTION_MENU, "encryption_type", EncryptionType.OPEN.toString());
            }
        }, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup.2
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                Log.e(SendReactionsPopup.TAG, "Update current thread failed (from reactions send)");
                SendReactionsPopup.this.mLogger.logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.SEND_REACTION_MENU, str3, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.OPEN.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                SendReactionsPopup.this.mLogger.logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.SEND_REACTION_MENU, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.OPEN.toString());
            }
        });
        dismiss();
    }
}
