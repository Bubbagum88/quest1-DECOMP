package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryAppTileDraggableBinding extends ViewDataBinding {

    @NonNull
    public final CardView cardView;

    @NonNull
    public final ImageView imageView;

    protected LibraryAppTileDraggableBinding(Object obj, View view, int i, CardView cardView, ImageView imageView) {
        super(obj, view, i);
        this.cardView = cardView;
        this.imageView = imageView;
    }

    @NonNull
    public static LibraryAppTileDraggableBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileDraggableBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppTileDraggableBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile_draggable, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppTileDraggableBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileDraggableBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppTileDraggableBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile_draggable, null, false, obj);
    }

    public static LibraryAppTileDraggableBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppTileDraggableBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppTileDraggableBinding) bind(obj, view, R.layout.library_app_tile_draggable);
    }
}
