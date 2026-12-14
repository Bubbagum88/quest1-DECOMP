package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyUserCardQds2BindingImpl extends PartyUserCardQds2Binding {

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
            this.mDirtyFlags = BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartyUserCardQds2Binding
    public void setPartyUserCardViewModel(@Nullable PartyUserCardViewModel partyUserCardViewModel) {
        updateRegistration(0, partyUserCardViewModel);
        this.mPartyUserCardViewModel = partyUserCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyUserCardViewModel);
        super.requestRebind();
    }

    public PartyUserCardQds2BindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) objArr[13], (OCButton) C1Gd.A0i(objArr), (OCButton) C1Gd.A0h(objArr), (OCSpinner) C1Gd.A0j(objArr), (OCButton) C1Gc.A0o(objArr), (ImageView) objArr[11], (View) objArr[12], (OCTextView) C3xa.A0M(objArr), (OCTextView) C3xa.A0L(objArr), (ConstraintLayout) C3xa.A0J(objArr), (View) C3xa.A0K(objArr), C3xa.A08(objArr), (LinearLayout) objArr[10], (OCPeopleCardInfoLayout) C3xa.A0N(objArr));
        this.mDirtyFlags = -1L;
        this.ctaCenterButton.setTag(null);
        this.ctaLeftButton.setTag(null);
        this.ctaLoadingSpinner.setTag(null);
        this.ctaRightButton.setTag(null);
        this.homeDestinationSubtext.setTag(null);
        this.homeDestinationText.setTag(null);
        this.partyLeaderHome.setTag(null);
        this.partyLeaderHomeHoveredOverlay.setTag(null);
        this.partyUserCard.setTag("party_user_card");
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangePartyUserCardViewModel(PartyUserCardViewModel partyUserCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isLeaderCard) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.leftCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.shouldShowLeftCta) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.centerCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.shouldShowCenterCta) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.rightCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.shouldShowRightCta) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.shouldShowCtaSpinner) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.hoverOverHomeTravelButton) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.homeTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i != BR.homeSubText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0044, code lost:
    
        if (r5 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x005d, code lost:
    
        if (r0 != false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0090, code lost:
    
        if (r5 != false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00b8, code lost:
    
        if (r5 != false) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x00e0, code lost:
    
        if (r5 != false) goto L83;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 542
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartyUserCardQds2BindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartyUserCardViewModel((PartyUserCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyUserCardViewModel != i) {
            return false;
        }
        setPartyUserCardViewModel((PartyUserCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.profile_qds_layout, 9);
        A0O.put(R.id.people_card_info_hover_btn_layout, 10);
        A0O.put(R.id.home_destination_footer, 11);
        A0O.put(R.id.home_destination_icon, 12);
        A0O.put(R.id.card_hover_overlay, 13);
    }

    public PartyUserCardQds2BindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 14, sIncludes, sViewsWithIds));
    }
}
