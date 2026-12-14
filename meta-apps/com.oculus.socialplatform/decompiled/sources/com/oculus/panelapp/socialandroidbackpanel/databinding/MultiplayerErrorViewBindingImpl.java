package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorViewModel;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MultiplayerErrorViewBindingImpl extends MultiplayerErrorViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final MultiplayerErrorView mboundView0;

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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.MultiplayerErrorViewBinding
    public void setViewModel(@Nullable MultiplayerErrorViewModel multiplayerErrorViewModel) {
        updateRegistration(0, multiplayerErrorViewModel);
        this.mViewModel = multiplayerErrorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MultiplayerErrorViewModel multiplayerErrorViewModel, int i) {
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
        if (i != BR.dismissText) {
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
        String str2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MultiplayerErrorViewModel multiplayerErrorViewModel = this.mViewModel;
        String str3 = null;
        if ((31 & j) != 0) {
            String str4 = ((j & 21) == 0 || multiplayerErrorViewModel == null) ? null : multiplayerErrorViewModel.mMessage;
            str2 = ((j & 25) == 0 || multiplayerErrorViewModel == null) ? null : multiplayerErrorViewModel.mDismissText;
            if ((j & 19) != 0 && multiplayerErrorViewModel != null) {
                str3 = multiplayerErrorViewModel.mTitle;
            }
            str = str3;
            str3 = str4;
        } else {
            str = null;
            str2 = null;
        }
        if ((21 & j) != 0) {
            C3SF.A02(this.multiplayerErrorViewMessage, str3);
        }
        if ((25 & j) != 0) {
            C3SF.A02(this.multiplayerErrorViewPrimaryButton, str2);
        }
        if ((j & 19) != 0) {
            C3SF.A02(this.multiplayerErrorViewTitle, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MultiplayerErrorViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MultiplayerErrorViewModel) obj);
        return true;
    }

    public MultiplayerErrorViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), (OCButton) C1Gc.A0o(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        MultiplayerErrorView multiplayerErrorView = (MultiplayerErrorView) C1Ge.A0d(objArr);
        this.mboundView0 = multiplayerErrorView;
        multiplayerErrorView.setTag(null);
        this.multiplayerErrorViewMessage.setTag(null);
        this.multiplayerErrorViewPrimaryButton.setTag(null);
        this.multiplayerErrorViewTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MultiplayerErrorViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
