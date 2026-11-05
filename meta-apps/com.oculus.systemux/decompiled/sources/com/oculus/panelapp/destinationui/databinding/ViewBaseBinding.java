package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.destinationui.DestinationUIViewBase;
import com.oculus.panelapp.destinationui.R;

/* loaded from: classes2.dex */
public abstract class ViewBaseBinding extends ViewDataBinding {

    @NonNull
    public final ImageView backgroundImage;

    @NonNull
    public final View backgroundImageOverlay;

    @NonNull
    public final DestinationUIViewBase destinationUiViewBase;

    @NonNull
    public final ConstraintLayout viewTemplate;

    protected ViewBaseBinding(Object obj, View view, int i, ImageView imageView, View view2, DestinationUIViewBase destinationUIViewBase, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.backgroundImage = imageView;
        this.backgroundImageOverlay = view2;
        this.destinationUiViewBase = destinationUIViewBase;
        this.viewTemplate = constraintLayout;
    }

    @NonNull
    public static ViewBaseBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ViewBaseBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ViewBaseBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.view_base, viewGroup, z, obj);
    }

    @NonNull
    public static ViewBaseBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ViewBaseBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ViewBaseBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.view_base, null, false, obj);
    }

    public static ViewBaseBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ViewBaseBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ViewBaseBinding) bind(obj, view, R.layout.view_base);
    }
}
