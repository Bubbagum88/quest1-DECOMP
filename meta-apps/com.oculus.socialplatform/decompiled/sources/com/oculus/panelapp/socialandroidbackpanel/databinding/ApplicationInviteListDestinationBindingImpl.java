package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInviteListDestinationBindingImpl extends ApplicationInviteListDestinationBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(3);
        sIncludes = c3xt;
        c3xt.A00(new int[]{1, 2}, new int[]{R.layout.application_invite_list_destination_v1, R.layout.application_invite_list_destination_v2}, new String[]{"application_invite_list_destination_v1", "application_invite_list_destination_v2"}, 0);
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DestinationRowViewModel destinationRowViewModel = this.mViewModel;
        long j4 = j & 28;
        int i2 = 0;
        if (j4 != 0) {
            boolean z = destinationRowViewModel != null ? destinationRowViewModel.mIsTravelInvitesV2Enabled : false;
            if (j4 != 0) {
                if (z) {
                    j2 = j | 64;
                    j3 = 256;
                } else {
                    j2 = j | 32;
                    j3 = 128;
                }
                j = j2 | j3;
            }
            int i3 = 8;
            if (!z) {
                i3 = 0;
                i2 = 8;
            }
            i = i2;
            i2 = i3;
        } else {
            i = 0;
        }
        if ((j & 28) != 0) {
            this.destinationListItemV1.mRoot.setVisibility(i2);
            this.destinationListItemV2.mRoot.setVisibility(i);
        }
        C3xa.executeBindingsOn(this.destinationListItemV1);
        C3xa.executeBindingsOn(this.destinationListItemV2);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.destinationListItemV1.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.destinationListItemV2);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        this.destinationListItemV1.invalidateAll();
        this.destinationListItemV2.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationBinding
    public void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel) {
        updateRegistration(2, destinationRowViewModel);
        this.mViewModel = destinationRowViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeDestinationListItemV1(ApplicationInviteListDestinationV1Binding applicationInviteListDestinationV1Binding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeDestinationListItemV2(ApplicationInviteListDestinationV2Binding applicationInviteListDestinationV2Binding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(DestinationRowViewModel destinationRowViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.isTravelInvitesV2Enabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeDestinationListItemV2((ApplicationInviteListDestinationV2Binding) obj, i2);
        }
        if (i == 1) {
            return onChangeDestinationListItemV1((ApplicationInviteListDestinationV1Binding) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((DestinationRowViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationRowViewModel) obj);
        return true;
    }

    public ApplicationInviteListDestinationBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 3, C3xa.A09(objArr), (ApplicationInviteListDestinationV1Binding) C1Gd.A0h(objArr), (ApplicationInviteListDestinationV2Binding) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.destinationListItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.destinationListItemV1.setLifecycleOwner(c0ey);
        this.destinationListItemV2.setLifecycleOwner(c0ey);
    }

    public ApplicationInviteListDestinationBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
