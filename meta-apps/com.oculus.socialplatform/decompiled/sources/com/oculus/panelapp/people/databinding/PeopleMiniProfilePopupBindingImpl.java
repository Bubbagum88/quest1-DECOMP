package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.RelativeLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleMiniProfilePopupBindingImpl extends PeopleMiniProfilePopupBinding {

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

    @Override // com.oculus.panelapp.people.databinding.PeopleMiniProfilePopupBinding
    public void setViewModel(@Nullable PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel) {
        updateRegistration(0, peopleMiniProfilePopupViewModel);
        this.mViewModel = peopleMiniProfilePopupViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel, int i) {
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
        PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel = this.mViewModel;
        String str3 = null;
        if ((31 & j) != 0) {
            str2 = ((j & 21) == 0 || peopleMiniProfilePopupViewModel == null) ? null : peopleMiniProfilePopupViewModel.getAliasText();
            String displayNameText = ((j & 19) == 0 || peopleMiniProfilePopupViewModel == null) ? null : peopleMiniProfilePopupViewModel.getDisplayNameText();
            if ((j & 25) != 0 && peopleMiniProfilePopupViewModel != null) {
                str3 = peopleMiniProfilePopupViewModel.mSubtitleText;
            }
            str = str3;
            str3 = displayNameText;
        } else {
            str = null;
            str2 = null;
        }
        if ((19 & j) != 0) {
            this.profileInfoLayout.setProfileTitle(str3);
        }
        if ((21 & j) != 0) {
            this.profileInfoLayout.setProfileSubTitle(str2);
        }
        if ((j & 25) != 0) {
            this.profileInfoLayout.setProfileExtraLabel(str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleMiniProfilePopupViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleMiniProfilePopupViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_mini_profile_popup_body, 2);
        A0O.put(R.id.people_mini_profile_btn_layout, 3);
        A0O.put(R.id.cta_left_button, 4);
        A0O.put(R.id.cta_left_button_overlay, 5);
        A0O.put(R.id.cta_left_button_text, 6);
        A0O.put(R.id.cta_right_button, 7);
        A0O.put(R.id.cta_right_button_text, 8);
        A0O.put(R.id.secondary_cta_button, 9);
        A0O.put(R.id.secondary_cta_button_text, 10);
        A0O.put(R.id.cta_loading_spinner, 11);
    }

    public PeopleMiniProfilePopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0D(objArr), (View) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr), (OCSpinner) objArr[11], (OCButton) C3xa.A0L(objArr), (OCTextView) C3xa.A0M(objArr), (RelativeLayout) C1Gc.A0o(objArr), (ConstraintLayout) C1Gd.A0i(objArr), (OCMultiLayerContainer) C1Ge.A0d(objArr), (OCPeopleCardInfoLayout) C1Gd.A0h(objArr), (OCButton) C3xa.A0N(objArr), (OCTextView) objArr[10]);
        this.mDirtyFlags = -1L;
        this.peopleMiniProfilePopupContainer.setTag(null);
        this.profileInfoLayout.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleMiniProfilePopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
