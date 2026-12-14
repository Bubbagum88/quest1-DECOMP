package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCFacepile;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallIntegrityView;
import com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallIntegrityViewBindingImpl extends MessengerCallIntegrityViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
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
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallIntegrityViewBinding
    public void setViewModel(@Nullable MessengerCallIntegrityViewModel messengerCallIntegrityViewModel) {
        updateRegistration(0, messengerCallIntegrityViewModel);
        this.mViewModel = messengerCallIntegrityViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallIntegrityViewModel messengerCallIntegrityViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.blockedUserDialogVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.messageHeading) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.messageBody) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = 0;
        MessengerCallIntegrityViewModel messengerCallIntegrityViewModel = this.mViewModel;
        String str2 = null;
        if ((31 & j) != 0) {
            if ((j & 19) != 0 && messengerCallIntegrityViewModel != null) {
                i = C1Gc.A00(messengerCallIntegrityViewModel.mShowBlockedUserDialog ? 1 : 0);
            }
            str = ((j & 21) == 0 || messengerCallIntegrityViewModel == null) ? null : messengerCallIntegrityViewModel.mMessageHeading;
            if ((j & 25) != 0 && messengerCallIntegrityViewModel != null) {
                str2 = messengerCallIntegrityViewModel.mMessageBody;
            }
        } else {
            str = null;
        }
        if ((25 & j) != 0) {
            C3SF.A02(this.integrityBodyText, str2);
        }
        if ((21 & j) != 0) {
            C3SF.A02(this.integrityHeadingText, str);
        }
        if ((j & 19) != 0) {
            this.messengerCallIntegrityView.setVisibility(i);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallIntegrityViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallIntegrityViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.integrity_facepile, 3);
        A0O.put(R.id.integrity_cancel_button, 4);
        A0O.put(R.id.integrity_continue_button, 5);
    }

    public MessengerCallIntegrityViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), C3xa.A0D(objArr), C3xa.A0E(objArr), (OCFacepile) C1Gc.A0o(objArr), C3xa.A0G(objArr), (MessengerCallIntegrityView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.integrityBodyText.setTag(null);
        this.integrityHeadingText.setTag(null);
        this.messengerCallIntegrityView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallIntegrityViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
