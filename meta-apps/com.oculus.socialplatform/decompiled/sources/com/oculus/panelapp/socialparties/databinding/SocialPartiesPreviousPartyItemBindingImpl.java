package com.oculus.panelapp.socialparties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.socialparties.BR;
import com.oculus.panelapp.socialparties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialPartiesPreviousPartyItemBindingImpl extends SocialPartiesPreviousPartyItemBinding {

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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    private boolean onChangeViewModel(PartiesViewModel partiesViewModel, int i) {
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
        return onChangeViewModel((PartiesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        this.mViewModel = (PartiesViewModel) obj;
        return true;
    }

    @Override // com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBinding
    public void setViewModel(@Nullable PartiesViewModel partiesViewModel) {
        this.mViewModel = partiesViewModel;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.party_profile_icon, 1);
        A0O.put(R.id.list_item_btn_layout, 2);
        A0O.put(R.id.restart_button, 3);
    }

    public SocialPartiesPreviousPartyItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (LinearLayout) C1Gd.A0i(objArr), (OCProfilePhoto) C1Gd.A0h(objArr), (OCListItem) C1Ge.A0d(objArr), (OCButton) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.previousPartiesListItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialPartiesPreviousPartyItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
