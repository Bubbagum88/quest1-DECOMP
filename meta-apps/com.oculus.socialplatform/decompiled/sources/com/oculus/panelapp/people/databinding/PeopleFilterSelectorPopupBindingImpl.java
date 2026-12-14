package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleFilterSelectorUtil;
import com.oculus.panelapp.people.views.PeopleFilterSelectorPopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleFilterSelectorPopupBindingImpl extends PeopleFilterSelectorPopupBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(5);
        sIncludes = c3xt;
        c3xt.A00(new int[]{1, 2, 3}, new int[]{R.layout.people_filter_selector_popup_item, R.layout.people_filter_selector_popup_item, R.layout.people_filter_selector_popup_item}, new String[]{"people_filter_selector_popup_item", "people_filter_selector_popup_item", "people_filter_selector_popup_item"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.title, 4);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.facebookToggle.hasPendingBindings() || this.oculusToggle.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.offlineToggle);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 512L;
        }
        this.facebookToggle.invalidateAll();
        this.oculusToggle.invalidateAll();
        this.offlineToggle.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupBinding
    public void setViewModel(@Nullable PeopleFilterSelectorPopupViewModel peopleFilterSelectorPopupViewModel) {
        updateRegistration(3, peopleFilterSelectorPopupViewModel);
        this.mViewModel = peopleFilterSelectorPopupViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeFacebookToggle(PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeOculusToggle(PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeOfflineToggle(PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModel(PeopleFilterSelectorPopupViewModel peopleFilterSelectorPopupViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isFacebookFriendsChecked) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.isFacebookFriendsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isOculusFriendsChecked) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.isOculusFriendsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i != BR.isOfflineFriendsChecked) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        boolean z;
        boolean z2;
        boolean z3;
        boolean z4;
        boolean z5;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleFilterSelectorPopupViewModel peopleFilterSelectorPopupViewModel = this.mViewModel;
        if ((1016 & j) != 0) {
            z2 = ((j & 536) == 0 || peopleFilterSelectorPopupViewModel == null) ? false : PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey();
            z3 = ((j & 552) == 0 || peopleFilterSelectorPopupViewModel == null) ? false : PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey();
            z4 = ((j & 648) == 0 || peopleFilterSelectorPopupViewModel == null) ? false : PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey();
            z5 = ((j & 776) == 0 || peopleFilterSelectorPopupViewModel == null) ? false : PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey();
            z = ((j & 584) == 0 || peopleFilterSelectorPopupViewModel == null) ? false : PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey();
        } else {
            z = false;
            z2 = false;
            z3 = false;
            z4 = false;
            z5 = false;
        }
        if ((j & 512) != 0) {
            this.facebookToggle.setToggleLabelText(this.mRoot.getResources().getString(R.string.people_tablet_fb_friends_button_title));
            this.oculusToggle.setToggleLabelText(this.mRoot.getResources().getString(R.string.people_tablet_oc_friends_button_title));
            this.offlineToggle.setToggleLabelText(this.mRoot.getResources().getString(R.string.people_tablet_offline_friends_filter));
            this.offlineToggle.setIsEnabled(true);
        }
        if ((j & 536) != 0) {
            this.facebookToggle.setIsChecked(z2);
        }
        if ((j & 552) != 0) {
            this.facebookToggle.setIsEnabled(z3);
        }
        if ((584 & j) != 0) {
            this.oculusToggle.setIsChecked(z);
        }
        if ((648 & j) != 0) {
            this.oculusToggle.setIsEnabled(z4);
        }
        if ((j & 776) != 0) {
            this.offlineToggle.setIsChecked(z5);
        }
        C3xa.executeBindingsOn(this.facebookToggle);
        C3xa.executeBindingsOn(this.oculusToggle);
        C3xa.executeBindingsOn(this.offlineToggle);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeFacebookToggle((PeopleFilterSelectorPopupItemBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeOfflineToggle((PeopleFilterSelectorPopupItemBinding) obj, i2);
        }
        if (i == 2) {
            return onChangeOculusToggle((PeopleFilterSelectorPopupItemBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModel((PeopleFilterSelectorPopupViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleFilterSelectorPopupViewModel) obj);
        return true;
    }

    public PeopleFilterSelectorPopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 4, (PeopleFilterSelectorPopupItemBinding) C1Gd.A0h(objArr), (PeopleFilterSelectorPopupItemBinding) C1Gd.A0i(objArr), (PeopleFilterSelectorPopupItemBinding) C1Gc.A0o(objArr), C3xa.A09(objArr), (OCTextView) objArr[4]);
        this.mDirtyFlags = -1L;
        this.peopleFilterSelectorPopupContainer.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.facebookToggle.setLifecycleOwner(c0ey);
        this.oculusToggle.setLifecycleOwner(c0ey);
        this.offlineToggle.setLifecycleOwner(c0ey);
    }

    public PeopleFilterSelectorPopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
