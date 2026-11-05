package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;

/* loaded from: classes.dex */
public abstract class AnytimeBarLibraryTileDraggableViewBinding extends ViewDataBinding {

    @NonNull
    public final ImageView buttonIcon;

    @NonNull
    public final FrameLayout libraryBackground;

    @Bindable
    protected BarLayoutUtil mBarLayoutUtil;

    public abstract void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil);

    protected AnytimeBarLibraryTileDraggableViewBinding(Object obj, View view, int i, ImageView imageView, FrameLayout frameLayout) {
        super(obj, view, i);
        this.buttonIcon = imageView;
        this.libraryBackground = frameLayout;
    }

    @Nullable
    public BarLayoutUtil getBarLayoutUtil() {
        return this.mBarLayoutUtil;
    }

    @NonNull
    public static AnytimeBarLibraryTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarLibraryTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarLibraryTileDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_library_tile_draggable_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarLibraryTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarLibraryTileDraggableViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarLibraryTileDraggableViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_library_tile_draggable_view, null, false, obj);
    }

    public static AnytimeBarLibraryTileDraggableViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarLibraryTileDraggableViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarLibraryTileDraggableViewBinding) bind(obj, view, R.layout.anytime_bar_library_tile_draggable_view);
    }
}
