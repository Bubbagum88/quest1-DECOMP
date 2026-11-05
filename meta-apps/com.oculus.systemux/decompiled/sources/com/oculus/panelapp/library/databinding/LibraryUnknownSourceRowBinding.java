package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCListItem;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryUnknownSourceRowBinding extends ViewDataBinding {

    @NonNull
    public final OCListItem unknownSourceItem;

    protected LibraryUnknownSourceRowBinding(Object obj, View view, int i, OCListItem oCListItem) {
        super(obj, view, i);
        this.unknownSourceItem = oCListItem;
    }

    @NonNull
    public static LibraryUnknownSourceRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryUnknownSourceRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryUnknownSourceRowBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_unknown_source_row, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryUnknownSourceRowBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryUnknownSourceRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryUnknownSourceRowBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_unknown_source_row, null, false, obj);
    }

    public static LibraryUnknownSourceRowBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryUnknownSourceRowBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryUnknownSourceRowBinding) bind(obj, view, R.layout.library_unknown_source_row);
    }
}
