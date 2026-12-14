package com.oculus.panelapp.socialparties.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.socialparties.BR;
import com.oculus.panelapp.socialparties.views.SocialPartiesTopBar;
import com.oculus.panelapp.socialparties.views.SocialPartiesView;
import com.oculus.panelapp.socialparties.views.SocialPartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialPartiesTabletMainBindingImpl extends SocialPartiesTabletMainBinding {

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
        SocialPartiesViewModel socialPartiesViewModel = this.mViewModel;
        Drawable drawable = null;
        long j2 = j & 7;
        if (j2 != 0 && socialPartiesViewModel != null) {
            drawable = socialPartiesViewModel.mPanelBackground;
        }
        if (j2 != 0) {
            this.socialPartiesView.setBackground(drawable);
        }
        C3xa.A0R(this.coPresenceNuxStub);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletMainBinding
    public void setViewModel(@Nullable SocialPartiesViewModel socialPartiesViewModel) {
        updateRegistration(0, socialPartiesViewModel);
        this.mViewModel = socialPartiesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialPartiesViewModel socialPartiesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.panelBackground) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialPartiesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialPartiesViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.social_tablet_side_nav, 1);
        A0O.put(R.id.social_tablet_parties_list, 2);
        A0O.put(R.id.social_tablet_top_bar, 3);
        A0O.put(R.id.header_guideline, 4);
        A0O.put(R.id.co_presence_nux_stub, 5);
    }

    public SocialPartiesTabletMainBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, new C3w7((ViewStub) C3xa.A0J(objArr)), (Guideline) C1Gd.A0j(objArr), (SocialPartiesView) C1Ge.A0d(objArr), (OCRecyclerView) C1Gd.A0i(objArr), (SocialTabletSideNav) C1Gd.A0h(objArr), (SocialPartiesTopBar) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.coPresenceNuxStub.A03 = this;
        this.socialPartiesView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialPartiesTabletMainBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
