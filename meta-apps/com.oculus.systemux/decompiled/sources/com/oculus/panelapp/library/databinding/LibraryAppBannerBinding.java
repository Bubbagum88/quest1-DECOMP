package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBanner;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryAppBannerBinding extends ViewDataBinding {

    @NonNull
    public final OCBanner bannerItem;

    protected LibraryAppBannerBinding(Object obj, View view, int i, OCBanner oCBanner) {
        super(obj, view, i);
        this.bannerItem = oCBanner;
    }

    @NonNull
    public static LibraryAppBannerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppBannerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppBannerBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_banner, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppBannerBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppBannerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppBannerBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_banner, null, false, obj);
    }

    public static LibraryAppBannerBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppBannerBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppBannerBinding) bind(obj, view, R.layout.library_app_banner);
    }
}
