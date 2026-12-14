package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleTabletMainView;
import com.oculus.panelapp.people.views.PeopleTabletMainViewModel;
import com.oculus.panelapp.people.views.PeopleView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletMainViewBindingImpl extends PeopleTabletMainViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final PeopleTabletMainView mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
        }
        C3xa.A0R(this.discoverPeoplePageViewStub);
        C3xa.A0R(this.peopleListViewStub);
        C3xa.A0R(this.peopleSearchViewStub);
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

    private boolean onChangeViewModel(PeopleTabletMainViewModel peopleTabletMainViewModel, int i) {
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
        return onChangeViewModel((PeopleTabletMainViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        this.mViewModel = (PeopleTabletMainViewModel) obj;
        return true;
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletMainViewBinding
    public void setViewModel(@Nullable PeopleTabletMainViewModel peopleTabletMainViewModel) {
        this.mViewModel = peopleTabletMainViewModel;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_view, 1);
        A0O.put(R.id.people_search_view_stub, 2);
        A0O.put(R.id.people_list_view_stub, 3);
        A0O.put(R.id.discover_people_page_view_stub, 4);
    }

    public PeopleTabletMainViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, new C3w7((ViewStub) C1Gd.A0j(objArr)), new C3w7((ViewStub) C1Gc.A0o(objArr)), new C3w7((ViewStub) C1Gd.A0i(objArr)), (PeopleView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.discoverPeoplePageViewStub.A03 = this;
        PeopleTabletMainView peopleTabletMainView = (PeopleTabletMainView) C1Ge.A0d(objArr);
        this.mboundView0 = peopleTabletMainView;
        peopleTabletMainView.setTag(null);
        this.peopleListViewStub.A03 = this;
        this.peopleSearchViewStub.A03 = this;
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletMainViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
