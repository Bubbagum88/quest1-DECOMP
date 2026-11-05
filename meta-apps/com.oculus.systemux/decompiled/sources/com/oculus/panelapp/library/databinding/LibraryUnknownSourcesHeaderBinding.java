package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.library.LibraryQdsStyleManager;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public abstract class LibraryUnknownSourcesHeaderBinding extends ViewDataBinding {

    @NonNull
    public final ImageView infoIcon;

    @Bindable
    protected LibraryQdsStyleManager mQdsStyleManager;

    @NonNull
    public final OCButton openTabButton;

    @NonNull
    public final ImageView openTabIcon;

    @NonNull
    public final ConstraintLayout openTabLayout;

    @NonNull
    public final ConstraintLayout unknownSourcesHeaderLayout;

    @NonNull
    public final OCLink warningDescription;

    public abstract void setQdsStyleManager(@Nullable LibraryQdsStyleManager libraryQdsStyleManager);

    protected LibraryUnknownSourcesHeaderBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, ImageView imageView2, ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, OCLink oCLink) {
        super(obj, view, i);
        this.infoIcon = imageView;
        this.openTabButton = oCButton;
        this.openTabIcon = imageView2;
        this.openTabLayout = constraintLayout;
        this.unknownSourcesHeaderLayout = constraintLayout2;
        this.warningDescription = oCLink;
    }

    @Nullable
    public LibraryQdsStyleManager getQdsStyleManager() {
        return this.mQdsStyleManager;
    }

    @NonNull
    public static LibraryUnknownSourcesHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryUnknownSourcesHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryUnknownSourcesHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_unknown_sources_header, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryUnknownSourcesHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryUnknownSourcesHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryUnknownSourcesHeaderBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_unknown_sources_header, null, false, obj);
    }

    public static LibraryUnknownSourcesHeaderBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryUnknownSourcesHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryUnknownSourcesHeaderBinding) bind(obj, view, R.layout.library_unknown_sources_header);
    }
}
