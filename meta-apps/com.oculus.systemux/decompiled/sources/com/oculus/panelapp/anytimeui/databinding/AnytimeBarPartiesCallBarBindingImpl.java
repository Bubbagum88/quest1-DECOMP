package com.oculus.panelapp.anytimeui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSlider;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel;

/* loaded from: classes.dex */
public class AnytimeBarPartiesCallBarBindingImpl extends AnytimeBarPartiesCallBarBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.volume_adjustment_back_button, 10);
        sViewsWithIds.put(R.id.call_volume_button, 11);
        sViewsWithIds.put(R.id.end_call_button, 12);
    }

    public AnytimeBarPartiesCallBarBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 13, sIncludes, sViewsWithIds));
    }

    private AnytimeBarPartiesCallBarBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (PartiesCallBar) objArr[0], (OCButton) objArr[4], (Group) objArr[1], (OCButton) objArr[11], (OCButton) objArr[12], (OCButton) objArr[9], (LinearLayout) objArr[6], (OCButton) objArr[8], (OCButton) objArr[7], (OCBackButton) objArr[10], (Group) objArr[3], (OCSlider) objArr[5], (Group) objArr[2]);
        this.mDirtyFlags = -1L;
        this.activeCallBar.setTag(null);
        this.activeCallButton.setTag(null);
        this.activeCallControls.setTag(null);
        this.microphoneAppChatButton.setTag(null);
        this.microphoneControlsBacking.setTag(null);
        this.microphoneMuteButton.setTag(null);
        this.microphonePartyChatButton.setTag(null);
        this.volumeAdjustmentControls.setTag(null);
        this.volumeAdjustmentSeekbar.setTag(null);
        this.volumeButtonGroup.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 65536L;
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
        setViewModel((PartiesCallBarViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarPartiesCallBarBinding
    public void setViewModel(@Nullable PartiesCallBarViewModel partiesCallBarViewModel) {
        updateRegistration(0, partiesCallBarViewModel);
        this.mViewModel = partiesCallBarViewModel;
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
        return onChangeViewModel((PartiesCallBarViewModel) obj, i2);
    }

    private boolean onChangeViewModel(PartiesCallBarViewModel partiesCallBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.activeCallBarDetached) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.activeCallBarVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.activeCallControlsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.volumeControlsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.volumeAdjustmentActive) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.activeCallButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.activeCallBarIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.playbackVolume) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.microphoneControlsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.microphoneControlsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.partyChatButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.microphoneControlMainChatLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.muteButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.appChatButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i != BR.appChatButtonEnabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32768;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0155  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0173 A[PHI: r2
      0x0173: PHI (r2v11 long) = (r2v10 long), (r2v20 long) binds: [B:100:0x0153, B:110:0x016d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x01ac  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x01ca A[PHI: r2
      0x01ca: PHI (r2v14 long) = (r2v13 long), (r2v16 long) binds: [B:131:0x01aa, B:141:0x01c8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:147:0x01dc  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x01ee  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x021c  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00ae A[PHI: r2
      0x00ae: PHI (r2v5 long) = (r2v4 long), (r2v26 long) binds: [B:30:0x008b, B:40:0x00a8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00e2 A[PHI: r2
      0x00e2: PHI (r2v7 long) = (r2v6 long), (r2v24 long) binds: [B:50:0x00c2, B:60:0x00dc] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0100  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x012c  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x014a A[PHI: r2
      0x014a: PHI (r2v9 long) = (r2v8 long), (r2v22 long) binds: [B:85:0x012a, B:95:0x0144] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 868
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.databinding.AnytimeBarPartiesCallBarBindingImpl.executeBindings():void");
    }
}
