package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletPeopleListItemQdsBindingImpl extends PeopleTabletPeopleListItemQdsBinding {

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
        if ((j & 2) == 0 || C3xa.SDK_INT < 11) {
            return;
        }
        this.ctaLeftButton.setAlpha(0.7f);
        this.ctaMiddleButton.setAlpha(0.7f);
        this.secondaryCtaButton.setAlpha(0.7f);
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

    private boolean onChangeViewModel(UserViewModel userViewModel, int i) {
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
        return onChangeViewModel((UserViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        this.mViewModel = (UserViewModel) obj;
        return true;
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemQdsBinding
    public void setViewModel(@Nullable UserViewModel userViewModel) {
        this.mViewModel = userViewModel;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.icon, 4);
        A0O.put(R.id.list_item_btn_layout, 5);
        A0O.put(R.id.cta_left_rectangular_button, 6);
        A0O.put(R.id.cta_middle_rectangular_button, 7);
        A0O.put(R.id.cta_loading_spinner, 8);
    }

    public PeopleTabletPeopleListItemQdsBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0h(objArr), C3xa.A0F(objArr), (OCSpinner) C3xa.A0M(objArr), (OCButton) C1Gd.A0i(objArr), (OCButton) C3xa.A0L(objArr), (OCProfilePhoto) C1Gd.A0j(objArr), (LinearLayout) C3xa.A0J(objArr), (OCListItem) C1Ge.A0d(objArr), (OCButton) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.ctaLeftButton.setTag(null);
        this.ctaMiddleButton.setTag(null);
        this.peopleListItem.setTag(null);
        this.secondaryCtaButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletPeopleListItemQdsBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
