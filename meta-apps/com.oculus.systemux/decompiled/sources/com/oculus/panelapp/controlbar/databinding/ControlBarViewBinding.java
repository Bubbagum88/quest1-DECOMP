package com.oculus.panelapp.controlbar.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controlbar.ControlBarQdsStyleManager;
import com.oculus.panelapp.controlbar.ControlBarView;
import com.oculus.panelapp.controlbar.ControlBarViewModel;
import com.oculus.panelapp.controlbar.R;

/* loaded from: classes2.dex */
public abstract class ControlBarViewBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView appDisplayName;

    @NonNull
    public final OCButton backButton;

    @NonNull
    public final Space blankMiddleSpace;

    @NonNull
    public final OCButton castMenuButton;

    @NonNull
    public final OCButton closeButton;

    @NonNull
    public final ControlBarView controlBar;

    @Bindable
    protected ControlBarQdsStyleManager mQdsStyleManager;

    @Bindable
    protected ControlBarViewModel mViewModel;

    @NonNull
    public final OCButton minimizeButton;

    @NonNull
    public final OCButton overflowMenuButton;

    @NonNull
    public final OCButton pinButton;

    public abstract void setQdsStyleManager(@Nullable ControlBarQdsStyleManager controlBarQdsStyleManager);

    public abstract void setViewModel(@Nullable ControlBarViewModel controlBarViewModel);

    protected ControlBarViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, Space space, OCButton oCButton2, OCButton oCButton3, ControlBarView controlBarView, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6) {
        super(obj, view, i);
        this.appDisplayName = oCTextView;
        this.backButton = oCButton;
        this.blankMiddleSpace = space;
        this.castMenuButton = oCButton2;
        this.closeButton = oCButton3;
        this.controlBar = controlBarView;
        this.minimizeButton = oCButton4;
        this.overflowMenuButton = oCButton5;
        this.pinButton = oCButton6;
    }

    @Nullable
    public ControlBarViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public ControlBarQdsStyleManager getQdsStyleManager() {
        return this.mQdsStyleManager;
    }

    @NonNull
    public static ControlBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControlBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ControlBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.control_bar_view, viewGroup, z, obj);
    }

    @NonNull
    public static ControlBarViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControlBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ControlBarViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.control_bar_view, null, false, obj);
    }

    public static ControlBarViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ControlBarViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ControlBarViewBinding) bind(obj, view, R.layout.control_bar_view);
    }
}
