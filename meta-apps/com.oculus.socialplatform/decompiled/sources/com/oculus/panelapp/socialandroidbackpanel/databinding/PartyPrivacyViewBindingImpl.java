package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyPrivacyViewBindingImpl extends PartyPrivacyViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(4);
        sIncludes = c3xt;
        c3xt.A00(new int[]{2}, new int[]{R.layout.party_privacy_menu_item_toggle}, new String[]{"party_privacy_menu_item_toggle"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.party_privacy_close_button, 3);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return C3xa.A0S(this.joinPolicyToggleMenuItem);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        this.joinPolicyToggleMenuItem.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyViewBinding
    public void setPartyPrivacyViewModel(@Nullable PartyPrivacyViewModel partyPrivacyViewModel) {
        updateRegistration(1, partyPrivacyViewModel);
        this.mPartyPrivacyViewModel = partyPrivacyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.partyPrivacyViewModel);
        super.requestRebind();
    }

    private boolean onChangeJoinPolicyToggleMenuItem(PartyPrivacyMenuItemToggleBinding partyPrivacyMenuItemToggleBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangePartyPrivacyViewModel(PartyPrivacyViewModel partyPrivacyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.partyPrivacyTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.partyJoinPolicyHeader) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isInviteOnly) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.partyType) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PartyPrivacyViewModel partyPrivacyViewModel = this.mPartyPrivacyViewModel;
        long j2 = 64 & j;
        String str2 = null;
        Drawable A07 = j2 != 0 ? C3xa.A07(this, R.drawable.oc_icon_friends_filled_24_d2d2d2) : null;
        if ((126 & j) != 0) {
            str = ((j & 70) == 0 || partyPrivacyViewModel == null) ? null : partyPrivacyViewModel.getPartyPrivacyTitle();
            if ((j & 82) != 0) {
                r9 = !(partyPrivacyViewModel != null ? partyPrivacyViewModel.getIsInviteOnly() : false);
            }
            if ((j & 74) != 0 && partyPrivacyViewModel != null) {
                str2 = partyPrivacyViewModel.getPartyJoinPolicyHeader();
            }
        } else {
            str = null;
        }
        if ((j & 74) != 0) {
            this.joinPolicyToggleMenuItem.setTopText(str2);
        }
        if (j2 != 0) {
            this.joinPolicyToggleMenuItem.setBottomText(this.mRoot.getResources().getString(R.string.party_privacy_view_join_policy_body));
            this.joinPolicyToggleMenuItem.setIcon(A07);
        }
        if ((j & 82) != 0) {
            this.joinPolicyToggleMenuItem.setChecked(r9);
        }
        if ((j & 70) != 0) {
            C3SF.A02(this.partyPrivacyTitle, str);
        }
        C3xa.executeBindingsOn(this.joinPolicyToggleMenuItem);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeJoinPolicyToggleMenuItem((PartyPrivacyMenuItemToggleBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangePartyPrivacyViewModel((PartyPrivacyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyPrivacyViewModel != i) {
            return false;
        }
        setPartyPrivacyViewModel((PartyPrivacyViewModel) obj);
        return true;
    }

    public PartyPrivacyViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 2, (PartyPrivacyMenuItemToggleBinding) C1Gd.A0i(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0G(objArr), (PartyPrivacyView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.partyPrivacyTitle.setTag(null);
        this.partyPrivacyView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.joinPolicyToggleMenuItem.setLifecycleOwner(c0ey);
    }

    public PartyPrivacyViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
