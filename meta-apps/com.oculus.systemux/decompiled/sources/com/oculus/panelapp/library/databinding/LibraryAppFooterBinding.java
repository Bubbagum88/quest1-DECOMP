package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryAppFooterBinding extends ViewDataBinding {

    @NonNull
    public final ConstraintLayout appFooterCardView;

    @NonNull
    public final ImageView appFooterIcon;

    @NonNull
    public final OCTextView body;

    @NonNull
    public final OCButton learnMoreButton;

    @NonNull
    public final OCTextView title;

    protected LibraryAppFooterBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2) {
        super(obj, view, i);
        this.appFooterCardView = constraintLayout;
        this.appFooterIcon = imageView;
        this.body = oCTextView;
        this.learnMoreButton = oCButton;
        this.title = oCTextView2;
    }

    @NonNull
    public static LibraryAppFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppFooterBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_footer, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppFooterBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppFooterBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppFooterBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_footer, null, false, obj);
    }

    public static LibraryAppFooterBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppFooterBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppFooterBinding) bind(obj, view, R.layout.library_app_footer);
    }
}
