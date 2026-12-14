package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.DiscoverPeoplePageTopBar;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DiscoverPeoplePageViewBindingImpl extends DiscoverPeoplePageViewBinding {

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
        A0O.put(R.id.discover_people_page_top_bar, 4);
        A0O.put(R.id.discover_people_page_heading, 5);
        A0O.put(R.id.discover_people_page_subheading, 6);
        A0O.put(R.id.loading_spinner, 7);
        A0O.put(R.id.discover_page_recycler_view, 8);
    }

    public DiscoverPeoplePageViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCRecyclerView) C3xa.A0M(objArr), (OCTextView) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr), (DiscoverPeoplePageTopBar) C1Gd.A0j(objArr), C3xa.A09(objArr), (Guideline) C1Gd.A0h(objArr), (OCSpinner) C3xa.A0L(objArr), (Guideline) C1Gd.A0i(objArr), (Guideline) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.discoverPeoplePageView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public DiscoverPeoplePageViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
