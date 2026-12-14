package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallHeaderView;
import com.oculus.panelapp.messengercall.views.MessengerCallHeaderViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallHeaderViewBindingImpl extends MessengerCallHeaderViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;
    public OnClickListenerImpl mViewModelToggleCallPrivacyPanelVisibilityAndroidViewViewOnClickListener;

    public static class OnClickListenerImpl implements View.OnClickListener {
        public MessengerCallHeaderViewModel value;

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            this.value.mVisibilityViewModel.toggle();
        }

        public OnClickListenerImpl setValue(MessengerCallHeaderViewModel messengerCallHeaderViewModel) {
            this.value = messengerCallHeaderViewModel;
            if (messengerCallHeaderViewModel == null) {
                return null;
            }
            return this;
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallHeaderViewBinding
    public void setViewModel(@Nullable MessengerCallHeaderViewModel messengerCallHeaderViewModel) {
        updateRegistration(0, messengerCallHeaderViewModel);
        this.mViewModel = messengerCallHeaderViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallHeaderViewModel messengerCallHeaderViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.encryptedCallIndicatorVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.callPrivacyModeDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.callPrivacyVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.sidebarVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.addParticipantSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i != BR.addParticipantsButtonVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        OnClickListenerImpl onClickListenerImpl;
        String str;
        int i;
        boolean z;
        int i2;
        int i3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerCallHeaderViewModel messengerCallHeaderViewModel = this.mViewModel;
        String str2 = null;
        if ((511 & j) != 0) {
            i2 = ((j & 273) == 0 || messengerCallHeaderViewModel == null) ? 0 : messengerCallHeaderViewModel.getCallPrivacyVisibility();
            z = ((j & 289) == 0 || messengerCallHeaderViewModel == null) ? false : messengerCallHeaderViewModel.mParticipantsViewModel.mIsVisible;
            i3 = ((j & 261) == 0 || messengerCallHeaderViewModel == null) ? 0 : messengerCallHeaderViewModel.getEncryptedCallIndicatorVisibility();
            if ((j & 257) == 0 || messengerCallHeaderViewModel == null) {
                onClickListenerImpl = null;
            } else {
                onClickListenerImpl = this.mViewModelToggleCallPrivacyPanelVisibilityAndroidViewViewOnClickListener;
                if (onClickListenerImpl == null) {
                    onClickListenerImpl = new OnClickListenerImpl();
                    this.mViewModelToggleCallPrivacyPanelVisibilityAndroidViewViewOnClickListener = onClickListenerImpl;
                }
                onClickListenerImpl.value = messengerCallHeaderViewModel;
            }
            str = ((j & 265) == 0 || messengerCallHeaderViewModel == null) ? null : messengerCallHeaderViewModel.getCallPrivacyModeDescription();
            if ((j & 259) != 0 && messengerCallHeaderViewModel != null) {
                str2 = messengerCallHeaderViewModel.getTitle();
            }
            i = ((j & 321) == 0 || messengerCallHeaderViewModel == null) ? 0 : messengerCallHeaderViewModel.getAddParticipantsButtonVisibility();
        } else {
            onClickListenerImpl = null;
            str = null;
            i = 0;
            z = false;
            i2 = 0;
            i3 = 0;
        }
        if ((j & 289) != 0) {
            this.addParticipantButton.setPressed(z);
        }
        if ((j & 321) != 0) {
            this.addParticipantButton.setVisibility(i);
        }
        if ((j & 265) != 0) {
            C3SF.A02(this.callPrivacyDescription, str);
        }
        if ((j & 273) != 0) {
            this.callPrivacyDescription.setVisibility(i2);
            this.toggleCallPrivacyMode.setVisibility(i2);
        }
        if ((261 & j) != 0) {
            this.encryptedCallIndicator.setVisibility(i3);
        }
        if ((259 & j) != 0) {
            C3SF.A02(this.titleText, str2);
        }
        if ((j & 257) != 0) {
            this.toggleCallPrivacyMode.mOnClickListener = onClickListenerImpl;
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallHeaderViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallHeaderViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.back_button, 6);
    }

    public MessengerCallHeaderViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0D(objArr), (OCBackButton) C3xa.A0K(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr), (MessengerCallHeaderView) C1Ge.A0d(objArr), C3xa.A0G(objArr), C3xa.A0E(objArr));
        this.mDirtyFlags = -1L;
        this.addParticipantButton.setTag(null);
        this.callPrivacyDescription.setTag(null);
        this.encryptedCallIndicator.setTag(null);
        this.messengerCallHeaderView.setTag(null);
        this.titleText.setTag(null);
        this.toggleCallPrivacyMode.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallHeaderViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
