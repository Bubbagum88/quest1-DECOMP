package com.oculus.panelapp.sharing.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.GridLayout;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.sharing.BR;
import com.oculus.panelapp.sharing.R;
import com.oculus.panelapp.sharing.SharingView;
import com.oculus.panelapp.sharing.SharingViewModel;
import com.oculus.vrshell.panels.views.ShellButton;

/* loaded from: classes2.dex */
public class SharingViewBindingImpl extends SharingViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.view_all_qp_tooltip, 8);
        sViewsWithIds.put(R.id.casting_qp_tooltip, 9);
        sViewsWithIds.put(R.id.title_container, 10);
        sViewsWithIds.put(R.id.capture_settings_container, 11);
        sViewsWithIds.put(R.id.casting_button_container, 12);
        sViewsWithIds.put(R.id.screenshot_button_container, 13);
        sViewsWithIds.put(R.id.screenrecording_button_container, 14);
        sViewsWithIds.put(R.id.recent_title, 15);
        sViewsWithIds.put(R.id.loading_spinner, 16);
        sViewsWithIds.put(R.id.recents_null_state, 17);
        sViewsWithIds.put(R.id.recent_capture_tiles_grid, 18);
        sViewsWithIds.put(R.id.sharing_view_all_button, 19);
    }

    public SharingViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 20, sIncludes, sViewsWithIds));
    }

    private SharingViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (LinearLayout) objArr[11], (OCButton) objArr[2], (OCTileButton) objArr[3], (LinearLayout) objArr[12], (View) objArr[9], (OCTileButton) objArr[7], (LinearLayout) objArr[6], (OCSpinner) objArr[16], (GridLayout) objArr[18], (OCTextView) objArr[15], (FrameLayout) objArr[17], (OCTileButton) objArr[5], (LinearLayout) objArr[14], (OCTileButton) objArr[4], (LinearLayout) objArr[13], (SharingView) objArr[0], (ShellButton) objArr[19], (OCTextView) objArr[1], (LinearLayout) objArr[10], (View) objArr[8]);
        this.mDirtyFlags = -1L;
        this.captureSettingsLink.setTag(null);
        this.castingButton.setTag(null);
        this.livestreamingButton.setTag(null);
        this.livestreamingButtonContainer.setTag(null);
        this.screenrecordingButton.setTag(null);
        this.screenshotButton.setTag(null);
        this.sharingView.setTag(null);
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SharingViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingViewBinding
    public void setViewModel(@Nullable SharingViewModel sharingViewModel) {
        updateRegistration(0, sharingViewModel);
        this.mViewModel = sharingViewModel;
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
        return onChangeViewModel((SharingViewModel) obj, i2);
    }

    private boolean onChangeViewModel(SharingViewModel sharingViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isControlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isCameraPanelEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.captureSettingsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.castingText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.castingAllowed) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.captureAllowed) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.isNewTakePhotoIconEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.videoRecordingButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.recordingIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.recordingText) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.livestreamingText) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i != BR.livestreamAllowed) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4096;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x014a  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x015b  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0165  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00ef  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0117 A[PHI: r2
      0x0117: PHI (r2v10 long) = (r2v9 long), (r2v15 long) binds: [B:76:0x00f7, B:86:0x0115] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0128  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0139  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 757
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.sharing.databinding.SharingViewBindingImpl.executeBindings():void");
    }
}
