package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.PopupWindow;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.MessageReactionsSummaryPopupBinding;
import com.oculus.socialplatform.R;
import java.util.Arrays;
import java.util.Optional;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageReactionsSummaryPopup extends PopupWindow {
    public static final String TAG = "MessageReactionsSummaryPopup";
    public final MessageReactionsSummaryPopupBinding mBinding;
    public MessengerPanelApp mPanelApp;
    public Resources mResources;
    public final MessengerReactionsSummaryViewModel mViewModel;

    private int getPopupViewHeight(int i) {
        if (i > 3) {
            return this.mResources.getDimensionPixelSize(R.dimen.messenger_reactions_summary_view_max_height);
        }
        return (C1Gf.A01(this.mResources) * i) + (this.mResources.getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material) << 1) + (this.mResources.getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material) * (i - 1));
    }

    public void configure(Context context) {
        setContentView(this.mBinding.mRoot);
        setAnimationStyle(0);
        setHeight(-2);
        setWidth(this.mResources.getDimensionPixelSize(R.dimen.messenger_reactions_summary_view_width));
        setBackgroundDrawable(context.getDrawable(R.drawable.anytime_tablet_messenger_message_reactions_summary_popup));
    }

    public void show(final View view, View view2, MessageAdapterItem messageAdapterItem) {
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_REACTIONS_READ_TOOLTIP)) {
            this.mPanelApp.getLogger().logImpression(SurfaceType.FB_MESSENGER_REACTIONS_SUMMARY);
            setTouchInterceptor(new View.OnTouchListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessageReactionsSummaryPopup$$ExternalSyntheticLambda0
                @Override // android.view.View.OnTouchListener
                public final boolean onTouch(View view3, MotionEvent motionEvent) {
                    return MessageReactionsSummaryPopup.this.m528x7475b540(view, view3, motionEvent);
                }
            });
            Optional<MessengerReaction[]> reactions = messageAdapterItem.getMessage().getReactions();
            if (!reactions.isPresent() || reactions.get().length == 0) {
                return;
            }
            this.mViewModel.setReactions(Arrays.asList(reactions.get()));
            positionAndShow(view, view2, reactions.get());
        }
    }

    public MessageReactionsSummaryPopup(Context context, MessengerPanelApp messengerPanelApp) {
        super(context);
        this.mPanelApp = messengerPanelApp;
        this.mResources = context.getResources();
        MessageReactionsSummaryPopupBinding inflate = MessageReactionsSummaryPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        MessengerReactionsSummaryViewModel messengerReactionsSummaryViewModel = new MessengerReactionsSummaryViewModel(context, this.mPanelApp);
        this.mViewModel = messengerReactionsSummaryViewModel;
        inflate.setViewModel(messengerReactionsSummaryViewModel);
        configure(context);
    }

    private void positionAndShow(View view, View view2, MessengerReaction[] messengerReactionArr) {
        View rootView = view.getRootView();
        int[] iArr = new int[2];
        rootView.getLocationInWindow(iArr);
        int[] iArr2 = new int[2];
        view.getLocationInWindow(iArr2);
        int[] iArr3 = new int[2];
        view2.getLocationInWindow(iArr3);
        int dimensionPixelSize = this.mResources.getDimensionPixelSize(R.dimen.messenger_reactions_summary_view_width);
        int popupViewHeight = getPopupViewHeight(messengerReactionArr.length);
        int width = view.getWidth();
        int height = view.getHeight();
        int dimensionPixelSize2 = this.mResources.getDimensionPixelSize(R.dimen.banner_margin) + this.mResources.getDimensionPixelSize(R.dimen.abc_dialog_padding_material) + this.mResources.getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material);
        int dimensionPixelSize3 = this.mResources.getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material);
        int round = Math.round((dimensionPixelSize / 2.0f) - (width / 2.0f));
        boolean A1V = C1Ge.A1V((iArr2[0] - iArr3[0]) - dimensionPixelSize2, round);
        boolean A1V2 = C1Ge.A1V(((iArr[0] + rootView.getWidth()) - iArr2[0]) - width, round);
        int i = -dimensionPixelSize3;
        if (A1V) {
            if (!A1V2) {
                round = (dimensionPixelSize - width) - dimensionPixelSize3;
            }
            i = -round;
        }
        boolean z = iArr2[1] - iArr[1] > popupViewHeight;
        int dimensionPixelSize4 = this.mResources.getDimensionPixelSize(R.dimen.abc_control_corner_material);
        int i2 = -(height + popupViewHeight + dimensionPixelSize4);
        if (z) {
            dimensionPixelSize4 = i2;
        }
        showAsDropDown(view, i, dimensionPixelSize4);
    }

    /* renamed from: lambda$show$0$com-oculus-panelapp-messenger-views-messagelist-MessageReactionsSummaryPopup, reason: not valid java name */
    public /* synthetic */ boolean m528x7475b540(View view, View view2, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 0) {
            return false;
        }
        view.performClick();
        dismiss();
        return false;
    }
}
