package com.oculus.panelapp.fileviewer.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.fileviewer.R;
import com.oculus.panelapp.fileviewer.model.FileViewerViewModel;
import com.oculus.video.ImmersiveMediaView;

/* loaded from: classes2.dex */
public abstract class FileViewerImmersiveViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton backButton;

    @NonNull
    public final OCButton filePickerButton;

    @NonNull
    public final ImmersiveMediaView immersiveView;

    @Bindable
    protected FileViewerViewModel mViewModel;

    @NonNull
    public final ImageView nullState;

    @NonNull
    public final OCButton openSharePanelButton;

    @NonNull
    public final OCButton sendToMyselfButton;

    @NonNull
    public final OCButton sharingButton;

    @NonNull
    public final View videoControlsGradientBackground;

    public abstract void setViewModel(@Nullable FileViewerViewModel fileViewerViewModel);

    protected FileViewerImmersiveViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, ImmersiveMediaView immersiveMediaView, ImageView imageView, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, View view2) {
        super(obj, view, i);
        this.backButton = oCButton;
        this.filePickerButton = oCButton2;
        this.immersiveView = immersiveMediaView;
        this.nullState = imageView;
        this.openSharePanelButton = oCButton3;
        this.sendToMyselfButton = oCButton4;
        this.sharingButton = oCButton5;
        this.videoControlsGradientBackground = view2;
    }

    @Nullable
    public FileViewerViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static FileViewerImmersiveViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FileViewerImmersiveViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FileViewerImmersiveViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.file_viewer_immersive_view, viewGroup, z, obj);
    }

    @NonNull
    public static FileViewerImmersiveViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FileViewerImmersiveViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FileViewerImmersiveViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.file_viewer_immersive_view, null, false, obj);
    }

    public static FileViewerImmersiveViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static FileViewerImmersiveViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FileViewerImmersiveViewBinding) bind(obj, view, R.layout.file_viewer_immersive_view);
    }
}
