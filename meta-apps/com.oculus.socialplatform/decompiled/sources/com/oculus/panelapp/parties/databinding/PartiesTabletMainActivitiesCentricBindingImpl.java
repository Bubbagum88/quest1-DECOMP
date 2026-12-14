package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCPanel;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesBodyView;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesSidePaneView;
import com.oculus.panelapp.parties.views.ActivitiesCentricPartiesView;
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
public class PartiesTabletMainActivitiesCentricBindingImpl extends PartiesTabletMainActivitiesCentricBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final OCSpinner mboundView2;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return C3xa.A0S(this.partiesPreRingView);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        this.partiesPreRingView.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartiesTabletMainActivitiesCentricBinding
    public void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel) {
        updateRegistration(1, partiesViewModel);
        this.mPartiesViewModel = partiesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.partiesViewModel);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(8);
        sIncludes = c3xt;
        c3xt.A00(new int[]{5}, new int[]{R.layout.parties_pre_ring_view}, new String[]{"parties_pre_ring_view"}, 1);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.panel_view, 6);
        A0O.put(R.id.side_pane_guideline, 7);
    }

    private boolean onChangePartiesPreRingView(PartiesPreRingViewBinding partiesPreRingViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangePartiesViewModel(PartiesViewModel partiesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.shouldShowPreRing) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.shouldShowPartyLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.isPartyActive) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x002f, code lost:
    
        if (r5 != 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x004b, code lost:
    
        if (r5 != 0) goto L27;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r19 = this;
            r6 = r19
            monitor-enter(r6)
            long r3 = r6.mDirtyFlags     // Catch: java.lang.Throwable -> L9f
            r1 = 0
            r6.mDirtyFlags = r1     // Catch: java.lang.Throwable -> L9f
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9f
            com.oculus.panelapp.parties.views.PartiesViewModel r12 = r6.mPartiesViewModel
            r7 = 62
            long r7 = r7 & r3
            r17 = 38
            r15 = 42
            r13 = 50
            r10 = 0
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L9c
            long r7 = r3 & r15
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L31
            if (r12 == 0) goto L9a
            boolean r5 = r12.mShouldShowPartyLoading
        L24:
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L2d
            long r7 = kotlin.C3xa.A04(r5)
            long r3 = r3 | r7
        L2d:
            r9 = 8
            if (r5 == 0) goto L32
        L31:
            r9 = 0
        L32:
            long r7 = r3 & r13
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L4d
            if (r12 == 0) goto L98
            com.oculus.horizoncontent.social.SocialParty r0 = r12.mParty
            boolean r5 = kotlin.AnonymousClass001.A1W(r0)
        L40:
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L49
            long r7 = kotlin.C3xa.A01(r5)
            long r3 = r3 | r7
        L49:
            r11 = 8
            if (r5 == 0) goto L4e
        L4d:
            r11 = 0
        L4e:
            long r7 = r3 & r17
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L95
            if (r12 == 0) goto L93
            boolean r5 = r12.mShouldShowPreRing
        L58:
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L61
            long r7 = kotlin.C3xa.A06(r5)
            long r3 = r3 | r7
        L61:
            if (r5 != 0) goto L65
            r10 = 8
        L65:
            r5 = r10
            r10 = r11
        L67:
            long r13 = r13 & r3
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 == 0) goto L76
            com.oculus.panelapp.parties.views.ActivitiesCentricPartiesBodyView r0 = r6.bodyView
            r0.setVisibility(r10)
            com.oculus.panelapp.parties.views.ActivitiesCentricPartiesSidePaneView r0 = r6.sidePaneView
            r0.setVisibility(r10)
        L76:
            long r15 = r15 & r3
            int r0 = (r15 > r1 ? 1 : (r15 == r1 ? 0 : -1))
            if (r0 == 0) goto L80
            com.oculus.ocui.OCSpinner r0 = r6.mboundView2
            r0.setVisibility(r9)
        L80:
            long r3 = r3 & r17
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L8d
            com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding r0 = r6.partiesPreRingView
            android.view.View r0 = r0.mRoot
            r0.setVisibility(r5)
        L8d:
            com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding r0 = r6.partiesPreRingView
            kotlin.C3xa.executeBindingsOn(r0)
            return
        L93:
            r5 = 0
            goto L58
        L95:
            r10 = r11
            r5 = 0
            goto L67
        L98:
            r5 = 0
            goto L40
        L9a:
            r5 = 0
            goto L24
        L9c:
            r5 = 0
            r9 = 0
            goto L67
        L9f:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartiesTabletMainActivitiesCentricBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangePartiesPreRingView((PartiesPreRingViewBinding) obj, i2);
        }
        if (i != 1) {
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

    public PartiesTabletMainActivitiesCentricBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 2, (ActivitiesCentricPartiesView) C1Ge.A0d(objArr), (ActivitiesCentricPartiesBodyView) C1Gc.A0o(objArr), (OCPanel) C3xa.A0K(objArr), (PartiesPreRingViewBinding) C3xa.A0J(objArr), (ConstraintLayout) C1Gd.A0h(objArr), (Guideline) C3xa.A0L(objArr), (ActivitiesCentricPartiesSidePaneView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.activitiesCentricPartiesView.setTag(null);
        this.bodyView.setTag(null);
        OCSpinner oCSpinner = (OCSpinner) objArr[2];
        this.mboundView2 = oCSpinner;
        oCSpinner.setTag(null);
        this.partiesViewContainer.setTag(null);
        this.sidePaneView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.partiesPreRingView.setLifecycleOwner(c0ey);
    }

    public PartiesTabletMainActivitiesCentricBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
