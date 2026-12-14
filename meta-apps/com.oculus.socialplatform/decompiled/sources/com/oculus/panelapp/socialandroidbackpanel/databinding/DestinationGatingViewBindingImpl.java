package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingViewModel;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DestinationGatingViewBindingImpl extends DestinationGatingViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final DestinationGatingView mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationGatingViewBinding
    public void setViewModel(@Nullable DestinationGatingViewModel destinationGatingViewModel) {
        updateRegistration(0, destinationGatingViewModel);
        this.mViewModel = destinationGatingViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(DestinationGatingViewModel destinationGatingViewModel, int i) {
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
        if (i == BR.message) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.cancelText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.continueText) {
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
        String str;
        String str2;
        String str3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DestinationGatingViewModel destinationGatingViewModel = this.mViewModel;
        String str4 = null;
        if ((63 & j) != 0) {
            str = ((j & 37) == 0 || destinationGatingViewModel == null) ? null : destinationGatingViewModel.mMessage;
            str2 = ((j & 49) == 0 || destinationGatingViewModel == null) ? null : destinationGatingViewModel.mContinueText;
            str3 = ((j & 35) == 0 || destinationGatingViewModel == null) ? null : destinationGatingViewModel.mTitle;
            if ((j & 41) != 0 && destinationGatingViewModel != null) {
                str4 = destinationGatingViewModel.mCancelText;
            }
        } else {
            str = null;
            str2 = null;
            str3 = null;
        }
        if ((41 & j) != 0) {
            C3SF.A02(this.destinationGatingViewCancelButton, str4);
        }
        if ((49 & j) != 0) {
            C3SF.A02(this.destinationGatingViewContinueButton, str2);
        }
        if ((j & 37) != 0) {
            C3SF.A02(this.destinationGatingViewMessage, str);
        }
        if ((j & 35) != 0) {
            C3SF.A02(this.destinationGatingViewTitle, str3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((DestinationGatingViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationGatingViewModel) obj);
        return true;
    }

    public DestinationGatingViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gc.A0o(objArr), C3xa.A0D(objArr), C3xa.A0H(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.destinationGatingViewCancelButton.setTag(null);
        this.destinationGatingViewContinueButton.setTag(null);
        this.destinationGatingViewMessage.setTag(null);
        this.destinationGatingViewTitle.setTag(null);
        DestinationGatingView destinationGatingView = (DestinationGatingView) C1Ge.A0d(objArr);
        this.mboundView0 = destinationGatingView;
        destinationGatingView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public DestinationGatingViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
