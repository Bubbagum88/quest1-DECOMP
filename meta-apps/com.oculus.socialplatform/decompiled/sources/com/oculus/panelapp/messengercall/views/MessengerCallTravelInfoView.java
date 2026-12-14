package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.View;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallTravelInfoViewBinding;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C0Eg;
import kotlin.C0P1;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallTravelInfoView extends LifecycleAwareBaseView {
    public static final String TAG = LoggingUtil.tag(MessengerCallTravelInfoView.class);
    public MessengerCallTravelInfoViewBinding mBinding;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallTravelInfoViewModel mViewModel;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(String str) {
    }

    private void initializeIconImage() {
        if (this.mDataProvider.isTravelEnabled()) {
            this.mViewModel.mGroupLaunchLocationIconUri.A06(this, new C0Eg<String>() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoView.1
                @Override // kotlin.C0Eg
                public void onChanged(String str) {
                    C0P1.A01(MessengerCallTravelInfoView.TAG, "initializeIconImage changed");
                    if (TextUtils.isEmpty(str)) {
                        return;
                    }
                    MessengerCallTravelInfoView.this.mPanelApp.getImageHandler().loadToView(str, MessengerCallTravelInfoView.this.mBinding.presenceImage.getLayoutParams().width, MessengerCallTravelInfoView.this.mBinding.presenceImage.getLayoutParams().height, MessengerCallTravelInfoView.this.mBinding.presenceImage);
                }
            });
        }
    }

    private void initializeTravelBarButtons() {
        if (this.mDataProvider.isTravelEnabled()) {
            MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding = this.mBinding;
            OCButton oCButton = messengerCallTravelInfoViewBinding.primaryTravelBarButton;
            IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
            oCButton.mEventHandler = iMessengerCallPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MessengerCallTravelInfoView.this.mViewModel.performPrimaryTravelBarAction();
                }
            };
            OCButton oCButton2 = messengerCallTravelInfoViewBinding.secondaryTravelBarButton;
            oCButton2.mEventHandler = iMessengerCallPanelApp;
            oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MessengerCallTravelInfoView.this.mViewModel.performSecondaryTravelBarAction();
                }
            };
        }
    }

    public MessengerCallTravelInfoViewModel getViewModel() {
        return this.mViewModel;
    }

    /* renamed from: lambda$initializeTravelBarButtons$0$com-oculus-panelapp-messengercall-views-MessengerCallTravelInfoView, reason: not valid java name */
    public /* synthetic */ void m595xcc1df148(View view) {
        this.mViewModel.performPrimaryTravelBarAction();
    }

    /* renamed from: lambda$initializeTravelBarButtons$1$com-oculus-panelapp-messengercall-views-MessengerCallTravelInfoView, reason: not valid java name */
    public /* synthetic */ void m596xbd6f80c9(View view) {
        this.mViewModel.performSecondaryTravelBarAction();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Initializer
    public void onCreateView(AndroidPanelApp androidPanelApp, C3xa c3xa) {
        this.mPanelApp = (IMessengerCallPanelApp) androidPanelApp;
        MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding = (MessengerCallTravelInfoViewBinding) c3xa;
        this.mBinding = messengerCallTravelInfoViewBinding;
        messengerCallTravelInfoViewBinding.setLifecycleOwner(this);
        MessengerCallTravelInfoViewModel messengerCallTravelInfoViewModel = (MessengerCallTravelInfoViewModel) acquireViewModel(MessengerCallTravelInfoViewModel.class, new MessengerCallTravelInfoViewModelFactory(this.mContext, this.mDataProvider, this.mPanelApp));
        this.mViewModel = messengerCallTravelInfoViewModel;
        this.mBinding.setViewModel(messengerCallTravelInfoViewModel);
        initializeIconImage();
        initializeTravelBarButtons();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Cleanup
    public void onDestroyView() {
        MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding = this.mBinding;
        OCButton oCButton = messengerCallTravelInfoViewBinding.primaryTravelBarButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = messengerCallTravelInfoViewBinding.secondaryTravelBarButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
    }

    @Initializer
    public void setDataProvider(IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mDataProvider = iMessengerCallDataProvider;
    }

    public MessengerCallTravelInfoView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }
}
