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
public abstract class LibrarySeeMoreAppsTileBinding extends ViewDataBinding {

    @NonNull
    public final OCButton button;

    @NonNull
    public final CardView cardView;

    @NonNull
    public final ImageView chevronRightIcon;

    @NonNull
    public final ImageView icon;

    @Bindable
    protected LibrarySpacing mSpacing;

    @NonNull
    public final OCTextView seeMoreAppsText;

    public abstract void setSpacing(@Nullable LibrarySpacing librarySpacing);

    protected LibrarySeeMoreAppsTileBinding(Object obj, View view, int i, OCButton oCButton, CardView cardView, ImageView imageView, ImageView imageView2, OCTextView oCTextView) {
        super(obj, view, i);
        this.button = oCButton;
        this.cardView = cardView;
        this.chevronRightIcon = imageView;
        this.icon = imageView2;
        this.seeMoreAppsText = oCTextView;
    }

    @Nullable
    public LibrarySpacing getSpacing() {
        return this.mSpacing;
    }

    @NonNull
    public static LibrarySeeMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibrarySeeMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibrarySeeMoreAppsTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_see_more_apps_tile, viewGroup, z, obj);
    }

    @NonNull
    public static LibrarySeeMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibrarySeeMoreAppsTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibrarySeeMoreAppsTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_see_more_apps_tile, null, false, obj);
    }

    public static LibrarySeeMoreAppsTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibrarySeeMoreAppsTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibrarySeeMoreAppsTileBinding) bind(obj, view, R.layout.library_see_more_apps_tile);
    }
}
