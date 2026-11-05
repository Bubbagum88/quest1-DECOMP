package com.oculus.panelapp.fileviewer.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.SeekBar;
import android.widget.VideoView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.fileviewer.R;
import com.oculus.panelapp.fileviewer.model.FileViewerViewModel;

/* loaded from: classes2.dex */
public abstract class FileViewerViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton backButton;

    @NonNull
    public final OCButton filePickerButton;

    @NonNull
    public final SimpleDraweeView imageView;

    @Bindable
    protected FileViewerViewModel mViewModel;

    @NonNull
    public final ImageView nullState;

    @NonNull
    public final OCButton openSharePanelButton;

    @NonNull
    public final OCButton playbackButton;

    @NonNull
    public final SeekBar scrubber;

    @NonNull
    public final OCButton sendToMyselfButton;

    @NonNull
    public final OCButton sharingButton;

    @NonNull
    public final OCTextView timestamp;

    @NonNull
    public final View videoControlsGradientBackground;

    @NonNull
    public final VideoView videoView;

    @NonNull
    public final OCButton volumeButton;

    public abstract void setViewModel(@Nullable FileViewerViewModel fileViewerViewModel);

    protected FileViewerViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, SimpleDraweeView simpleDraweeView, ImageView imageView, OCButton oCButton3, OCButton oCButton4, SeekBar seekBar, OCButton oCButton5, OCButton oCButton6, OCTextView oCTextView, View view2, VideoView videoView, OCButton oCButton7) {
        super(obj, view, i);
        this.backButton = oCButton;
        this.filePickerButton = oCButton2;
        this.imageView = simpleDraweeView;
        this.nullState = imageView;
        this.openSharePanelButton = oCButton3;
        this.playbackButton = oCButton4;
        this.scrubber = seekBar;
        this.sendToMyselfButton = oCButton5;
        this.sharingButton = oCButton6;
        this.timestamp = oCTextView;
        this.videoControlsGradientBackground = view2;
        this.videoView = videoView;
        this.volumeButton = oCButton7;
    }

    @Nullable
    public FileViewerViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static FileViewerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FileViewerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FileViewerViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.file_viewer_view, viewGroup, z, obj);
    }

    @NonNull
    public static FileViewerViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static FileViewerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FileViewerViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.file_viewer_view, null, false, obj);
    }

    public static FileViewerViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static FileViewerViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FileViewerViewBinding) bind(obj, view, R.layout.file_viewer_view);
    }
}
