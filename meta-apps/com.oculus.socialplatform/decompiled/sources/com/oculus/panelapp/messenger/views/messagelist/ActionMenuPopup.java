package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.PopupWindow;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.ActionMenuPopupBinding;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ActionMenuPopup extends PopupWindow {
    public static final String TAG = LoggingUtil.tag(ActionMenuPopup.class);

    @Nullable
    public View mAnchorView;
    public final ActionMenuPopupBinding mBinding;
    public final int mBottomMargin;
    public final MessengerVrLogger mLogger;

    @Nullable
    public PopupWindow.OnDismissListener mOnDismissListener;

    public static /* synthetic */ boolean lambda$show$1(View view, MotionEvent motionEvent) {
        return motionEvent != null && motionEvent.getSource() == 2 && motionEvent.getAction() == 8;
    }

    public static /* synthetic */ boolean lambda$show$2(View view, MotionEvent motionEvent) {
        return true;
    }

    private void configureActionMenuButton(final MessengerPanelApp messengerPanelApp, OCButton oCButton, final String str) {
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ActionMenuPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ActionMenuPopup.this.m512x2117fb36(messengerPanelApp, str, view);
            }
        };
    }

    /* renamed from: lambda$configureActionMenuButton$0$com-oculus-panelapp-messenger-views-messagelist-ActionMenuPopup, reason: not valid java name */
    public /* synthetic */ void m512x2117fb36(MessengerPanelApp messengerPanelApp, String str, View view) {
        this.mLogger.logImpression(SurfaceType.MESSAGE_ACTION_MENU_CLICK);
        ThreadKey A0V = C1Gd.A0V(C1Gc.A0a(messengerPanelApp));
        if (C1Gc.A0a(messengerPanelApp).getInternalApi() != null) {
            C1Gc.A0a(messengerPanelApp).getInternalApi().unsendMessage(A0V, str);
        }
        dismiss();
    }

    /* renamed from: lambda$setOnDismissListener$3$com-oculus-panelapp-messenger-views-messagelist-ActionMenuPopup, reason: not valid java name */
    public /* synthetic */ void m513x32274a03() {
        View view = this.mAnchorView;
        if (view == null || this.mOnDismissListener == null) {
            return;
        }
        view.setTag(R.id.automation_attached_view_key, null);
        this.mAnchorView = null;
        this.mOnDismissListener.onDismiss();
    }

    @Override // android.widget.PopupWindow
    public void setOnDismissListener(PopupWindow.OnDismissListener onDismissListener) {
        if (onDismissListener != this.mOnDismissListener) {
            this.mOnDismissListener = onDismissListener;
            if (this.mAnchorView != null) {
                super.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ActionMenuPopup$$ExternalSyntheticLambda3
                    @Override // android.widget.PopupWindow.OnDismissListener
                    public final void onDismiss() {
                        ActionMenuPopup.this.m513x32274a03();
                    }
                });
            }
        }
    }

    public void show(View view) {
        View view2;
        this.mLogger.logImpression(SurfaceType.MESSAGE_ACTION_MENU_SHOW);
        this.mAnchorView = view;
        view.setTag(R.id.automation_attached_view_key, getContentView());
        int i = -(view.getHeight() + this.mBottomMargin + getHeight());
        int width = (view.getWidth() >> 1) - (getWidth() >> 1);
        setOutsideTouchable(true);
        setFocusable(true);
        showAsDropDown(view, width, i, 17);
        if (this.mBinding.mRoot.getRootView() == null || (view2 = this.mBinding.mRoot) == null) {
            return;
        }
        View rootView = view2.getRootView();
        rootView.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ActionMenuPopup$$ExternalSyntheticLambda1
            @Override // android.view.View.OnGenericMotionListener
            public final boolean onGenericMotion(View view3, MotionEvent motionEvent) {
                return ActionMenuPopup.lambda$show$1(view3, motionEvent);
            }
        });
        rootView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.ActionMenuPopup$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view3, MotionEvent motionEvent) {
                return true;
            }
        });
    }

    public ActionMenuPopup(Context context, MessengerPanelApp messengerPanelApp, String str) {
        ActionMenuPopupBinding inflate = ActionMenuPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        this.mLogger = messengerPanelApp.getLogger();
        this.mBottomMargin = context.getResources().getDimensionPixelSize(R.dimen.abc_edit_text_inset_top_material);
        setContentView(inflate.mRoot);
        setWidth(context.getResources().getDimensionPixelSize(R.dimen.messenger_action_menu_popup_bubble_width));
        setHeight(context.getResources().getDimensionPixelSize(R.dimen.abc_action_bar_stacked_max_height));
        setAnimationStyle(0);
        configureActionMenuButton(messengerPanelApp, inflate.unsendMessageButtonOption, str);
    }
}
