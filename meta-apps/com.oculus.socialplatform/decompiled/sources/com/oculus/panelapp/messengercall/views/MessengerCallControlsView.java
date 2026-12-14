package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.SeekBar;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.ui.MicSwitcher;
import com.oculus.panelapp.messengercall.util.OutsideClickHandler;
import com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallControlsViewBinding;
import com.oculus.tablet.ui.Seekbar;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Consumer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallControlsView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(MessengerCallHeaderView.class);
    public MessengerCallControlsViewBinding mBinding;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public OutsideClickHandler mOutsideClickHandler;
    public IMessengerCallPanelApp mPanelApp;

    @Nullable
    public OCTooltip mTooltip;
    public MessengerCallControlsViewModel mViewModel;

    private void initializeCallVolumeButton() {
        OCButton oCButton = this.mBinding.callVolumeButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallControlsView.this.m564x7bbec0db(view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerCallControlsView.this.m565x57803c9c(view, motionEvent);
            }
        };
    }

    private void initializeCallVolumeSlider() {
        this.mBinding.callVolumeSlider.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                MessengerCallControlsView messengerCallControlsView = MessengerCallControlsView.this;
                messengerCallControlsView.mDataProvider.setPlaybackVolume(messengerCallControlsView.mViewModel.convertVolumePercentToFloat(seekBar.getProgress()));
            }
        });
    }

    private void initializeMicrophoneControlsButton() {
        MessengerCallControlsViewBinding messengerCallControlsViewBinding = this.mBinding;
        OCButton oCButton = messengerCallControlsViewBinding.microphoneControlsButton;
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        oCButton.mEventHandler = iMessengerCallPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallControlsView.this.m569x5cfa6445(view);
            }
        };
        MicSwitcher micSwitcher = messengerCallControlsViewBinding.micSwitcher;
        micSwitcher.mOnAudioModeSelected = new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda9
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallControlsView.this.m570x38bbe006((Integer) obj);
            }
        };
        micSwitcher.setEventHandler(iMessengerCallPanelApp);
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerCallControlsView.this.m571x147d5bc7(view, motionEvent);
            }
        };
        this.mViewModel.mMicButtonLoadingStateListener = new MessengerCallControlsViewModel.ButtonLoadingStateListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda7
            @Override // com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel.ButtonLoadingStateListener
            public final void onLoadingStateUpdated(boolean z) {
                MessengerCallControlsView.this.m572xf03ed788(z);
            }
        };
    }

    private void initializeOutsideClick() {
        OutsideClickHandler outsideClickHandler = this.mOutsideClickHandler;
        Seekbar seekbar = this.mBinding.callVolumeSlider;
        final MessengerCallControlsViewModel messengerCallControlsViewModel = this.mViewModel;
        outsideClickHandler.addClickHandler(seekbar, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallControlsViewModel.this.dismiss();
            }
        });
        OutsideClickHandler outsideClickHandler2 = this.mOutsideClickHandler;
        MicSwitcher micSwitcher = this.mBinding.micSwitcher;
        final MessengerCallControlsViewModel messengerCallControlsViewModel2 = this.mViewModel;
        outsideClickHandler2.addClickHandler(micSwitcher, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallControlsViewModel.this.dismiss();
            }
        });
    }

    private void navigateBackViaReturnPath() {
        this.mPanelApp.actionNavigate(SystemUXRoute.fromPath(this.mViewModel.mReturnRoute), this.mViewModel.mReturnUri);
    }

    private boolean toggleTooltipFromEvent(View view, MotionEvent motionEvent, int i) {
        if (this.mTooltip == null) {
            this.mTooltip = new OCTooltip(this.mContext);
        }
        if (motionEvent.getAction() == 10) {
            this.mTooltip.dismiss();
        } else if (motionEvent.getAction() == 9) {
            this.mTooltip.configureTooltip(this.mContext.getText(i), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
            this.mTooltip.setDismissButtonVisibility(false);
            this.mTooltip.show(0, 0);
            return false;
        }
        return false;
    }

    @Cleanup
    public void destroy() {
        this.mViewModel.destroy();
        MessengerCallControlsViewBinding messengerCallControlsViewBinding = this.mBinding;
        OCButton oCButton = messengerCallControlsViewBinding.endCallButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
        OCButton oCButton2 = messengerCallControlsViewBinding.callVolumeButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        oCButton2.mOnHoverListener = null;
        OCButton oCButton3 = messengerCallControlsViewBinding.microphoneControlsButton;
        oCButton3.mEventHandler = null;
        oCButton3.mOnClickListener = null;
        oCButton3.mOnHoverListener = null;
        MicSwitcher micSwitcher = messengerCallControlsViewBinding.micSwitcher;
        micSwitcher.mOnAudioModeSelected = null;
        micSwitcher.setEventHandler(null);
        micSwitcher.destroy();
        messengerCallControlsViewBinding.callVolumeSlider.setOnSeekBarChangeListener(null);
        this.mOutsideClickHandler.removeClickHandler(this.mBinding.callVolumeSlider);
        this.mOutsideClickHandler.removeClickHandler(this.mBinding.micSwitcher);
        this.mOutsideClickHandler.destroy();
    }

    @Initializer
    public void initialize(IMessengerCallPanelApp iMessengerCallPanelApp, IMessengerCallDataProvider iMessengerCallDataProvider, MessengerCallControlsViewBinding messengerCallControlsViewBinding, MessengerCallControlsViewModel messengerCallControlsViewModel, OutsideClickHandler outsideClickHandler) {
        this.mPanelApp = iMessengerCallPanelApp;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mBinding = messengerCallControlsViewBinding;
        this.mViewModel = messengerCallControlsViewModel;
        this.mOutsideClickHandler = outsideClickHandler;
        messengerCallControlsViewBinding.setViewModel(messengerCallControlsViewModel);
        initializeCallVolumeButton();
        initializeCallVolumeSlider();
        initializeMicrophoneControlsButton();
        initializeEndCallButton();
        initializeOutsideClick();
    }

    @VisibleForTesting
    public void initializeEndCallButton() {
        OCButton oCButton = this.mBinding.endCallButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallControlsView.this.m566xa8c7a9df(view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerCallControlsView.this.m567x848925a0(view, motionEvent);
            }
        };
        this.mViewModel.mEndCallButtonLoadingStateListener = new MessengerCallControlsViewModel.ButtonLoadingStateListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsView$$ExternalSyntheticLambda6
            @Override // com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel.ButtonLoadingStateListener
            public final void onLoadingStateUpdated(boolean z) {
                MessengerCallControlsView.this.m568x604aa161(z);
            }
        };
    }

    /* renamed from: lambda$initializeCallVolumeButton$3$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m564x7bbec0db(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_VOLUME_SLIDER, SurfaceType.MESSENGER_CALL_CONTROLS);
        this.mViewModel.toggleCallVolumeSliderVisibility();
    }

    /* renamed from: lambda$initializeCallVolumeButton$4$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ boolean m565x57803c9c(View view, MotionEvent motionEvent) {
        if (this.mViewModel.mMainViewModel.mIsIntegrityWarningVisible) {
            return false;
        }
        return toggleTooltipFromEvent(view, motionEvent, com.oculus.socialplatform.R.string.messenger_call_controls_volume_tooltip);
    }

    /* renamed from: lambda$initializeEndCallButton$0$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m566xa8c7a9df(View view) {
        if (this.mViewModel.mIsEndCallButtonLoading) {
            return;
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_CONTROLS_END_CALL, SurfaceType.MESSENGER_CALL_CONTROLS);
        this.mDataProvider.endMessengerCall();
        if (this.mDataProvider.hasActiveCall()) {
            return;
        }
        navigateBackViaReturnPath();
    }

    /* renamed from: lambda$initializeEndCallButton$1$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ boolean m567x848925a0(View view, MotionEvent motionEvent) {
        if (this.mViewModel.mMainViewModel.mIsIntegrityWarningVisible) {
            return false;
        }
        return toggleTooltipFromEvent(view, motionEvent, com.oculus.socialplatform.R.string.messenger_call_controls_end_call_tooltip);
    }

    /* renamed from: lambda$initializeEndCallButton$2$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m568x604aa161(boolean z) {
        this.mBinding.endCallButton.setLoading(z);
    }

    /* renamed from: lambda$initializeMicrophoneControlsButton$5$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m569x5cfa6445(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_MIC_SWITCHER, SurfaceType.MESSENGER_CALL_CONTROLS);
        this.mViewModel.toggleMicSwitcher();
    }

    /* renamed from: lambda$initializeMicrophoneControlsButton$6$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m570x38bbe006(Integer num) {
        MessengerCallControlsViewModel messengerCallControlsViewModel = this.mViewModel;
        if (messengerCallControlsViewModel.mIsMicButtonLoading) {
            return;
        }
        int i = messengerCallControlsViewModel.mAudioState;
        IMessengerCallDataProvider iMessengerCallDataProvider = this.mDataProvider;
        int intValue = num.intValue();
        iMessengerCallDataProvider.setAudioState(intValue);
        this.mViewModel.checkIfAudioStateUpdated(i, intValue);
    }

    /* renamed from: lambda$initializeMicrophoneControlsButton$7$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ boolean m571x147d5bc7(View view, MotionEvent motionEvent) {
        if (this.mViewModel.mMainViewModel.mIsIntegrityWarningVisible) {
            return false;
        }
        return toggleTooltipFromEvent(view, motionEvent, com.oculus.socialplatform.R.string.messenger_call_controls_microphone_tooltip);
    }

    /* renamed from: lambda$initializeMicrophoneControlsButton$8$com-oculus-panelapp-messengercall-views-MessengerCallControlsView, reason: not valid java name */
    public /* synthetic */ void m572xf03ed788(boolean z) {
        this.mBinding.microphoneControlsButton.setLoading(z);
    }

    public MessengerCallControlsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }
}
