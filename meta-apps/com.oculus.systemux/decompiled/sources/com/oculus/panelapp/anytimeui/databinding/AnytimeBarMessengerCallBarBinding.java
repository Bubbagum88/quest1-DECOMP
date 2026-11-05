package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.SeekBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarMessengerCallBarBinding extends ViewDataBinding {

    @NonNull
    public final MessengerCallBar activeCallBarMessenger;

    @NonNull
    public final Group activeCallControls;

    @NonNull
    public final OCButton callVolumeButton;

    @NonNull
    public final OCButton endMessengerCallButton;

    @Bindable
    protected MessengerCallBarViewModel mViewModel;

    @NonNull
    public final OCButton messengerCallButton;

    @NonNull
    public final LinearLayout messengerMicSwitcherControls;

    @NonNull
    public final OCButton messengerMuteAudio;

    @NonNull
    public final OCButton messengerUseAppAudio;

    @NonNull
    public final OCButton messengerUseCallAudio;

    @NonNull
    public final OCBackButton volumeAdjustmentBackButton;

    @NonNull
    public final Group volumeAdjustmentControls;

    @NonNull
    public final SeekBar volumeAdjustmentSeekbar;

    @NonNull
    public final ImageView volumeAdjustmentSeekbarIcon;

    @NonNull
    public final Group volumeButtonGroup;

    public abstract void setViewModel(@Nullable MessengerCallBarViewModel messengerCallBarViewModel);

    protected AnytimeBarMessengerCallBarBinding(Object obj, View view, int i, MessengerCallBar messengerCallBar, Group group, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, LinearLayout linearLayout, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6, OCBackButton oCBackButton, Group group2, SeekBar seekBar, ImageView imageView, Group group3) {
        super(obj, view, i);
        this.activeCallBarMessenger = messengerCallBar;
        this.activeCallControls = group;
        this.callVolumeButton = oCButton;
        this.endMessengerCallButton = oCButton2;
        this.messengerCallButton = oCButton3;
        this.messengerMicSwitcherControls = linearLayout;
        this.messengerMuteAudio = oCButton4;
        this.messengerUseAppAudio = oCButton5;
        this.messengerUseCallAudio = oCButton6;
        this.volumeAdjustmentBackButton = oCBackButton;
        this.volumeAdjustmentControls = group2;
        this.volumeAdjustmentSeekbar = seekBar;
        this.volumeAdjustmentSeekbarIcon = imageView;
        this.volumeButtonGroup = group3;
    }

    @Nullable
    public MessengerCallBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static AnytimeBarMessengerCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarMessengerCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarMessengerCallBarBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_messenger_call_bar, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarMessengerCallBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarMessengerCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarMessengerCallBarBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_messenger_call_bar, null, false, obj);
    }

    public static AnytimeBarMessengerCallBarBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarMessengerCallBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarMessengerCallBarBinding) bind(obj, view, R.layout.anytime_bar_messenger_call_bar);
    }
}
