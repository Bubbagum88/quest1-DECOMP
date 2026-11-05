package com.oculus.panelapp.anytimeui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.SeekBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel;

/* loaded from: classes.dex */
public class AnytimeBarMessengerCallBarBindingImpl extends AnytimeBarMessengerCallBarBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.volume_adjustment_back_button, 13);
    }

    public AnytimeBarMessengerCallBarBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 14, sIncludes, sViewsWithIds));
    }

    private AnytimeBarMessengerCallBarBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (MessengerCallBar) objArr[0], (Group) objArr[1], (OCButton) objArr[11], (OCButton) objArr[12], (OCButton) objArr[4], (LinearLayout) objArr[7], (OCButton) objArr[9], (OCButton) objArr[10], (OCButton) objArr[8], (OCBackButton) objArr[13], (Group) objArr[3], (SeekBar) objArr[5], (ImageView) objArr[6], (Group) objArr[2]);
        this.mDirtyFlags = -1L;
        this.activeCallBarMessenger.setTag(null);
        this.activeCallControls.setTag(null);
        this.callVolumeButton.setTag(null);
        this.endMessengerCallButton.setTag(null);
        this.messengerCallButton.setTag(null);
        this.messengerMicSwitcherControls.setTag(null);
        this.messengerMuteAudio.setTag(null);
        this.messengerUseAppAudio.setTag(null);
        this.messengerUseCallAudio.setTag(null);
        this.volumeAdjustmentControls.setTag(null);
        this.volumeAdjustmentSeekbar.setTag(null);
        this.volumeAdjustmentSeekbarIcon.setTag(null);
        this.volumeButtonGroup.setTag(null);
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
        setViewModel((MessengerCallBarViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarMessengerCallBarBinding
    public void setViewModel(@Nullable MessengerCallBarViewModel messengerCallBarViewModel) {
        updateRegistration(0, messengerCallBarViewModel);
        this.mViewModel = messengerCallBarViewModel;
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
        return onChangeViewModel((MessengerCallBarViewModel) obj, i2);
    }

    private boolean onChangeViewModel(MessengerCallBarViewModel messengerCallBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.activeCallBarVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.activeCallControlsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.volumeControlsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.volumeAdjustmentActive) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.messengerCallButtonTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.playbackVolume) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.volumeIconDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.microphoneControlsActive) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.callAudioActive) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.muted) {
            synchronized (this) {
                this.mDirtyFlags |= 3072;
            }
            return true;
        }
        if (i == BR.microphoneIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.appAudioActive) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.volumeButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i != BR.endCallIcon) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16384;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x014c  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0154  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0170 A[PHI: r2
      0x0170: PHI (r2v13 long) = (r2v12 long), (r2v15 long) binds: [B:105:0x0152, B:115:0x016e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:121:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0197  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x01bb  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x01f8  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00aa A[PHI: r2
      0x00aa: PHI (r2v5 long) = (r2v4 long), (r2v23 long) binds: [B:30:0x008b, B:40:0x00a4] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00ce A[PHI: r2
      0x00ce: PHI (r2v7 long) = (r2v6 long), (r2v21 long) binds: [B:45:0x00af, B:55:0x00c8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00dc  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0111 A[PHI: r2
      0x0111: PHI (r2v9 long) = (r2v8 long), (r2v19 long) binds: [B:70:0x00f1, B:80:0x010b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x011c  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x013a A[PHI: r2
      0x013a: PHI (r2v11 long) = (r2v10 long), (r2v17 long) binds: [B:85:0x011a, B:95:0x0134] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 824
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.databinding.AnytimeBarMessengerCallBarBindingImpl.executeBindings():void");
    }
}
