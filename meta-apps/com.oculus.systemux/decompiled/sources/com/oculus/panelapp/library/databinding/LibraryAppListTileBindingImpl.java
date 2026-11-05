package com.oculus.panelapp.library.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.library.model.App;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.BR;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.utils.LibraryAppUtils;
import com.oculus.vrshell.util.AppTileUtil;

/* loaded from: classes2.dex */
public class LibraryAppListTileBindingImpl extends LibraryAppListTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.library_list_item_image, 8);
        sViewsWithIds.put(R.id.library_list_item_cta, 9);
    }

    public LibraryAppListTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 10, sIncludes, sViewsWithIds));
    }

    private LibraryAppListTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCListItem) objArr[0], (View) objArr[5], (View) objArr[1], (OCSpinner) objArr[2], (LinearLayout) objArr[9], (ImageView) objArr[7], (ImageView) objArr[4], (View) objArr[3], (OCTextView) objArr[6], (ImageView) objArr[8]);
        this.mDirtyFlags = -1L;
        this.libraryAppListItem.setTag(null);
        this.libraryListItemAppBadge.setTag(null);
        this.libraryListItemAppDownloadOverlay.setTag(null);
        this.libraryListItemAppDownloadingSpinner.setTag(null);
        this.libraryListItemCtaIcon.setTag(null);
        this.libraryListItemCtaImageOverlayIcon.setTag(null);
        this.libraryListItemCtaImageOverlayIconBackground.setTag(null);
        this.libraryListItemCtaText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.app == i) {
            setApp((App) obj);
        } else if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else if (BR.isInternetConnected == i) {
            setIsInternetConnected(((Boolean) obj).booleanValue());
        } else if (BR.panelApp == i) {
            setPanelApp((LibraryPanelApp) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((LibraryViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppListTileBinding
    public void setApp(@Nullable App app) {
        this.mApp = app;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.app);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppListTileBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppListTileBinding
    public void setIsInternetConnected(boolean z) {
        this.mIsInternetConnected = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.isInternetConnected);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppListTileBinding
    public void setPanelApp(@Nullable LibraryPanelApp libraryPanelApp) {
        this.mPanelApp = libraryPanelApp;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.panelApp);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppListTileBinding
    public void setViewModel(@Nullable LibraryViewModel libraryViewModel) {
        updateRegistration(0, libraryViewModel);
        this.mViewModel = libraryViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((LibraryViewModel) obj, i2);
    }

    private boolean onChangeViewModel(LibraryViewModel libraryViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Drawable drawable;
        Drawable drawable2;
        String appTileCTAText;
        int i;
        int i2;
        int i3;
        int i4;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        App app = this.mApp;
        boolean z = this.mIsHovered;
        boolean z2 = this.mIsInternetConnected;
        LibraryPanelApp libraryPanelApp = this.mPanelApp;
        LibraryViewModel libraryViewModel = this.mViewModel;
        Drawable drawable3 = null;
        if ((j & 59) != 0) {
            long j2 = j & 34;
            if (j2 != 0) {
                appTileCTAText = AppTileUtil.getAppTileCTAText(getRoot().getContext(), app);
                boolean zShouldShowProgressBar = AppTileUtil.shouldShowProgressBar(app);
                boolean zShouldShowAttention = AppTileUtil.shouldShowAttention(app);
                Drawable appTileCTAIcon = AppTileUtil.getAppTileCTAIcon(getRoot().getContext(), app);
                if (j2 != 0) {
                    j |= zShouldShowProgressBar ? 128L : 64L;
                }
                if ((j & 34) != 0) {
                    j |= zShouldShowAttention ? 8192L : 4096L;
                }
                i2 = zShouldShowProgressBar ? 0 : 8;
                i3 = zShouldShowAttention ? 0 : 8;
                drawable3 = appTileCTAIcon;
            } else {
                appTileCTAText = null;
                i2 = 0;
                i3 = 0;
            }
            boolean zShouldShowAppListImageBadge = LibraryAppUtils.shouldShowAppListImageBadge(libraryPanelApp, libraryViewModel, app, z2);
            Drawable appListImageBadgeSource = LibraryAppUtils.getAppListImageBadgeSource(getRoot().getContext(), libraryPanelApp, libraryViewModel, app, z2);
            if ((j & 59) != 0) {
                j |= zShouldShowAppListImageBadge ? 2048L : 1024L;
            }
            i = zShouldShowAppListImageBadge ? 0 : 8;
            drawable2 = appListImageBadgeSource;
            drawable = drawable3;
        } else {
            drawable = null;
            drawable2 = null;
            appTileCTAText = null;
            i = 0;
            i2 = 0;
            i3 = 0;
        }
        long j3 = j & 36;
        if (j3 != 0) {
            if (j3 != 0) {
                j |= z ? 512L : 256L;
            }
            i4 = z ? 0 : 8;
        } else {
            i4 = 0;
        }
        if ((34 & j) != 0) {
            this.libraryListItemAppBadge.setVisibility(i3);
            this.libraryListItemAppDownloadOverlay.setVisibility(i2);
            this.libraryListItemAppDownloadingSpinner.setVisibility(i2);
            ImageViewBindingAdapter.setImageDrawable(this.libraryListItemCtaIcon, drawable);
            TextViewBindingAdapter.setText(this.libraryListItemCtaText, appTileCTAText);
        }
        if ((j & 36) != 0) {
            this.libraryListItemCtaIcon.setVisibility(i4);
            this.libraryListItemCtaText.setVisibility(i4);
        }
        if ((j & 59) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.libraryListItemCtaImageOverlayIcon, drawable2);
            this.libraryListItemCtaImageOverlayIcon.setVisibility(i);
            this.libraryListItemCtaImageOverlayIconBackground.setVisibility(i);
        }
    }
}
