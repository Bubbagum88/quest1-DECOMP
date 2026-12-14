package com.oculus.panelapp.messengercall.views.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.ui.MicSwitcher;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallControlsView;
import com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel;
import com.oculus.tablet.ui.Seekbar;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallControlsViewBindingImpl extends MessengerCallControlsViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallControlsViewBinding
    public void setViewModel(@Nullable MessengerCallControlsViewModel messengerCallControlsViewModel) {
        updateRegistration(0, messengerCallControlsViewModel);
        this.mViewModel = messengerCallControlsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallControlsViewModel messengerCallControlsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.callVolumeControlsButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.callVolumeSliderVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 68;
            }
            return true;
        }
        if (i == BR.callVolumeSliderSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.microphoneIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.microphoneControlsButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.endCallIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.callVolumeSeekbarDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.callVolume) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.micSwitcherVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i != BR.audioState) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        Drawable drawable2;
        int i;
        int i2;
        boolean z;
        boolean z2;
        int i3;
        int i4;
        boolean z3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerCallControlsViewModel messengerCallControlsViewModel = this.mViewModel;
        Drawable drawable3 = null;
        if ((4095 & j) != 0) {
            drawable2 = ((j & 2057) == 0 || messengerCallControlsViewModel == null) ? null : messengerCallControlsViewModel.getMicrophoneIcon();
            i3 = ((j & 2561) == 0 || messengerCallControlsViewModel == null) ? 0 : C1Gc.A00(messengerCallControlsViewModel.mIsMicSwitcherVisible ? 1 : 0);
            z2 = ((j & 2053) == 0 || messengerCallControlsViewModel == null) ? false : messengerCallControlsViewModel.mIsCallVolumeSliderVisible;
            drawable = ((j & 2177) == 0 || messengerCallControlsViewModel == null) ? null : messengerCallControlsViewModel.getCallVolumeSeekbarDrawable();
            z3 = ((j & 2065) == 0 || messengerCallControlsViewModel == null) ? false : messengerCallControlsViewModel.mIsMicrophoneControlsButtonEnabled;
            i4 = ((j & 3073) == 0 || messengerCallControlsViewModel == null) ? 0 : messengerCallControlsViewModel.mAudioState;
            i2 = ((j & 2305) == 0 || messengerCallControlsViewModel == null) ? 0 : messengerCallControlsViewModel.convertVolumeToPercent(messengerCallControlsViewModel.mCallVolume);
            i = ((j & 2113) == 0 || messengerCallControlsViewModel == null) ? 0 : C1Gc.A00(messengerCallControlsViewModel.mIsCallVolumeSliderVisible ? 1 : 0);
            if ((j & 2081) != 0 && messengerCallControlsViewModel != null) {
                drawable3 = messengerCallControlsViewModel.getEndCallIcon();
            }
            z = ((j & 2051) == 0 || messengerCallControlsViewModel == null) ? false : messengerCallControlsViewModel.mIsCallVolumeControlsButtonEnabled;
        } else {
            drawable = null;
            drawable2 = null;
            i = 0;
            i2 = 0;
            z = false;
            z2 = false;
            i3 = 0;
            i4 = 0;
            z3 = false;
        }
        if ((j & 2051) != 0) {
            this.callVolumeButton.setEnabled(z);
        }
        if ((j & 2053) != 0) {
            this.callVolumeButton.setPressed(z2);
        }
        if ((j & 2113) != 0) {
            this.callVolumeSlider.setVisibility(i);
        }
        if ((j & 2177) != 0) {
            this.callVolumeSlider.setIcon(drawable);
        }
        if ((j & 2305) != 0) {
            this.callVolumeSlider.setProgress(i2);
        }
        if ((2081 & j) != 0) {
            C3SF.A00(drawable3, this.endCallButton);
        }
        if ((j & 2561) != 0) {
            this.micSwitcher.setVisibility(i3);
        }
        if ((3073 & j) != 0) {
            this.micSwitcher.setAudioState(i4);
        }
        if ((j & 2057) != 0) {
            C3SF.A00(drawable2, this.microphoneControlsButton);
        }
        if ((j & 2065) != 0) {
            this.microphoneControlsButton.setEnabled(z3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallControlsViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallControlsViewModel) obj);
        return true;
    }

    public MessengerCallControlsViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0h(objArr), (Seekbar) C1Gd.A0j(objArr), (OCButton) C1Gc.A0o(objArr), (MessengerCallControlsView) C1Ge.A0d(objArr), (MicSwitcher) C3xa.A0J(objArr), (OCButton) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.callVolumeButton.setTag(null);
        this.callVolumeSlider.setTag(null);
        this.endCallButton.setTag(null);
        this.messengerCallHeaderView.setTag(null);
        this.micSwitcher.setTag(null);
        this.microphoneControlsButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallControlsViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
