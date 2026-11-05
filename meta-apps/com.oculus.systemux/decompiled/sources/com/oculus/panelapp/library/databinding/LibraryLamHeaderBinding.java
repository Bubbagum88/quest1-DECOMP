package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryLamHeaderBinding extends ViewDataBinding {

    @NonNull
    public final ImageView infoIcon;

    @NonNull
    public final OCLink lamAppUpsellHeader;

    @NonNull
    public final OCButton openTabButton;

    @NonNull
    public final ImageView openTabIcon;

    protected LibraryLamHeaderBinding(Object obj, View view, int i, ImageView imageView, OCLink oCLink, OCButton oCButton, ImageView imageView2) {
        super(obj, view, i);
        this.infoIcon = imageView;
        this.lamAppUpsellHeader = oCLink;
        this.openTabButton = oCButton;
        this.openTabIcon = imageView2;
    }

    @NonNull
    public static LibraryLamHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryLamHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryLamHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_lam_header, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryLamHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryLamHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryLamHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_lam_header, null, false, obj);
    }

    public static LibraryLamHeaderBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryLamHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryLamHeaderBinding) bind(obj, view, R.layout.library_lam_header);
    }
}
