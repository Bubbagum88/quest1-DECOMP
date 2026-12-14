package com.oculus.panelapp.messengercall.ui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.messengercall.ui.databinding.MessengerCallMicSwitcherBinding;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MicSwitcher extends FrameLayout {
    public MessengerCallMicSwitcherBinding mBinding;

    @Nullable
    public Consumer<Integer> mOnAudioModeSelected;
    public MicSwitcherViewModel mViewModel;

    /* renamed from: lambda$initiateButtons$1$com-oculus-panelapp-messengercall-ui-MicSwitcher, reason: not valid java name */
    public /* synthetic */ void m557xcc9f72cf(View view) {
        onClick(2);
    }

    /* renamed from: lambda$initiateButtons$2$com-oculus-panelapp-messengercall-ui-MicSwitcher, reason: not valid java name */
    public /* synthetic */ void m558xbe4918ee(View view) {
        onClick(1);
    }

    private void initiateButtons() {
        MessengerCallMicSwitcherBinding messengerCallMicSwitcherBinding = this.mBinding;
        messengerCallMicSwitcherBinding.muteAudio.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.ui.MicSwitcher$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MicSwitcher.this.m556xdaf5ccb0(view);
            }
        };
        messengerCallMicSwitcherBinding.useAppAudio.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.ui.MicSwitcher$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MicSwitcher.this.m557xcc9f72cf(view);
            }
        };
        messengerCallMicSwitcherBinding.useCallAudio.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.ui.MicSwitcher$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MicSwitcher.this.m558xbe4918ee(view);
            }
        };
    }

    private void onClick(int i) {
        Consumer<Integer> consumer = this.mOnAudioModeSelected;
        if (consumer != null) {
            consumer.accept(Integer.valueOf(i));
        }
    }

    @Cleanup
    public void destroy() {
        MessengerCallMicSwitcherBinding messengerCallMicSwitcherBinding = this.mBinding;
        OCButton oCButton = messengerCallMicSwitcherBinding.muteAudio;
        oCButton.mOnClickListener = null;
        oCButton.mEventHandler = null;
        OCButton oCButton2 = messengerCallMicSwitcherBinding.useAppAudio;
        oCButton2.mOnClickListener = null;
        oCButton2.mEventHandler = null;
        OCButton oCButton3 = messengerCallMicSwitcherBinding.useCallAudio;
        oCButton3.mOnClickListener = null;
        oCButton3.mEventHandler = null;
    }

    /* renamed from: lambda$initiateButtons$0$com-oculus-panelapp-messengercall-ui-MicSwitcher, reason: not valid java name */
    public /* synthetic */ void m556xdaf5ccb0(View view) {
        int i;
        MicSwitcherViewModel micSwitcherViewModel = this.mViewModel;
        int i2 = micSwitcherViewModel.mAudioState;
        if (i2 == 0) {
            i = micSwitcherViewModel.mLastActiveAudioState;
        } else {
            micSwitcherViewModel.mLastActiveAudioState = i2;
            i = 0;
        }
        onClick(i);
    }

    public void setAudioState(int i) {
        this.mViewModel.setAudioState(i);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        MessengerCallMicSwitcherBinding messengerCallMicSwitcherBinding = this.mBinding;
        messengerCallMicSwitcherBinding.muteAudio.mEventHandler = oCEventHandler;
        messengerCallMicSwitcherBinding.useAppAudio.mEventHandler = oCEventHandler;
        messengerCallMicSwitcherBinding.useCallAudio.mEventHandler = oCEventHandler;
    }

    public void setOnAudioModeSelectedListener(@Nullable Consumer<Integer> consumer) {
        this.mOnAudioModeSelected = consumer;
    }

    public MicSwitcher(@NonNull Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        MessengerCallMicSwitcherBinding inflate = MessengerCallMicSwitcherBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        MicSwitcherViewModel micSwitcherViewModel = new MicSwitcherViewModel(context);
        this.mViewModel = micSwitcherViewModel;
        inflate.setViewModel(micSwitcherViewModel);
        initiateButtons();
    }

    public MicSwitcher(@NonNull Context context) {
        this(context, null);
    }

    public MicSwitcher(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public MicSwitcher(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
