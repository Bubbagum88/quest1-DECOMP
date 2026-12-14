package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyBlockBindingImpl extends PartyBlockBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final PartyBlockView mboundView0;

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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyBlockBinding
    public void setViewModel(@Nullable PartyBlockViewModel partyBlockViewModel) {
        updateRegistration(0, partyBlockViewModel);
        this.mViewModel = partyBlockViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PartyBlockViewModel partyBlockViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.partyBlockDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.profileName) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.primaryCtaButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.secondaryCtaButtonText) {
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
        PartyBlockViewModel partyBlockViewModel = this.mViewModel;
        String str4 = null;
        if ((63 & j) != 0) {
            str2 = ((j & 41) == 0 || partyBlockViewModel == null) ? null : partyBlockViewModel.getPrimaryCtaButtonText();
            str3 = ((j & 37) == 0 || partyBlockViewModel == null) ? null : partyBlockViewModel.mProfileName;
            str = ((j & 35) == 0 || partyBlockViewModel == null) ? null : partyBlockViewModel.getPartyBlockDescription();
            if ((j & 49) != 0 && partyBlockViewModel != null) {
                str4 = partyBlockViewModel.getSecondaryCtaButtonText();
            }
        } else {
            str = null;
            str2 = null;
            str3 = null;
        }
        if ((37 & j) != 0) {
            this.blockUserProfile.setProfileTitle(str3);
        }
        if ((35 & j) != 0) {
            C3SF.A02(this.partyBlockDescription, str);
        }
        if ((j & 41) != 0) {
            C3SF.A02(this.partyBlockPrimaryCtaButton, str2);
        }
        if ((j & 49) != 0) {
            C3SF.A02(this.partyBlockSecondaryCtaButton, str4);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PartyBlockViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PartyBlockViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.party_block_warning, 5);
        A0O.put(R.id.party_block_warning_title, 6);
    }

    public PartyBlockBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCPeopleCardInfoLayout) C1Gd.A0i(objArr), C3xa.A0G(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0D(objArr), (ConstraintLayout) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.blockUserProfile.setTag(null);
        PartyBlockView partyBlockView = (PartyBlockView) C1Ge.A0d(objArr);
        this.mboundView0 = partyBlockView;
        partyBlockView.setTag(null);
        this.partyBlockDescription.setTag(null);
        this.partyBlockPrimaryCtaButton.setTag(null);
        this.partyBlockSecondaryCtaButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyBlockBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
