package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyInviteViewBindingImpl extends PartyInviteViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final OCSpinner mboundView3;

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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteViewBinding
    public void setPartyInviteViewModel(@Nullable PartyInviteViewModel partyInviteViewModel) {
        updateRegistration(0, partyInviteViewModel);
        this.mPartyInviteViewModel = partyInviteViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyInviteViewModel);
        super.requestRebind();
    }

    private boolean onChangePartyInviteViewModel(PartyInviteViewModel partyInviteViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.dialogTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isPrimaryButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.shouldShowListLoading) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        boolean z;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PartyInviteViewModel partyInviteViewModel = this.mPartyInviteViewModel;
        String str = null;
        int i = 0;
        if ((31 & j) != 0) {
            if ((j & 19) != 0 && partyInviteViewModel != null) {
                str = partyInviteViewModel.getDialogTitle();
            }
            z = ((j & 21) == 0 || partyInviteViewModel == null) ? false : partyInviteViewModel.getIsPrimaryButtonEnabled();
            long j2 = j & 25;
            if (j2 != 0) {
                int i2 = partyInviteViewModel != null ? partyInviteViewModel.mShouldShowListLoading : 0;
                if (j2 != 0) {
                    j |= C3xa.A00(i2);
                }
                if (i2 == 0) {
                    i = 8;
                }
            }
        } else {
            z = false;
        }
        if ((25 & j) != 0) {
            this.mboundView3.setVisibility(i);
        }
        if ((19 & j) != 0) {
            C3SF.A02(this.partyInviteTitle, str);
        }
        if ((j & 21) != 0) {
            this.primaryButton.setEnabled(z);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartyInviteViewModel((PartyInviteViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyInviteViewModel != i) {
            return false;
        }
        setPartyInviteViewModel((PartyInviteViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.all_friends, 4);
        A0O.put(R.id.secondary_button, 5);
    }

    public PartyInviteViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCRecyclerView) C1Gd.A0j(objArr), C3xa.A0G(objArr), (PartyInviteView) C1Ge.A0d(objArr), (OCButton) C1Gd.A0i(objArr), C3xa.A0E(objArr));
        this.mDirtyFlags = -1L;
        OCSpinner oCSpinner = (OCSpinner) C1Gc.A0o(objArr);
        this.mboundView3 = oCSpinner;
        oCSpinner.setTag(null);
        this.partyInviteTitle.setTag(null);
        this.partyInviteView.setTag(null);
        this.primaryButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyInviteViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
