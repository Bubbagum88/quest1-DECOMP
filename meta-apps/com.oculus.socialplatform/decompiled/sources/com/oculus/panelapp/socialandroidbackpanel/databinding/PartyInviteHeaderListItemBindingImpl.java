package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderListItem;
import kotlin.AbstractC01500Ee;
import kotlin.C0v9;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyInviteHeaderListItemBindingImpl extends PartyInviteHeaderListItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PartyInviteHeaderListItem partyInviteHeaderListItem = this.mViewModel;
        long j2 = j & 7;
        String str = null;
        if (j2 != 0) {
            C0v9<String> c0v9 = partyInviteHeaderListItem != null ? partyInviteHeaderListItem.mTitle : null;
            updateLiveDataRegistration(0, c0v9);
            if (c0v9 != null) {
                str = c0v9.A02();
            }
        }
        if (j2 != 0) {
            C3SF.A02(this.listHeader, str);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    private boolean onChangeViewModelTitle(AbstractC01500Ee<String> abstractC01500Ee, int i) {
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
        return onChangeViewModelTitle((AbstractC01500Ee) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PartyInviteHeaderListItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteHeaderListItemBinding
    public void setViewModel(@Nullable PartyInviteHeaderListItem partyInviteHeaderListItem) {
        this.mViewModel = partyInviteHeaderListItem;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    public PartyInviteHeaderListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.listHeader.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyInviteHeaderListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0T(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
