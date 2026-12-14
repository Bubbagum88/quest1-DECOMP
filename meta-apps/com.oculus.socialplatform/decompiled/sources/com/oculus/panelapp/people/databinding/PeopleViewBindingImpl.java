package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import com.oculus.panelapp.people.views.PeopleNavBar;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.panelapp.people.views.PeopleViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleViewBindingImpl extends PeopleViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = 0;
        PeopleViewModel peopleViewModel = this.mViewModel;
        long j2 = j & 3;
        if (j2 != 0 && peopleViewModel != null) {
            i = peopleViewModel.getIsDiscoverPeoplePanelVisibility();
        }
        if (j2 != 0) {
            this.peopleDiscoverPanel.setVisibility(i);
        }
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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleViewBinding
    public void setViewModel(@Nullable PeopleViewModel peopleViewModel) {
        updateRegistration(0, peopleViewModel);
        this.mViewModel = peopleViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleViewModel peopleViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_tablet_top_bar, 2);
        A0O.put(R.id.footer_guideline, 3);
        A0O.put(R.id.people_upsell_view_container, 4);
        A0O.put(R.id.people_nav_bar, 5);
        A0O.put(R.id.loading_spinner, 6);
        A0O.put(R.id.people_list, 7);
        A0O.put(R.id.container, 8);
    }

    public PeopleViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (FrameLayout) C3xa.A0M(objArr), (Guideline) C1Gc.A0o(objArr), (OCSpinner) C3xa.A0K(objArr), (OCMultiLayerContainer) C1Ge.A0d(objArr), (PeopleDiscoverPanel) C1Gd.A0h(objArr), (OCRecyclerView) C3xa.A0L(objArr), (PeopleNavBar) C3xa.A0J(objArr), (PeopleTabletTopBar) C1Gd.A0i(objArr), (FrameLayout) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.ocMultiLayerContainer.setTag(null);
        this.peopleDiscoverPanel.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
