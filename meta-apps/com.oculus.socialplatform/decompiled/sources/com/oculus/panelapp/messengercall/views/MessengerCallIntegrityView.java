package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCFacepile;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallIntegrityViewBinding;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallIntegrityView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(MessengerCallIntegrityView.class);
    public MessengerCallIntegrityViewBinding mBinding;
    public final Context mContext;
    public OCFacepile mFacepile;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallIntegrityViewModel mViewModel;

    public static /* synthetic */ void $r8$lambda$KRavSGL_gZkjeshRT9Idfe0v5uw(MessengerCallIntegrityView messengerCallIntegrityView, List list) {
    }

    private void updateProfilePictures(List<String> list) {
    }

    private void initializeCancelButton() {
        OCButton oCButton = this.mBinding.integrityCancelButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallIntegrityView.this.onCancel(view);
            }
        };
    }

    private void initializeContinueButton() {
        OCButton oCButton = this.mBinding.integrityContinueButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallIntegrityView.this.onContinue(view);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCancel(View view) {
        this.mViewModel.onDialogResult(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onContinue(View view) {
        this.mViewModel.onDialogResult(true);
    }

    public void destroy() {
        MessengerCallIntegrityViewBinding messengerCallIntegrityViewBinding = this.mBinding;
        OCButton oCButton = messengerCallIntegrityViewBinding.integrityCancelButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = messengerCallIntegrityViewBinding.integrityContinueButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        MessengerCallIntegrityViewModel messengerCallIntegrityViewModel = this.mViewModel;
        messengerCallIntegrityViewModel.mProfilePictureUrlListener = null;
        messengerCallIntegrityViewModel.destroy();
    }

    @Initializer
    public void initialize(IMessengerCallPanelApp iMessengerCallPanelApp, MessengerCallIntegrityViewBinding messengerCallIntegrityViewBinding, MessengerCallIntegrityViewModel messengerCallIntegrityViewModel, OCFacepile oCFacepile) {
        this.mBinding = messengerCallIntegrityViewBinding;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mViewModel = messengerCallIntegrityViewModel;
        this.mFacepile = oCFacepile;
        messengerCallIntegrityViewBinding.setViewModel(messengerCallIntegrityViewModel);
        this.mViewModel.mProfilePictureUrlListener = new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityView$$ExternalSyntheticLambda2
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
            }
        };
        this.mFacepile.initialize();
        initializeCancelButton();
        initializeContinueButton();
    }

    public MessengerCallIntegrityView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }
}
