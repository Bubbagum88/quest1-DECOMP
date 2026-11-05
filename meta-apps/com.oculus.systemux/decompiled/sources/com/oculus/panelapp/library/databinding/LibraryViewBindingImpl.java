package com.oculus.panelapp.library.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.InverseBindingListener;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.BR;
import com.oculus.panelapp.library.LibraryBindingUtils;
import com.oculus.panelapp.library.LibraryView;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.guidebar.QPGuideBarView;
import com.oculus.panelapp.library.views.LibraryRecyclerView;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class LibraryViewBindingImpl extends LibraryViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private InverseBindingListener filterSelectselectedFilterAttrChanged;
    private long mDirtyFlags;
    private InverseBindingListener mOldEventSelectedFilterAttrChanged546261421;
    private InverseBindingListener mOldEventSelectedPlatformAttrChanged228277877;
    private InverseBindingListener mOldEventSelectedSorterAttrChanged37989880;
    private LibraryFilter mOldViewModelCurrentFilter;
    private LibraryPlatform mOldViewModelCurrentPlatform;
    private LibrarySorter mOldViewModelCurrentSorter;
    private Map<LibraryFilter, Integer> mOldViewModelFilterCounts;
    private List<LibraryFilter> mOldViewModelFilterOptions;
    private List<LibraryPlatform> mOldViewModelPlatformOptions;
    private List<LibrarySorter> mOldViewModelSorterOptions;
    private InverseBindingListener platformSelectselectedPlatformAttrChanged;
    private InverseBindingListener sorterSelectselectedSorterAttrChanged;

    static {
        sViewsWithIds.put(R.id.launch_together_shelf_tooltip_anchor, 12);
        sViewsWithIds.put(R.id.back_to_top_button_height_layout, 13);
        sViewsWithIds.put(R.id.back_to_top_icon, 14);
        sViewsWithIds.put(R.id.back_to_top_text, 15);
        sViewsWithIds.put(R.id.back_to_top_button, 16);
        sViewsWithIds.put(R.id.qp_guide_bar, 17);
        sViewsWithIds.put(R.id.guide_bar_body, 18);
        sViewsWithIds.put(R.id.guide_bar_icon, 19);
        sViewsWithIds.put(R.id.guide_bar_text, 20);
        sViewsWithIds.put(R.id.guide_bar_cta, 21);
        sViewsWithIds.put(R.id.dismiss_cta_icon, 22);
    }

    public LibraryViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 23, sIncludes, sViewsWithIds));
    }

    private LibraryViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[16], (LinearLayout) objArr[13], (ImageView) objArr[14], (OCTextView) objArr[15], (OCButton) objArr[22], (OCButton) objArr[5], (OCButton) objArr[2], (OCButton) objArr[4], (OCSelect) objArr[8], (View) objArr[18], (OCButton) objArr[21], (ImageView) objArr[19], (OCTextView) objArr[20], (View) objArr[12], (OCTextView) objArr[10], (LibraryRecyclerView) objArr[11], (LibraryView) objArr[0], (OCSelect) objArr[6], (QPGuideBarView) objArr[17], (OCSearchBar) objArr[9], (OCSearchBar) objArr[3], (OCSelect) objArr[7], (OCTextView) objArr[1]);
        this.filterSelectselectedFilterAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.library.databinding.LibraryViewBindingImpl.1
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                LibraryFilter libraryFilterCaptureSelectedFilter = LibraryBindingUtils.captureSelectedFilter(LibraryViewBindingImpl.this.filterSelect);
                LibraryViewModel libraryViewModel = LibraryViewBindingImpl.this.mViewModel;
                if (libraryViewModel != null) {
                    libraryViewModel.setCurrentFilter(libraryFilterCaptureSelectedFilter);
                }
            }
        };
        this.platformSelectselectedPlatformAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.library.databinding.LibraryViewBindingImpl.2
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                LibraryPlatform libraryPlatformCaptureSelectedPlatform = LibraryBindingUtils.captureSelectedPlatform(LibraryViewBindingImpl.this.platformSelect);
                LibraryViewModel libraryViewModel = LibraryViewBindingImpl.this.mViewModel;
                if (libraryViewModel != null) {
                    libraryViewModel.setCurrentPlatform(libraryPlatformCaptureSelectedPlatform);
                }
            }
        };
        this.sorterSelectselectedSorterAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.library.databinding.LibraryViewBindingImpl.3
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                LibrarySorter librarySorterCaptureSelectedSorter = LibraryBindingUtils.captureSelectedSorter(LibraryViewBindingImpl.this.sorterSelect);
                LibraryViewModel libraryViewModel = LibraryViewBindingImpl.this.mViewModel;
                if (libraryViewModel != null) {
                    libraryViewModel.setCurrentSorter(librarySorterCaptureSelectedSorter);
                }
            }
        };
        this.mDirtyFlags = -1L;
        this.enterFilterAndSortButton.setTag(null);
        this.enterSearchButton.setTag(null);
        this.exitSubsectionButton.setTag(null);
        this.filterSelect.setTag(null);
        this.launchTogetherTitle.setTag(null);
        this.libraryContent.setTag(null);
        this.libraryView.setTag(null);
        this.platformSelect.setTag(null);
        this.searchBar.setTag(null);
        this.searchBarEntrypoint.setTag(null);
        this.sorterSelect.setTag(null);
        this.tabletTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8388608L;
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((LibraryViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryViewBinding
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
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.controlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.inSubsection) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.searching) {
            synchronized (this) {
                this.mDirtyFlags |= 65636;
            }
            return true;
        }
        if (i == BR.viewingFilterAndSortView) {
            synchronized (this) {
                this.mDirtyFlags |= 100;
            }
            return true;
        }
        if (i == BR.seeingMoreAppsToLaunchTogether) {
            synchronized (this) {
                this.mDirtyFlags |= 262244;
            }
            return true;
        }
        if (i == BR.searchImprovementsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.searchbarEntrypointWidth) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.filterAndSortButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.areDropdownsEnabledOnView) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.platformDropdownEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.platformOptions) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.currentPlatform) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.sorterDropdownEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.sorterOptions) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.currentSorter) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.filterOptions) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.filterCounts) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.currentFilter) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.launchTogetherTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i != BR.items) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 524288;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:106:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x01f3  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0227  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x0232  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x027e  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x034d A[PHI: r2
      0x034d: PHI (r2v2 long) = (r2v1 long), (r2v16 long) binds: [B:191:0x032e, B:201:0x0347] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00fe A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0109  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x012f  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x013c  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0165  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0170  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x018c A[PHI: r2
      0x018c: PHI (r2v21 long) = (r2v20 long), (r2v32 long) binds: [B:86:0x016e, B:96:0x0186] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 1478
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.databinding.LibraryViewBindingImpl.executeBindings():void");
    }
}
