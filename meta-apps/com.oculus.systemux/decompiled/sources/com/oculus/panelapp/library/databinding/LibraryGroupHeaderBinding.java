package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryGroupHeaderBinding extends ViewDataBinding {

    @NonNull
    public final LinearLayout groupHeader;

    @NonNull
    public final OCTextView headerText;

    protected LibraryGroupHeaderBinding(Object obj, View view, int i, LinearLayout linearLayout, OCTextView oCTextView) {
        super(obj, view, i);
        this.groupHeader = linearLayout;
        this.headerText = oCTextView;
    }

    @NonNull
    public static LibraryGroupHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryGroupHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryGroupHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_group_header, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryGroupHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryGroupHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryGroupHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_group_header, null, false, obj);
    }

    public static LibraryGroupHeaderBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryGroupHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryGroupHeaderBinding) bind(obj, view, R.layout.library_group_header);
    }
}
