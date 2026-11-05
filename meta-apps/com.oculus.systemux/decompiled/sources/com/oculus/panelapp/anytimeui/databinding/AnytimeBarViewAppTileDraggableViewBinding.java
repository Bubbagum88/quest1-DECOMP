package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;

/* loaded from: classes.dex */
public abstract class AnytimeBarViewAppTileDraggableViewBinding extends ViewDataBinding {

    @NonNull
    public final ImageView iconView;

    @Bindable
    protected BarLayoutUtil mBarLayoutUtil;

    public abstract void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil);

    protected AnytimeBarViewAppTileDraggableViewBinding(Object obj, View view, int i, ImageView imageView) {
        super(obj, view, i);
        this.iconView = imageView;
    }

    @Nullable
    public BarLayoutUtil getBarLayoutUtil() {
        return this.mBarLayoutUtil;
    }

    @NonNull
    public static AnytimeBarViewAppTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarViewAppTileDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile_draggable_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarViewAppTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarViewAppTileDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile_draggable_view, null, false, obj);
    }

    public static AnytimeBarViewAppTileDraggableViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarViewAppTileDraggableViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarViewAppTileDraggableViewBinding) bind(obj, view, R.layout.anytime_bar_view_app_tile_draggable_view);
    }
}
