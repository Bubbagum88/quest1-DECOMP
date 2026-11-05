package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryGetMoreAppsTileBinding extends ViewDataBinding {

    @NonNull
    public final OCButton button;

    @NonNull
    public final CardView cardView;

    @NonNull
    public final ImageView chevronRightIcon;

    @NonNull
    public final OCTextView getMoreAppsText;

    @Bindable
    protected LibrarySpacing mSpacing;

    @NonNull
    public final ImageView storeIcon;

    public abstract void setSpacing(@Nullable LibrarySpacing librarySpacing);

    protected LibraryGetMoreAppsTileBinding(Object obj, View view, int i, OCButton oCButton, CardView cardView, ImageView imageView, OCTextView oCTextView, ImageView imageView2) {
        super(obj, view, i);
        this.button = oCButton;
        this.cardView = cardView;
        this.chevronRightIcon = imageView;
        this.getMoreAppsText = oCTextView;
        this.storeIcon = imageView2;
    }

    @Nullable
    public LibrarySpacing getSpacing() {
        return this.mSpacing;
    }

    @NonNull
    public static LibraryGetMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryGetMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryGetMoreAppsTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_get_more_apps_tile, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryGetMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryGetMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryGetMoreAppsTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_get_more_apps_tile, null, false, obj);
    }

    public static LibraryGetMoreAppsTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryGetMoreAppsTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryGetMoreAppsTileBinding) bind(obj, view, R.layout.library_get_more_apps_tile);
    }
}
