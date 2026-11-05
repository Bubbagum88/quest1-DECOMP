package com.oculus.panelapp.androiddialog.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.androiddialog.BR;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel;

/* loaded from: classes.dex */
public class FilePickerDialogBindingImpl extends FilePickerDialogBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(8);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final FilePickerDialog mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"file_picker_preview", "back_to_top"}, new int[]{2, 3}, new int[]{R.layout.file_picker_preview, R.layout.back_to_top});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.category_selector, 4);
        sViewsWithIds.put(R.id.ordering_selector, 5);
        sViewsWithIds.put(R.id.files_list, 6);
        sViewsWithIds.put(R.id.cancel_button, 7);
    }

    public FilePickerDialogBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 8, sIncludes, sViewsWithIds));
    }

    private FilePickerDialogBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (BackToTopBinding) objArr[3], (OCButton) objArr[7], (OCSelect) objArr[4], (OCButton) objArr[1], (OCRecyclerView) objArr[6], (OCSelect) objArr[5], (FilePickerPreviewBinding) objArr[2]);
        this.mDirtyFlags = -1L;
        this.confirmButton.setTag(null);
        this.mboundView0 = (FilePickerDialog) objArr[0];
        this.mboundView0.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        this.previewLayout.invalidateAll();
        this.backToTop.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.previewLayout.hasPendingBindings() || this.backToTop.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FilePickerViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.androiddialog.databinding.FilePickerDialogBinding
    public void setViewModel(@Nullable FilePickerViewModel filePickerViewModel) {
        updateRegistration(2, filePickerViewModel);
        this.mViewModel = filePickerViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.previewLayout.setLifecycleOwner(lifecycleOwner);
        this.backToTop.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeBackToTop((BackToTopBinding) obj, i2);
        }
        if (i == 1) {
            return onChangePreviewLayout((FilePickerPreviewBinding) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((FilePickerViewModel) obj, i2);
    }

    private boolean onChangeBackToTop(BackToTopBinding backToTopBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangePreviewLayout(FilePickerPreviewBinding filePickerPreviewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModel(FilePickerViewModel filePickerViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.selectedFilePath) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        FilePickerViewModel filePickerViewModel = this.mViewModel;
        long j2 = 28 & j;
        boolean z = false;
        if (j2 != 0) {
            if ((filePickerViewModel != null ? filePickerViewModel.getSelectedFilePath() : null) != null) {
                z = true;
            }
        }
        if (j2 != 0) {
            this.confirmButton.setEnabled(z);
        }
        if ((j & 20) != 0) {
            this.previewLayout.setViewModel(filePickerViewModel);
        }
        executeBindingsOn(this.previewLayout);
        executeBindingsOn(this.backToTop);
    }
}
