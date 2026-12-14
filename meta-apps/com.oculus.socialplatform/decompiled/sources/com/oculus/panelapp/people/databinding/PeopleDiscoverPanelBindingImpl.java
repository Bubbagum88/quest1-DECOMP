package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleDiscoverPanelBindingImpl extends PeopleDiscoverPanelBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.left_discover_panel_guideline, 1);
        A0O.put(R.id.right_discover_panel_guideline, 2);
        A0O.put(R.id.top_discover_panel_guideline, 3);
        A0O.put(R.id.bottom_discover_panel_guideline, 4);
        A0O.put(R.id.discover_panel_title_wrapper, 5);
        A0O.put(R.id.discover_panel_title_people_hub, 6);
        A0O.put(R.id.discover_panel_title, 7);
        A0O.put(R.id.discover_panel_null_state, 8);
        A0O.put(R.id.panel_loading_spinner, 9);
        A0O.put(R.id.discover_panel_recycler_view, 10);
        A0O.put(R.id.people_discover_panel_see_all_top, 11);
        A0O.put(R.id.people_discover_panel_see_all_bottom, 12);
    }

    public PeopleDiscoverPanelBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (Guideline) C1Gd.A0j(objArr), (OCTextView) C3xa.A0M(objArr), (OCRecyclerView) objArr[10], (OCTextView) C3xa.A0L(objArr), (OCTextView) C3xa.A0K(objArr), (ConstraintLayout) C3xa.A0J(objArr), (Guideline) C1Gd.A0h(objArr), (OCSpinner) C3xa.A0N(objArr), C3xa.A08(objArr), (OCButton) objArr[12], (OCButton) objArr[11], (Guideline) C1Gd.A0i(objArr), (Guideline) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.peopleDiscoverPanel.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleDiscoverPanelBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 13, sIncludes, sViewsWithIds));
    }
}
