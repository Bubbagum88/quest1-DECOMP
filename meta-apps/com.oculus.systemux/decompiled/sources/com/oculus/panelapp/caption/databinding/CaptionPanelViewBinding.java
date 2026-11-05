package com.oculus.panelapp.caption.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.caption.CaptionPanelView;
import com.oculus.panelapp.caption.R;

/* loaded from: classes2.dex */
public abstract class CaptionPanelViewBinding extends ViewDataBinding {

    @NonNull
    public final TextView captionTextContent;

    @NonNull
    public final CaptionPanelView captionView;

    protected CaptionPanelViewBinding(Object obj, View view, int i, TextView textView, CaptionPanelView captionPanelView) {
        super(obj, view, i);
        this.captionTextContent = textView;
        this.captionView = captionPanelView;
    }

    @NonNull
    public static CaptionPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CaptionPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CaptionPanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.caption_panel_view, viewGroup, z, obj);
    }

    @NonNull
    public static CaptionPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CaptionPanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CaptionPanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.caption_panel_view, null, false, obj);
    }

    public static CaptionPanelViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static CaptionPanelViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CaptionPanelViewBinding) bind(obj, view, R.layout.caption_panel_view);
    }
}
