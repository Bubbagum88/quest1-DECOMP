package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibrarySearchNullStateBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView description;

    @NonNull
    public final ImageView icon;

    @NonNull
    public final LinearLayout librarySearchNullState;

    protected LibrarySearchNullStateBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, LinearLayout linearLayout) {
        super(obj, view, i);
        this.description = oCTextView;
        this.icon = imageView;
        this.librarySearchNullState = linearLayout;
    }

    @NonNull
    public static LibrarySearchNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibrarySearchNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibrarySearchNullStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_search_null_state, viewGroup, z, obj);
    }

    @NonNull
    public static LibrarySearchNullStateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibrarySearchNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibrarySearchNullStateBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_search_null_state, null, false, obj);
    }

    public static LibrarySearchNullStateBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibrarySearchNullStateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibrarySearchNullStateBinding) bind(obj, view, R.layout.library_search_null_state);
    }
}
