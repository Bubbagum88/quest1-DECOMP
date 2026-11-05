package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSlider;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarPartiesCallBarBinding extends ViewDataBinding {

    @NonNull
    public final PartiesCallBar activeCallBar;

    @NonNull
    public final OCButton activeCallButton;

    @NonNull
    public final Group activeCallControls;

    @NonNull
    public final OCButton callVolumeButton;

    @NonNull
    public final OCButton endCallButton;

    @Bindable
    protected PartiesCallBarViewModel mViewModel;

    @NonNull
    public final OCButton microphoneAppChatButton;

    @NonNull
    public final LinearLayout microphoneControlsBacking;

    @NonNull
    public final OCButton microphoneMuteButton;

    @NonNull
    public final OCButton microphonePartyChatButton;

    @NonNull
    public final OCBackButton volumeAdjustmentBackButton;

    @NonNull
    public final Group volumeAdjustmentControls;

    @NonNull
    public final OCSlider volumeAdjustmentSeekbar;

    @NonNull
    public final Group volumeButtonGroup;

    public abstract void setViewModel(@Nullable PartiesCallBarViewModel partiesCallBarViewModel);

    protected AnytimeBarPartiesCallBarBinding(Object obj, View view, int i, PartiesCallBar partiesCallBar, OCButton oCButton, Group group, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, LinearLayout linearLayout, OCButton oCButton5, OCButton oCButton6, OCBackButton oCBackButton, Group group2, OCSlider oCSlider, Group group3) {
        super(obj, view, i);
        this.activeCallBar = partiesCallBar;
        this.activeCallButton = oCButton;
        this.activeCallControls = group;
        this.callVolumeButton = oCButton2;
        this.endCallButton = oCButton3;
        this.microphoneAppChatButton = oCButton4;
        this.microphoneControlsBacking = linearLayout;
        this.microphoneMuteButton = oCButton5;
        this.microphonePartyChatButton = oCButton6;
        this.volumeAdjustmentBackButton = oCBackButton;
        this.volumeAdjustmentControls = group2;
        this.volumeAdjustmentSeekbar = oCSlider;
        this.volumeButtonGroup = group3;
    }

    @Nullable
    public PartiesCallBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static AnytimeBarPartiesCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarPartiesCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarPartiesCallBarBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_parties_call_bar, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarPartiesCallBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarPartiesCallBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarPartiesCallBarBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_parties_call_bar, null, false, obj);
    }

    public static AnytimeBarPartiesCallBarBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarPartiesCallBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarPartiesCallBarBinding) bind(obj, view, R.layout.anytime_bar_parties_call_bar);
    }
}
