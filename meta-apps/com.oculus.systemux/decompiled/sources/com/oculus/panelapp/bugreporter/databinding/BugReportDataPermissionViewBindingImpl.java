package com.oculus.panelapp.bugreporter.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.CompoundButton;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.InverseBindingListener;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.CompoundButtonBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.bugreporter.BR;
import com.oculus.panelapp.bugreporter.DataPermissionView;
import com.oculus.panelapp.bugreporter.DataPermissionViewModel;
import com.oculus.panelapp.bugreporter.R;

/* loaded from: classes2.dex */
public class BugReportDataPermissionViewBindingImpl extends BugReportDataPermissionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private InverseBindingListener checkboxandroidCheckedAttrChanged;
    private long mDirtyFlags;

    @NonNull
    private final DataPermissionView mboundView0;

    static {
        sViewsWithIds.put(R.id.back_button, 2);
        sViewsWithIds.put(R.id.title, 3);
        sViewsWithIds.put(R.id.system_label, 4);
        sViewsWithIds.put(R.id.system_information, 5);
        sViewsWithIds.put(R.id.checkbox_label, 6);
        sViewsWithIds.put(R.id.meta_only_note, 7);
        sViewsWithIds.put(R.id.cancel_button, 8);
        sViewsWithIds.put(R.id.submit_button, 9);
    }

    public BugReportDataPermissionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 10, sIncludes, sViewsWithIds));
    }

    private BugReportDataPermissionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCBackButton) objArr[2], (OCButton) objArr[8], (OCCheckbox) objArr[1], (OCTextView) objArr[6], (OCTextView) objArr[7], (OCButton) objArr[9], (OCTextView) objArr[5], (OCTextView) objArr[4], (OCTextView) objArr[3]);
        this.checkboxandroidCheckedAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.bugreporter.databinding.BugReportDataPermissionViewBindingImpl.1
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                boolean zIsChecked = BugReportDataPermissionViewBindingImpl.this.checkbox.isChecked();
                DataPermissionViewModel dataPermissionViewModel = BugReportDataPermissionViewBindingImpl.this.mViewModel;
                if (dataPermissionViewModel != null) {
                    dataPermissionViewModel.setAttachLogs(zIsChecked);
                }
            }
        };
        this.mDirtyFlags = -1L;
        this.checkbox.setTag(null);
        this.mboundView0 = (DataPermissionView) objArr[0];
        this.mboundView0.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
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
        setViewModel((DataPermissionViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.bugreporter.databinding.BugReportDataPermissionViewBinding
    public void setViewModel(@Nullable DataPermissionViewModel dataPermissionViewModel) {
        updateRegistration(0, dataPermissionViewModel);
        this.mViewModel = dataPermissionViewModel;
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
        return onChangeViewModel((DataPermissionViewModel) obj, i2);
    }

    private boolean onChangeViewModel(DataPermissionViewModel dataPermissionViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.attachLogs) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        boolean zIsControlBarEnabled;
        boolean attachLogs;
        Drawable drawable;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DataPermissionViewModel dataPermissionViewModel = this.mViewModel;
        if ((j & 7) != 0) {
            attachLogs = dataPermissionViewModel != null ? dataPermissionViewModel.getAttachLogs() : false;
            long j2 = j & 5;
            if (j2 != 0) {
                zIsControlBarEnabled = dataPermissionViewModel != null ? dataPermissionViewModel.isControlBarEnabled() : false;
                if (j2 != 0) {
                    j = zIsControlBarEnabled ? j | 16 : j | 8;
                }
            } else {
                zIsControlBarEnabled = false;
            }
        } else {
            zIsControlBarEnabled = false;
            attachLogs = false;
        }
        int i = (8 & j) != 0 ? com.oculus.common.ocui.R.drawable.ocpanel_background : 0;
        int i2 = (16 & j) != 0 ? com.oculus.common.ocui.R.drawable.ocpanel_control_bar_background : 0;
        long j3 = 5 & j;
        if (j3 != 0) {
            if (zIsControlBarEnabled) {
                i = i2;
            }
            drawable = getRoot().getContext().getDrawable(i);
        } else {
            drawable = null;
        }
        if ((7 & j) != 0) {
            CompoundButtonBindingAdapter.setChecked(this.checkbox, attachLogs);
        }
        if ((j & 4) != 0) {
            CompoundButtonBindingAdapter.setListeners(this.checkbox, (CompoundButton.OnCheckedChangeListener) null, this.checkboxandroidCheckedAttrChanged);
        }
        if (j3 != 0) {
            ViewBindingAdapter.setBackground(this.mboundView0, drawable);
        }
    }
}
