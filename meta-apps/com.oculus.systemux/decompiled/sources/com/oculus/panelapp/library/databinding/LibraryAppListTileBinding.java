package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.library.model.App;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryAppListTileBinding extends ViewDataBinding {

    @NonNull
    public final OCListItem libraryAppListItem;

    @NonNull
    public final View libraryListItemAppBadge;

    @NonNull
    public final View libraryListItemAppDownloadOverlay;

    @NonNull
    public final OCSpinner libraryListItemAppDownloadingSpinner;

    @NonNull
    public final LinearLayout libraryListItemCta;

    @NonNull
    public final ImageView libraryListItemCtaIcon;

    @NonNull
    public final ImageView libraryListItemCtaImageOverlayIcon;

    @NonNull
    public final View libraryListItemCtaImageOverlayIconBackground;

    @NonNull
    public final OCTextView libraryListItemCtaText;

    @NonNull
    public final ImageView libraryListItemImage;

    @Bindable
    protected App mApp;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected boolean mIsInternetConnected;

    @Bindable
    protected LibraryPanelApp mPanelApp;

    @Bindable
    protected LibraryViewModel mViewModel;

    public abstract void setApp(@Nullable App app);

    public abstract void setIsHovered(boolean z);

    public abstract void setIsInternetConnected(boolean z);

    public abstract void setPanelApp(@Nullable LibraryPanelApp libraryPanelApp);

    public abstract void setViewModel(@Nullable LibraryViewModel libraryViewModel);

    protected LibraryAppListTileBinding(Object obj, View view, int i, OCListItem oCListItem, View view2, View view3, OCSpinner oCSpinner, LinearLayout linearLayout, ImageView imageView, ImageView imageView2, View view4, OCTextView oCTextView, ImageView imageView3) {
        super(obj, view, i);
        this.libraryAppListItem = oCListItem;
        this.libraryListItemAppBadge = view2;
        this.libraryListItemAppDownloadOverlay = view3;
        this.libraryListItemAppDownloadingSpinner = oCSpinner;
        this.libraryListItemCta = linearLayout;
        this.libraryListItemCtaIcon = imageView;
        this.libraryListItemCtaImageOverlayIcon = imageView2;
        this.libraryListItemCtaImageOverlayIconBackground = view4;
        this.libraryListItemCtaText = oCTextView;
        this.libraryListItemImage = imageView3;
    }

    @Nullable
    public App getApp() {
        return this.mApp;
    }

    @Nullable
    public LibraryPanelApp getPanelApp() {
        return this.mPanelApp;
    }

    @Nullable
    public LibraryViewModel getViewModel() {
        return this.mViewModel;
    }

    public boolean getIsInternetConnected() {
        return this.mIsInternetConnected;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    @NonNull
    public static LibraryAppListTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppListTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppListTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_list_tile, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppListTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppListTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppListTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_list_tile, null, false, obj);
    }

    public static LibraryAppListTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppListTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppListTileBinding) bind(obj, view, R.layout.library_app_list_tile);
    }
}
