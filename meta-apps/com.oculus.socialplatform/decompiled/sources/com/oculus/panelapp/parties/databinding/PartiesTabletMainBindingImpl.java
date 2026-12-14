package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartiesView;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartiesTabletMainBindingImpl extends PartiesTabletMainBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final OCTextView mboundView3;

    @NonNull
    public final OCSpinner mboundView4;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.partyHeader.hasPendingBindings() || this.partiesPreRingView.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.partyFooter);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        this.partyHeader.invalidateAll();
        this.partiesPreRingView.invalidateAll();
        this.partyFooter.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartiesTabletMainBinding
    public void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel) {
        updateRegistration(3, partiesViewModel);
        this.mPartiesViewModel = partiesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.partiesViewModel);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(10);
        sIncludes = c3xt;
        c3xt.A00(new int[]{6, 7, 8}, new int[]{R.layout.parties_tablet_party_header, R.layout.parties_pre_ring_view, R.layout.party_travel_footer}, new String[]{"parties_tablet_party_header", "parties_pre_ring_view", "party_travel_footer"}, 1);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.header_guideline, 9);
    }

    private boolean onChangePartiesPreRingView(PartiesPreRingViewBinding partiesPreRingViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangePartiesViewModel(PartiesViewModel partiesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.shouldShowMainView) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.shouldShowPreRing) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.shouldShowSuggestedDestinations) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.descriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.shouldShowPartyDescriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.shouldShowPartyLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i != BR.recyclerViewWidth) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    private boolean onChangePartyFooter(PartyTravelFooterBinding partyTravelFooterBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangePartyHeader(PartiesTabletPartyHeaderBinding partiesTabletPartyHeaderBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0055, code lost:
    
        if (r9 != false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x006e, code lost:
    
        if (r9 != false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0086, code lost:
    
        if (r9 != 0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00a1, code lost:
    
        if (r9 != false) goto L63;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartiesTabletMainBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangePartyFooter((PartyTravelFooterBinding) obj, i2);
        }
        if (i == 1) {
            return onChangePartyHeader((PartiesTabletPartyHeaderBinding) obj, i2);
        }
        if (i == 2) {
            return onChangePartiesPreRingView((PartiesPreRingViewBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangePartiesViewModel((PartiesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partiesViewModel != i) {
            return false;
        }
        setPartiesViewModel((PartiesViewModel) obj);
        return true;
    }

    public PartiesTabletMainBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 4, (Guideline) C3xa.A0N(objArr), (OCRecyclerView) C3xa.A0J(objArr), (PartiesPreRingViewBinding) C3xa.A0L(objArr), (SuggestedDestinationView) C1Gd.A0i(objArr), (PartiesView) C1Ge.A0d(objArr), (ConstraintLayout) C1Gd.A0h(objArr), (PartyTravelFooterBinding) C3xa.A0M(objArr), (PartiesTabletPartyHeaderBinding) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.horizontalRecyclerNewPanel.setTag(null);
        OCTextView oCTextView = (OCTextView) C1Gc.A0o(objArr);
        this.mboundView3 = oCTextView;
        oCTextView.setTag(null);
        OCSpinner oCSpinner = (OCSpinner) objArr[4];
        this.mboundView4 = oCSpinner;
        oCSpinner.setTag(null);
        this.partiesSuggestedDestinationsView.setTag(null);
        this.partiesView.setTag(null);
        this.partiesViewContainer.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.partyHeader.setLifecycleOwner(c0ey);
        this.partiesPreRingView.setLifecycleOwner(c0ey);
        this.partyFooter.setLifecycleOwner(c0ey);
    }

    public PartiesTabletMainBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
