package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryNullStateBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView nullStateDescription;

    protected LibraryNullStateBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.nullStateDescription = oCTextView;
    }

    @NonNull
    public static LibraryNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryNullStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_null_state, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryNullStateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryNullStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_null_state, null, false, obj);
    }

    public static LibraryNullStateBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryNullStateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryNullStateBinding) bind(obj, view, R.layout.library_null_state);
    }
}
