package com.oculus.accountcenter.upsells.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellViewModel;
import com.oculus.accountcenter.upsells.BR;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AccountLinkingUpsellDataBindingImpl extends AccountLinkingUpsellDataBinding {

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
            this.mDirtyFlags = 1024L;
        }
        requestRebind();
    }

    @Override // com.oculus.accountcenter.upsells.databinding.AccountLinkingUpsellDataBinding
    public void setViewModel(@Nullable AccountLinkingUpsellViewModel accountLinkingUpsellViewModel) {
        updateRegistration(0, accountLinkingUpsellViewModel);
        this.mViewModel = accountLinkingUpsellViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(AccountLinkingUpsellViewModel accountLinkingUpsellViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.mainUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 98;
            }
            return true;
        }
        if (i == BR.isAccountSyncing) {
            synchronized (this) {
                this.mDirtyFlags |= 354;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.descriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.ctaButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.isUpsellLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 96;
            }
            return true;
        }
        if (i == BR.ctaButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.ctaSpinnerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i != BR.descriptionSubText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0071, code lost:
    
        if (r0 != false) goto L39;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 278
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.accountcenter.upsells.databinding.AccountLinkingUpsellDataBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((AccountLinkingUpsellViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((AccountLinkingUpsellViewModel) obj);
        return true;
    }

    public AccountLinkingUpsellDataBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCSpinner) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr), (OCTextView) C1Gc.A0o(objArr), (ImageView) C1Gd.A0h(objArr), C3xa.A0D(objArr), (OCSpinner) C3xa.A0L(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.buttonSpinner.setTag(null);
        this.descriptionSubtext.setTag(null);
        this.descriptionText.setTag(null);
        this.headerLogo.setTag(null);
        this.linkAcButton.setTag(null);
        this.mainSpinner.setTag(null);
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.titleText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AccountLinkingUpsellDataBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
