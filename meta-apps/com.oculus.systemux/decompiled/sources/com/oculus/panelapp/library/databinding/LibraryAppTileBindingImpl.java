package com.oculus.panelapp.library.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.BR;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryQdsStyleManager;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public class LibraryAppTileBindingImpl extends LibraryAppTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.image_view, 15);
        sViewsWithIds.put(R.id.button, 16);
        sViewsWithIds.put(R.id.progress_bar_glare_container, 17);
        sViewsWithIds.put(R.id.progress_bar_glare, 18);
    }

    public LibraryAppTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 19, sIncludes, sViewsWithIds));
    }

    private LibraryAppTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (View) objArr[5], (View) objArr[2], (OCButton) objArr[16], (CardView) objArr[0], (OCButton) objArr[12], (ImageView) objArr[7], (OCTextView) objArr[8], (LibraryAppTileFooter) objArr[9], (View) objArr[6], (ImageView) objArr[4], (OCTextView) objArr[1], (ImageView) objArr[15], (View) objArr[14], (ProgressBar) objArr[13], (ImageView) objArr[18], (LinearLayout) objArr[17], (OCTextView) objArr[11], (OCTextView) objArr[3], (OCTextView) objArr[10]);
        this.mDirtyFlags = -1L;
        this.attentionBadge.setTag(null);
        this.blockingBackground.setTag(null);
        this.cardView.setTag(null);
        this.contextMenuButton.setTag(null);
        this.ctaIcon.setTag(null);
        this.ctaText.setTag(null);
        this.footerBackground.setTag(null);
        this.hoverOverlayBackground.setTag(null);
        this.imageBadge.setTag(null);
        this.imageText.setTag(null);
        this.outline.setTag(null);
        this.progressBar.setTag(null);
        this.subtitle.setTag(null);
        this.textBadge.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8192L;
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
        if (BR.isTrackingEnabled == i) {
            setIsTrackingEnabled(((Boolean) obj).booleanValue());
        } else if (BR.isPrototype == i) {
            setIsPrototype(((Boolean) obj).booleanValue());
        } else if (BR.isInternetConnected == i) {
            setIsInternetConnected(((Boolean) obj).booleanValue());
        } else if (BR.isContextMenuButtonHovered == i) {
            setIsContextMenuButtonHovered(((Boolean) obj).booleanValue());
        } else if (BR.spacing == i) {
            setSpacing((LibrarySpacing) obj);
        } else if (BR.isInParty == i) {
            setIsInParty(((Boolean) obj).booleanValue());
        } else if (BR.qdsStyleManager == i) {
            setQdsStyleManager((LibraryQdsStyleManager) obj);
        } else if (BR.app == i) {
            setApp((App) obj);
        } else if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else if (BR.panelApp == i) {
            setPanelApp((LibraryPanelApp) obj);
        } else if (BR.imageAvailable == i) {
            setImageAvailable(((Boolean) obj).booleanValue());
        } else if (BR.hasContextMenu == i) {
            setHasContextMenu(((Boolean) obj).booleanValue());
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((LibraryViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsTrackingEnabled(boolean z) {
        this.mIsTrackingEnabled = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.isTrackingEnabled);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsPrototype(boolean z) {
        this.mIsPrototype = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isPrototype);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsInternetConnected(boolean z) {
        this.mIsInternetConnected = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.isInternetConnected);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsContextMenuButtonHovered(boolean z) {
        this.mIsContextMenuButtonHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.isContextMenuButtonHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setSpacing(@Nullable LibrarySpacing librarySpacing) {
        this.mSpacing = librarySpacing;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsInParty(boolean z) {
        this.mIsInParty = z;
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        notifyPropertyChanged(BR.isInParty);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setQdsStyleManager(@Nullable LibraryQdsStyleManager libraryQdsStyleManager) {
        this.mQdsStyleManager = libraryQdsStyleManager;
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        notifyPropertyChanged(BR.qdsStyleManager);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setApp(@Nullable App app) {
        this.mApp = app;
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        notifyPropertyChanged(BR.app);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setPanelApp(@Nullable LibraryPanelApp libraryPanelApp) {
        this.mPanelApp = libraryPanelApp;
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        notifyPropertyChanged(BR.panelApp);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setImageAvailable(boolean z) {
        this.mImageAvailable = z;
        synchronized (this) {
            this.mDirtyFlags |= 2048;
        }
        notifyPropertyChanged(BR.imageAvailable);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
    public void setHasContextMenu(boolean z) {
        this.mHasContextMenu = z;
        synchronized (this) {
            this.mDirtyFlags |= 4096;
        }
        notifyPropertyChanged(BR.hasContextMenu);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryAppTileBinding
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

    /* JADX WARN: Removed duplicated region for block: B:104:0x0223  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0244  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0281 A[PHI: r46
      0x0281: PHI (r46v3 long) = (r46v2 long), (r46v25 long) binds: [B:117:0x0262, B:124:0x027b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0314 A[PHI: r46
      0x0314: PHI (r46v6 long) = (r46v5 long), (r46v17 long) binds: [B:163:0x02f6, B:173:0x030f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:210:0x037b A[PHI: r46
      0x037b: PHI (r46v9 long) = (r46v8 long), (r46v14 long) binds: [B:197:0x035b, B:207:0x0375] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 1188
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.databinding.LibraryAppTileBindingImpl.executeBindings():void");
    }
}
