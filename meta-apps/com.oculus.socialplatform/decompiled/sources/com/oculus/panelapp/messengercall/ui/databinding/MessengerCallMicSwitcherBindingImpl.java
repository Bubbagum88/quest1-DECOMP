package com.oculus.panelapp.messengercall.ui.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.ui.BR;
import com.oculus.panelapp.messengercall.ui.MicSwitcherViewModel;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallMicSwitcherBindingImpl extends MessengerCallMicSwitcherBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.ui.databinding.MessengerCallMicSwitcherBinding
    public void setViewModel(@Nullable MicSwitcherViewModel micSwitcherViewModel) {
        updateRegistration(0, micSwitcherViewModel);
        this.mViewModel = micSwitcherViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MicSwitcherViewModel micSwitcherViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.callAudioActive) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.audioState) {
            synchronized (this) {
                this.mDirtyFlags |= 30;
            }
            return true;
        }
        if (i == BR.muted) {
            synchronized (this) {
                this.mDirtyFlags |= 12;
            }
            return true;
        }
        if (i == BR.microphoneIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.appAudioActive) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        boolean z;
        boolean z2;
        boolean z3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = null;
        MicSwitcherViewModel micSwitcherViewModel = this.mViewModel;
        if ((127 & j) != 0) {
            if ((j & 69) != 0 && micSwitcherViewModel != null) {
                drawable = micSwitcherViewModel.getMicrophoneIcon();
            }
            z2 = ((j & 67) == 0 || micSwitcherViewModel == null) ? false : C1Gc.A1W(micSwitcherViewModel.mAudioState);
            z3 = ((j & 73) == 0 || micSwitcherViewModel == null) ? false : AnonymousClass001.A1P(micSwitcherViewModel.mAudioState);
            z = ((j & 81) == 0 || micSwitcherViewModel == null) ? false : AnonymousClass001.A1S(micSwitcherViewModel.mAudioState, 2);
        } else {
            z = false;
            z2 = false;
            z3 = false;
        }
        if ((69 & j) != 0) {
            C3SF.A00(drawable, this.muteAudio);
        }
        if ((73 & j) != 0 && C3xa.SDK_INT >= 11) {
            this.muteAudio.setActivated(z3);
        }
        if ((81 & j) != 0 && C3xa.SDK_INT >= 11) {
            this.useAppAudio.setActivated(z);
        }
        if ((j & 67) == 0 || C3xa.SDK_INT < 11) {
            return;
        }
        this.useCallAudio.setActivated(z2);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MicSwitcherViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MicSwitcherViewModel) obj);
        return true;
    }

    public MessengerCallMicSwitcherBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0i(objArr), (OCButton) C1Gc.A0o(objArr), (OCButton) objArr[1]);
        this.mDirtyFlags = -1L;
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.muteAudio.setTag(null);
        this.useAppAudio.setTag(null);
        this.useCallAudio.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallMicSwitcherBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
