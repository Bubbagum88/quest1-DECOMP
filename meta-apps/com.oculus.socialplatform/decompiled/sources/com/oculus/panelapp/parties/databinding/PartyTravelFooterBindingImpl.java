package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartyTravelFooterViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class PartyTravelFooterBindingImpl extends PartyTravelFooterBinding {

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
            this.mDirtyFlags = SegmentPool.MAX_SIZE;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartyTravelFooterBinding
    public void setPartyTravelFooterViewModel(@Nullable PartyTravelFooterViewModel partyTravelFooterViewModel) {
        updateRegistration(0, partyTravelFooterViewModel);
        this.mPartyTravelFooterViewModel = partyTravelFooterViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyTravelFooterViewModel);
        super.requestRebind();
    }

    private boolean onChangePartyTravelFooterViewModel(PartyTravelFooterViewModel partyTravelFooterViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.footerShouldShowDestinationInfo) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.party) {
            synchronized (this) {
                this.mDirtyFlags |= 24206;
            }
            return true;
        }
        if (i == BR.footerAppText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.footerDestinationText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.capacityLimit) {
            synchronized (this) {
                this.mDirtyFlags |= 48;
            }
            return true;
        }
        if (i == BR.shouldShowCapacityLimit) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.capacityLimitTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.footerStatusText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.footerShouldEnableButtons) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.footerShouldShowChangeDestinationButton) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.footerShouldShowPrimaryActionButton) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.footerPrimaryActionButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.footerPrimaryActionButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.showLoadingSpinner) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i != BR.footerPrimaryActionButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16384;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:103:0x0142, code lost:
    
        if (r16 != false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x015d, code lost:
    
        if (r22 == null) goto L111;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x019c, code lost:
    
        if (r18 != false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00a2, code lost:
    
        if (r54 != false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00bf, code lost:
    
        if (r7 != false) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x010a, code lost:
    
        if (r13 != false) goto L81;
     */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0155  */
    /* JADX WARN: Removed duplicated region for block: B:202:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x02e2  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00f8  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x012e  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 794
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartyTravelFooterBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartyTravelFooterViewModel((PartyTravelFooterViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyTravelFooterViewModel != i) {
            return false;
        }
        setPartyTravelFooterViewModel((PartyTravelFooterViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.travel_footer_preview, 12);
    }

    public PartyTravelFooterBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gd.A0h(objArr), (OCTextView) C1Gd.A0j(objArr), (OCButton) C3xa.A0L(objArr), (OCTextView) C1Gd.A0i(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A08(objArr), (OCButton) C3xa.A0M(objArr), (OCSpinner) objArr[11], (ImageView) C3xa.A0N(objArr), (OCTextView) objArr[10], (OCTextView) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr), (ImageView) objArr[12]);
        this.mDirtyFlags = -1L;
        this.applicationName.setTag(null);
        this.capacityLimit.setTag(null);
        this.changeDestinationButton.setTag(null);
        this.destinationInfoSeparator.setTag(null);
        this.destinationName.setTag(null);
        this.partyFooter.setTag(null);
        this.primaryActionButton.setTag(null);
        this.primaryActionButtonSpinner.setTag(null);
        this.primaryButtonIcon.setTag(null);
        this.primaryButtonText.setTag(null);
        this.statusSeparator.setTag(null);
        this.statusText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyTravelFooterBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 13, sIncludes, sViewsWithIds));
    }
}
