package com.oculus.panelapp.library.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryQdsStyleManager;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public abstract class LibraryAppTileBinding extends ViewDataBinding {

    @NonNull
    public final View attentionBadge;

    @NonNull
    public final View blockingBackground;

    @NonNull
    public final OCButton button;

    @NonNull
    public final CardView cardView;

    @NonNull
    public final OCButton contextMenuButton;

    @NonNull
    public final ImageView ctaIcon;

    @NonNull
    public final OCTextView ctaText;

    @NonNull
    public final LibraryAppTileFooter footerBackground;

    @NonNull
    public final View hoverOverlayBackground;

    @NonNull
    public final ImageView imageBadge;

    @NonNull
    public final OCTextView imageText;

    @NonNull
    public final ImageView imageView;

    @Bindable
    protected App mApp;

    @Bindable
    protected boolean mHasContextMenu;

    @Bindable
    protected boolean mImageAvailable;

    @Bindable
    protected boolean mIsContextMenuButtonHovered;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected boolean mIsInParty;

    @Bindable
    protected boolean mIsInternetConnected;

    @Bindable
    protected boolean mIsPrototype;

    @Bindable
    protected boolean mIsTrackingEnabled;

    @Bindable
    protected LibraryPanelApp mPanelApp;

    @Bindable
    protected LibraryQdsStyleManager mQdsStyleManager;

    @Bindable
    protected LibrarySpacing mSpacing;

    @Bindable
    protected LibraryViewModel mViewModel;

    @NonNull
    public final View outline;

    @NonNull
    public final ProgressBar progressBar;

    @NonNull
    public final ImageView progressBarGlare;

    @NonNull
    public final LinearLayout progressBarGlareContainer;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView textBadge;

    @NonNull
    public final OCTextView title;

    public abstract void setApp(@Nullable App app);

    public abstract void setHasContextMenu(boolean z);

    public abstract void setImageAvailable(boolean z);

    public abstract void setIsContextMenuButtonHovered(boolean z);

    public abstract void setIsHovered(boolean z);

    public abstract void setIsInParty(boolean z);

    public abstract void setIsInternetConnected(boolean z);

    public abstract void setIsPrototype(boolean z);

    public abstract void setIsTrackingEnabled(boolean z);

    public abstract void setPanelApp(@Nullable LibraryPanelApp libraryPanelApp);

    public abstract void setQdsStyleManager(@Nullable LibraryQdsStyleManager libraryQdsStyleManager);

    public abstract void setSpacing(@Nullable LibrarySpacing librarySpacing);

    public abstract void setViewModel(@Nullable LibraryViewModel libraryViewModel);

    protected LibraryAppTileBinding(Object obj, View view, int i, View view2, View view3, OCButton oCButton, CardView cardView, OCButton oCButton2, ImageView imageView, OCTextView oCTextView, LibraryAppTileFooter libraryAppTileFooter, View view4, ImageView imageView2, OCTextView oCTextView2, ImageView imageView3, View view5, ProgressBar progressBar, ImageView imageView4, LinearLayout linearLayout, OCTextView oCTextView3, OCTextView oCTextView4, OCTextView oCTextView5) {
        super(obj, view, i);
        this.attentionBadge = view2;
        this.blockingBackground = view3;
        this.button = oCButton;
        this.cardView = cardView;
        this.contextMenuButton = oCButton2;
        this.ctaIcon = imageView;
        this.ctaText = oCTextView;
        this.footerBackground = libraryAppTileFooter;
        this.hoverOverlayBackground = view4;
        this.imageBadge = imageView2;
        this.imageText = oCTextView2;
        this.imageView = imageView3;
        this.outline = view5;
        this.progressBar = progressBar;
        this.progressBarGlare = imageView4;
        this.progressBarGlareContainer = linearLayout;
        this.subtitle = oCTextView3;
        this.textBadge = oCTextView4;
        this.title = oCTextView5;
    }

    @Nullable
    public App getApp() {
        return this.mApp;
    }

    public boolean getIsInParty() {
        return this.mIsInParty;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    public boolean getIsContextMenuButtonHovered() {
        return this.mIsContextMenuButtonHovered;
    }

    public boolean getImageAvailable() {
        return this.mImageAvailable;
    }

    public boolean getIsInternetConnected() {
        return this.mIsInternetConnected;
    }

    public boolean getIsTrackingEnabled() {
        return this.mIsTrackingEnabled;
    }

    public boolean getHasContextMenu() {
        return this.mHasContextMenu;
    }

    public boolean getIsPrototype() {
        return this.mIsPrototype;
    }

    @Nullable
    public LibraryQdsStyleManager getQdsStyleManager() {
        return this.mQdsStyleManager;
    }

    @Nullable
    public LibraryPanelApp getPanelApp() {
        return this.mPanelApp;
    }

    @Nullable
    public LibraryViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public LibrarySpacing getSpacing() {
        return this.mSpacing;
    }

    @NonNull
    public static LibraryAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LibraryAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile, viewGroup, z, obj);
    }

    @NonNull
    public static LibraryAppTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LibraryAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LibraryAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.library_app_tile, null, false, obj);
    }

    public static LibraryAppTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LibraryAppTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LibraryAppTileBinding) bind(obj, view, R.layout.library_app_tile);
    }
}
