package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryLoadingBinding extends ViewDataBinding {

    @NonNull
    public final OCSpinner libraryLoadingSpinner;

    protected LibraryLoadingBinding(Object obj, View view, int i, OCSpinner oCSpinner) {
        super(obj, view, i);
        this.libraryLoadingSpinner = oCSpinner;
    }

    @NonNull
    public static LibraryLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryLoadingBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_loading, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryLoadingBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryLoadingBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryLoadingBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_loading, null, false, obj);
    }

    public static LibraryLoadingBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryLoadingBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryLoadingBinding) bind(obj, view, R.layout.library_loading);
    }
}
