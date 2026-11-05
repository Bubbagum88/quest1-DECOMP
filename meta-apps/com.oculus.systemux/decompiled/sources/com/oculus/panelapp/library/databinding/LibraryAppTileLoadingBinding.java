package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryAppTileLoadingBinding extends ViewDataBinding {

    @NonNull
    public final CardView cardView;

    protected LibraryAppTileLoadingBinding(Object obj, View view, int i, CardView cardView) {
        super(obj, view, i);
        this.cardView = cardView;
    }

    @NonNull
    public static LibraryAppTileLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppTileLoadingBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile_loading, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppTileLoadingBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppTileLoadingBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile_loading, null, false, obj);
    }

    public static LibraryAppTileLoadingBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppTileLoadingBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppTileLoadingBinding) bind(obj, view, R.layout.library_app_tile_loading);
    }
}
