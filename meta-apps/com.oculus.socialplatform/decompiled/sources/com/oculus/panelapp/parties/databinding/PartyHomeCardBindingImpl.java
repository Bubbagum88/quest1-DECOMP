package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartyHomeCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyHomeCardBindingImpl extends PartyHomeCardBinding {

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
            this.mDirtyFlags = 512L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartyHomeCardBinding
    public void setPartyHomeCardViewModel(@Nullable PartyHomeCardViewModel partyHomeCardViewModel) {
        updateRegistration(0, partyHomeCardViewModel);
        this.mPartyHomeCardViewModel = partyHomeCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyHomeCardViewModel);
        super.requestRebind();
    }

    public PartyHomeCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) objArr[10], (ImageView) C3xa.A0N(objArr), C3xa.A0G(objArr), C3xa.A0H(objArr), C3xa.A0E(objArr), C3xa.A0F(objArr), (OCSpinner) C3xa.A0L(objArr), C3xa.A0D(objArr), (OCButton) C3xa.A0M(objArr), (ConstraintLayout) objArr[11], C3xa.A09(objArr), (OCButton) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.homeStatusText.setTag(null);
        this.homeText.setTag(null);
        this.leaderLockHomeButton.setTag(null);
        this.leaderTravelButton.setTag(null);
        this.leaderTravelSpinner.setTag(null);
        this.leaveButton.setTag(null);
        this.openHomeButton.setTag(null);
        this.partyHomeCard.setTag("party_home_card");
        this.travelButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangePartyHomeCardViewModel(PartyHomeCardViewModel partyHomeCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isQds2Enabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.homeIsOpen) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.statusText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.homeText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.travelEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.homeActionType) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.leaderTravelButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i != BR.shouldShowLeaderTravelSpinner) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:46:0x00a1, code lost:
    
        if (r0 != false) goto L43;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v4 */
    /* JADX WARN: Type inference failed for: r10v5, types: [int] */
    /* JADX WARN: Type inference failed for: r10v8 */
    /* JADX WARN: Type inference failed for: r5v10, types: [int] */
    /* JADX WARN: Type inference failed for: r5v13 */
    /* JADX WARN: Type inference failed for: r5v9 */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v5, types: [int] */
    /* JADX WARN: Type inference failed for: r8v8 */
    /* JADX WARN: Type inference failed for: r9v4 */
    /* JADX WARN: Type inference failed for: r9v5, types: [int] */
    /* JADX WARN: Type inference failed for: r9v8 */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 584
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartyHomeCardBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartyHomeCardViewModel((PartyHomeCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyHomeCardViewModel != i) {
            return false;
        }
        setPartyHomeCardViewModel((PartyHomeCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.home_destination_preview, 9);
        A0O.put(R.id.home_destination_icon, 10);
        A0O.put(R.id.party_home_actions, 11);
    }

    public PartyHomeCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
