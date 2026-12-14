package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.RelativeLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletPeopleUserCardQdsBindingImpl extends PeopleTabletPeopleUserCardQdsBinding {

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
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardQdsBinding
    public void setViewModel(@Nullable PeopleUserCardViewModel peopleUserCardViewModel) {
        updateRegistration(0, peopleUserCardViewModel);
        this.mViewModel = peopleUserCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleUserCardViewModel peopleUserCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.displayNameText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.aliasText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.subtitleText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleUserCardViewModel peopleUserCardViewModel = this.mViewModel;
        String str3 = null;
        if ((31 & j) != 0) {
            str2 = ((j & 21) == 0 || peopleUserCardViewModel == null) ? null : peopleUserCardViewModel.getAliasText();
            String displayNameText = ((j & 19) == 0 || peopleUserCardViewModel == null) ? null : peopleUserCardViewModel.getDisplayNameText();
            if ((j & 25) != 0 && peopleUserCardViewModel != null) {
                str3 = peopleUserCardViewModel.mSubtitleText;
            }
            str = str3;
            str3 = displayNameText;
        } else {
            str = null;
            str2 = null;
        }
        if ((19 & j) != 0) {
            this.peopleCardInfo.setProfileTitle(str3);
        }
        if ((21 & j) != 0) {
            this.peopleCardInfo.setProfileSubTitle(str2);
        }
        if ((j & 25) != 0) {
            this.peopleCardInfo.setProfileExtraLabel(str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleUserCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleUserCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_card_info_hover_btn_layout, 2);
        A0O.put(R.id.cta_left_button, 3);
        A0O.put(R.id.cta_left_button_overlay, 4);
        A0O.put(R.id.cta_right_button, 5);
        A0O.put(R.id.secondary_cta_button, 6);
        A0O.put(R.id.cta_loading_spinner, 7);
        A0O.put(R.id.card_hover_overlay, 8);
    }

    public PeopleTabletPeopleUserCardQdsBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) C3xa.A0M(objArr), (OCButton) C1Gc.A0o(objArr), (View) C1Gd.A0j(objArr), (OCSpinner) C3xa.A0L(objArr), C3xa.A0E(objArr), (OCPeopleCardInfoLayout) C1Gd.A0h(objArr), (RelativeLayout) C1Gd.A0i(objArr), C3xa.A09(objArr), C3xa.A0F(objArr));
        this.mDirtyFlags = -1L;
        this.peopleCardInfo.setTag(null);
        this.peopleUserCard.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletPeopleUserCardQdsBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
