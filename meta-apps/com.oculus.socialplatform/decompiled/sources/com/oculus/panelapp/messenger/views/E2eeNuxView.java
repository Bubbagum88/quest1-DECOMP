package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeNuxBinding;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import com.oculus.panelapp.messenger.views.E2eeNuxView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class E2eeNuxView extends ConstraintLayout {
    public static final String END_TO_END_ENCRYPTION_LEARN_MORE = "https://www.facebook.com/help/messenger-app/786613221989782?ref=learn_more";
    public static final String TAG = LoggingUtil.tag(E2eeNuxView.class);

    @VisibleForTesting
    public AnytimeTabletMessengerE2eeNuxBinding mBinding;
    public MessengerPanelApp mPanelApp;
    public E2eeNuxViewModel mViewModel;

    @FunctionalInterface
    public interface OnOkButtonClickListener {
        void onOkButtonClick();
    }

    private void bindLearnMoreBtn() {
        OCButton oCButton = this.mBinding.learnMoreBtn;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.E2eeNuxView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                E2eeNuxView.this.m426x3e2ba83e(view);
            }
        };
    }

    private void bindOkBtn(final OnOkButtonClickListener onOkButtonClickListener) {
        OCButton oCButton = this.mBinding.okBtn;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.E2eeNuxView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                E2eeNuxView.OnOkButtonClickListener.this.onOkButtonClick();
            }
        };
    }

    private void setParticipantName(List<MessengerParticipant> list) {
        MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(C1Gc.A0a(this.mPanelApp).getUserID(), list);
        this.mViewModel.setParticipantName(otherThreadParticipant.getName() == null ? "" : otherThreadParticipant.getName());
    }

    public void hide() {
        this.mBinding.e2eeNux.setVisibility(8);
    }

    /* renamed from: lambda$bindLearnMoreBtn$1$com-oculus-panelapp-messenger-views-E2eeNuxView, reason: not valid java name */
    public /* synthetic */ void m426x3e2ba83e(View view) {
        C1Gd.A1E(ClickEventButtonId.E2EE_NUX_DIALOG_LEARN_MORE, this.mPanelApp);
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, "https://www.facebook.com/help/messenger-app/786613221989782?ref=learn_more");
    }

    public E2eeNuxView(Context context, MessengerPanelApp messengerPanelApp, E2eeNuxViewModel e2eeNuxViewModel, OnOkButtonClickListener onOkButtonClickListener) {
        super(context);
        this.mPanelApp = messengerPanelApp;
        this.mViewModel = e2eeNuxViewModel;
        AnytimeTabletMessengerE2eeNuxBinding inflate = AnytimeTabletMessengerE2eeNuxBinding.inflate(LayoutInflater.from(messengerPanelApp.getContext()), this, true);
        this.mBinding = inflate;
        inflate.setViewModel(this.mViewModel);
        bindOkBtn(onOkButtonClickListener);
        bindLearnMoreBtn();
    }

    public void show(List<MessengerParticipant> list) {
        setParticipantName(list);
        this.mBinding.e2eeNux.setVisibility(0);
    }
}
