package com.oculus.panelapp.people.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleListTopBar;
import com.oculus.panelapp.people.views.PeopleListViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleListViewBindingImpl extends PeopleListViewBinding {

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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleListViewBinding
    public void setViewModel(@Nullable PeopleListViewModel peopleListViewModel) {
        updateRegistration(0, peopleListViewModel);
        this.mViewModel = peopleListViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleListViewModel peopleListViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.panelBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.loading) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        int i2;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = null;
        PeopleListViewModel peopleListViewModel = this.mViewModel;
        int i3 = 0;
        if ((15 & j) != 0) {
            long j4 = j & 13;
            if (j4 != 0) {
                boolean z = peopleListViewModel != null ? peopleListViewModel.mIsLoading : false;
                if (j4 != 0) {
                    if (z) {
                        j2 = j | 32;
                        j3 = 128;
                    } else {
                        j2 = j | 16;
                        j3 = 64;
                    }
                    j = j2 | j3;
                }
                int i4 = 8;
                if (!z) {
                    i4 = 0;
                    i3 = 8;
                }
                i2 = i3;
                i3 = i4;
            } else {
                i2 = 0;
            }
            if ((j & 11) != 0 && peopleListViewModel != null) {
                drawable = peopleListViewModel.getPanelBackground();
            }
            i = i3;
            i3 = i2;
        } else {
            i = 0;
        }
        if ((j & 13) != 0) {
            this.loadingSpinner.setVisibility(i3);
            this.peopleList.setVisibility(i);
        }
        if ((j & 11) != 0) {
            this.peopleListView.setBackground(drawable);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleListViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleListViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_list_top_bar, 3);
    }

    public PeopleListViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCSpinner) C1Gd.A0h(objArr), (OCRecyclerView) C1Gd.A0i(objArr), (PeopleListTopBar) C1Gc.A0o(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.loadingSpinner.setTag(null);
        this.peopleList.setTag(null);
        this.peopleListView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleListViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
