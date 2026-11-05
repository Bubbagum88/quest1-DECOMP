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
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.LibraryView;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.guidebar.QPGuideBarView;
import com.oculus.panelapp.library.views.LibraryRecyclerView;

/* loaded from: classes2.dex */
public abstract class LibraryViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton backToTopButton;

    @NonNull
    public final LinearLayout backToTopButtonHeightLayout;

    @NonNull
    public final ImageView backToTopIcon;

    @NonNull
    public final OCTextView backToTopText;

    @NonNull
    public final OCButton dismissCtaIcon;

    @NonNull
    public final OCButton enterFilterAndSortButton;

    @NonNull
    public final OCButton enterSearchButton;

    @NonNull
    public final OCButton exitSubsectionButton;

    @NonNull
    public final OCSelect filterSelect;

    @NonNull
    public final View guideBarBody;

    @NonNull
    public final OCButton guideBarCta;

    @NonNull
    public final ImageView guideBarIcon;

    @NonNull
    public final OCTextView guideBarText;

    @NonNull
    public final View launchTogetherShelfTooltipAnchor;

    @NonNull
    public final OCTextView launchTogetherTitle;

    @NonNull
    public final LibraryRecyclerView libraryContent;

    @NonNull
    public final LibraryView libraryView;

    @Bindable
    protected LibraryViewModel mViewModel;

    @NonNull
    public final OCSelect platformSelect;

    @NonNull
    public final QPGuideBarView qpGuideBar;

    @NonNull
    public final OCSearchBar searchBar;

    @NonNull
    public final OCSearchBar searchBarEntrypoint;

    @NonNull
    public final OCSelect sorterSelect;

    @NonNull
    public final OCTextView tabletTitle;

    public abstract void setViewModel(@Nullable LibraryViewModel libraryViewModel);

    protected LibraryViewBinding(Object obj, View view, int i, OCButton oCButton, LinearLayout linearLayout, ImageView imageView, OCTextView oCTextView, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, OCSelect oCSelect, View view2, OCButton oCButton6, ImageView imageView2, OCTextView oCTextView2, View view3, OCTextView oCTextView3, LibraryRecyclerView libraryRecyclerView, LibraryView libraryView, OCSelect oCSelect2, QPGuideBarView qPGuideBarView, OCSearchBar oCSearchBar, OCSearchBar oCSearchBar2, OCSelect oCSelect3, OCTextView oCTextView4) {
        super(obj, view, i);
        this.backToTopButton = oCButton;
        this.backToTopButtonHeightLayout = linearLayout;
        this.backToTopIcon = imageView;
        this.backToTopText = oCTextView;
        this.dismissCtaIcon = oCButton2;
        this.enterFilterAndSortButton = oCButton3;
        this.enterSearchButton = oCButton4;
        this.exitSubsectionButton = oCButton5;
        this.filterSelect = oCSelect;
        this.guideBarBody = view2;
        this.guideBarCta = oCButton6;
        this.guideBarIcon = imageView2;
        this.guideBarText = oCTextView2;
        this.launchTogetherShelfTooltipAnchor = view3;
        this.launchTogetherTitle = oCTextView3;
        this.libraryContent = libraryRecyclerView;
        this.libraryView = libraryView;
        this.platformSelect = oCSelect2;
        this.qpGuideBar = qPGuideBarView;
        this.searchBar = oCSearchBar;
        this.searchBarEntrypoint = oCSearchBar2;
        this.sorterSelect = oCSelect3;
        this.tabletTitle = oCTextView4;
    }

    @Nullable
    public LibraryViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static LibraryViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_view, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_view, null, false, obj);
    }

    public static LibraryViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryViewBinding) bind(obj, view, R.layout.library_view);
    }
}
