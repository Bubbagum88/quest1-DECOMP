package com.oculus.panelapp.bugreporter.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.VideoView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.InverseBindingListener;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCScrollView;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.bugreporter.BR;
import com.oculus.panelapp.bugreporter.DescriptionView;
import com.oculus.panelapp.bugreporter.DescriptionViewModel;
import com.oculus.panelapp.bugreporter.R;
import com.oculus.panelapp.bugreporter.common.TextInputView;

/* loaded from: classes2.dex */
public class BugReportDescriptionViewBindingImpl extends BugReportDescriptionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private InverseBindingListener checkboxandroidCheckedAttrChanged;
    private InverseBindingListener descriptionandroidTextAttrChanged;
    private long mDirtyFlags;

    @NonNull
    private final DescriptionView mboundView0;
    private InverseBindingListener videoBufferCheckboxandroidCheckedAttrChanged;
    private InverseBindingListener vrsCheckboxandroidCheckedAttrChanged;

    static {
        sViewsWithIds.put(R.id.title, 18);
        sViewsWithIds.put(R.id.scrollview, 19);
        sViewsWithIds.put(R.id.category_label, 20);
        sViewsWithIds.put(R.id.category_selector, 21);
        sViewsWithIds.put(R.id.bug_type_selector, 22);
        sViewsWithIds.put(R.id.description_label, 23);
        sViewsWithIds.put(R.id.vrs_recording_preview_error, 24);
        sViewsWithIds.put(R.id.vrs_recording_preview_unavailable, 25);
        sViewsWithIds.put(R.id.video_buffer_preview_error, 26);
        sViewsWithIds.put(R.id.video_buffer_checkbox_label, 27);
        sViewsWithIds.put(R.id.support_text, 28);
        sViewsWithIds.put(R.id.cancel_button, 29);
    }

    public BugReportDescriptionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 30, sIncludes, sViewsWithIds));
    }

    private BugReportDescriptionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCSelect) objArr[22], (OCButton) objArr[29], (OCTextView) objArr[20], (OCSelect) objArr[21], (OCCheckbox) objArr[4], (OCTextView) objArr[5], (OCButton) objArr[17], (TextInputView) objArr[1], (OCTextView) objArr[2], (OCTextView) objArr[23], (ImageView) objArr[6], (VideoView) objArr[7], (VideoView) objArr[8], (VideoView) objArr[9], (VideoView) objArr[10], (ImageView) objArr[3], (OCScrollView) objArr[19], (OCLink) objArr[28], (OCTextView) objArr[18], (OCCheckbox) objArr[16], (OCTextView) objArr[27], (VideoView) objArr[14], (OCTextView) objArr[26], (OCSpinner) objArr[15], (OCCheckbox) objArr[12], (OCTextView) objArr[13], (OCTextView) objArr[24], (OCSpinner) objArr[11], (OCTextView) objArr[25]);
        this.checkboxandroidCheckedAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl.1
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                boolean zIsChecked = BugReportDescriptionViewBindingImpl.this.checkbox.isChecked();
                DescriptionViewModel descriptionViewModel = BugReportDescriptionViewBindingImpl.this.mViewModel;
                if (descriptionViewModel != null) {
                    descriptionViewModel.setIncludeScreenshot(zIsChecked);
                }
            }
        };
        this.descriptionandroidTextAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl.2
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                String textString = TextViewBindingAdapter.getTextString(BugReportDescriptionViewBindingImpl.this.description);
                DescriptionViewModel descriptionViewModel = BugReportDescriptionViewBindingImpl.this.mViewModel;
                if (descriptionViewModel != null) {
                    descriptionViewModel.setDescriptionText(textString);
                }
            }
        };
        this.videoBufferCheckboxandroidCheckedAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl.3
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                boolean zIsChecked = BugReportDescriptionViewBindingImpl.this.videoBufferCheckbox.isChecked();
                DescriptionViewModel descriptionViewModel = BugReportDescriptionViewBindingImpl.this.mViewModel;
                if (descriptionViewModel != null) {
                    descriptionViewModel.setIncludeVideoBuffer(zIsChecked);
                }
            }
        };
        this.vrsCheckboxandroidCheckedAttrChanged = new InverseBindingListener() { // from class: com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl.4
            @Override // androidx.databinding.InverseBindingListener
            public void onChange() {
                boolean zIsChecked = BugReportDescriptionViewBindingImpl.this.vrsCheckbox.isChecked();
                DescriptionViewModel descriptionViewModel = BugReportDescriptionViewBindingImpl.this.mViewModel;
                if (descriptionViewModel != null) {
                    descriptionViewModel.setIncludeVrs(zIsChecked);
                }
            }
        };
        this.mDirtyFlags = -1L;
        this.checkbox.setTag(null);
        this.checkboxLabel.setTag(null);
        this.continueButton.setTag(null);
        this.description.setTag(null);
        this.descriptionHint.setTag(null);
        this.mboundView0 = (DescriptionView) objArr[0];
        this.mboundView0.setTag(null);
        this.preselectedPhoto.setTag(null);
        this.previewStream0.setTag(null);
        this.previewStream1.setTag(null);
        this.previewStream2.setTag(null);
        this.previewStream3.setTag(null);
        this.screenshot.setTag(null);
        this.videoBufferCheckbox.setTag(null);
        this.videoBufferPreview.setTag(null);
        this.videoBufferPreviewSpinner.setTag(null);
        this.vrsCheckbox.setTag(null);
        this.vrsCheckboxLabel.setTag(null);
        this.vrsRecordingPreviewSpinner.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32768L;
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
        setViewModel((DescriptionViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBinding
    public void setViewModel(@Nullable DescriptionViewModel descriptionViewModel) {
        updateRegistration(0, descriptionViewModel);
        this.mViewModel = descriptionViewModel;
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
        return onChangeViewModel((DescriptionViewModel) obj, i2);
    }

    private boolean onChangeViewModel(DescriptionViewModel descriptionViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.descriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 2050;
            }
            return true;
        }
        if (i == BR.screenshot) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.hasPreselectedPhoto) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.includeScreenshot) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.vRSRewindEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.includeVrs) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.videoBufferAllowed) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.includeVideoBuffer) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.videoBufferAvailable) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.continueButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.bugCategory) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.textOptional) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.bugType) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i != BR.continueButtonEnabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2048;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0146  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x015f  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0183  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0190 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:130:0x019e A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x005e A[PHI: r2
      0x005e: PHI (r2v4 long) = (r2v0 long), (r2v24 long) binds: [B:9:0x003f, B:19:0x0058] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00ab A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00b2  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00c9  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00e7 A[PHI: r2
      0x00e7: PHI (r2v8 long) = (r2v7 long), (r2v17 long) binds: [B:57:0x00c7, B:67:0x00e1] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0137  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 784
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl.executeBindings():void");
    }
}
