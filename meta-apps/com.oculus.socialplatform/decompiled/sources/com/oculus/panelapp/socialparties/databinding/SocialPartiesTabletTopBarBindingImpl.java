package com.oculus.panelapp.socialparties.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialparties.BR;
import com.oculus.panelapp.socialparties.views.SocialPartiesTopBarViewModel;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3SE;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialPartiesTabletTopBarBindingImpl extends SocialPartiesTabletTopBarBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public SocialPartiesTabletTopBarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (OCTextView) objArr[0], (View) C1Gd.A0h(objArr), (OCButton) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.socialPartiesTitle.setTag(null);
        this.startButtonTooltipShadow.setTag(null);
        this.startPartyButton.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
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
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletTopBarBinding
    public void setViewModel(@Nullable SocialPartiesTopBarViewModel socialPartiesTopBarViewModel) {
        updateRegistration(0, socialPartiesTopBarViewModel);
        this.mViewModel = socialPartiesTopBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialPartiesTopBarViewModel socialPartiesTopBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.partyButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.partyButtonPadding) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isInParty) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.startPartyButtonEnabled) {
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
        boolean z;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SocialPartiesTopBarViewModel socialPartiesTopBarViewModel = this.mViewModel;
        Drawable drawable = null;
        int i = 0;
        r7 = false;
        boolean z2 = false;
        if ((63 & j) != 0) {
            int partyButtonPadding = ((j & 37) == 0 || socialPartiesTopBarViewModel == null) ? 0 : socialPartiesTopBarViewModel.getPartyButtonPadding();
            if ((j & 41) != 0 && socialPartiesTopBarViewModel != null) {
                z2 = AnonymousClass001.A1X(socialPartiesTopBarViewModel.mParty);
            }
            if ((j & 35) != 0 && socialPartiesTopBarViewModel != null) {
                drawable = socialPartiesTopBarViewModel.getPartyButtonBackground();
            }
            z = z2;
            i = partyButtonPadding;
        } else {
            z = false;
        }
        if ((j & 35) != 0) {
            this.startPartyButton.setBackground(drawable);
        }
        if ((j & 37) != 0) {
            float f = i;
            C3SE.A02(this.startPartyButton, f);
            OCButton oCButton = this.startPartyButton;
            oCButton.setPadding(oCButton.getPaddingLeft(), oCButton.getPaddingTop(), C3SE.A00(f), oCButton.getPaddingBottom());
        }
        if ((j & 41) != 0) {
            this.startPartyButton.setEnabled(z);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialPartiesTopBarViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialPartiesTopBarViewModel) obj);
        return true;
    }

    public SocialPartiesTabletTopBarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 3, sIncludes, sViewsWithIds));
    }
}
