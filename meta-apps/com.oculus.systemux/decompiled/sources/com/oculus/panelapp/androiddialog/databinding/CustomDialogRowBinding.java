package com.oculus.panelapp.androiddialog.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.androiddialog.R;

/* loaded from: classes.dex */
public abstract class CustomDialogRowBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView body;

    @NonNull
    public final ConstraintLayout container;

    @NonNull
    public final ImageView emptySelectedIndicator;

    @NonNull
    public final ImageView icon;

    @NonNull
    public final Barrier iconBarrier;

    @NonNull
    public final ImageView selectedIndicator;

    @NonNull
    public final OCTextView title;

    protected CustomDialogRowBinding(Object obj, View view, int i, OCTextView oCTextView, ConstraintLayout constraintLayout, ImageView imageView, ImageView imageView2, Barrier barrier, ImageView imageView3, OCTextView oCTextView2) {
        super(obj, view, i);
        this.body = oCTextView;
        this.container = constraintLayout;
        this.emptySelectedIndicator = imageView;
        this.icon = imageView2;
        this.iconBarrier = barrier;
        this.selectedIndicator = imageView3;
        this.title = oCTextView2;
    }

    @NonNull
    public static CustomDialogRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CustomDialogRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CustomDialogRowBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.custom_dialog_row, viewGroup, z, obj);
    }

    @NonNull
    public static CustomDialogRowBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CustomDialogRowBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CustomDialogRowBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.custom_dialog_row, null, false, obj);
    }

    public static CustomDialogRowBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static CustomDialogRowBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CustomDialogRowBinding) bind(obj, view, R.layout.custom_dialog_row);
    }
}
