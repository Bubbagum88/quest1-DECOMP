package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationListItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInvitesDestinationListItemBindingImpl extends ApplicationInvitesDestinationListItemBinding {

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
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesDestinationListItemBinding
    public void setViewModel(@Nullable DestinationListItemViewModel destinationListItemViewModel) {
        updateRegistration(0, destinationListItemViewModel);
        this.mViewModel = destinationListItemViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(DestinationListItemViewModel destinationListItemViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.maxCapacity) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.destinationName) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.appName) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.maxCapacityString) {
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
        String str2;
        String str3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DestinationListItemViewModel destinationListItemViewModel = this.mViewModel;
        String str4 = null;
        if ((63 & j) != 0) {
            str3 = ((j & 49) == 0 || destinationListItemViewModel == null) ? null : destinationListItemViewModel.maxCapacityString;
            str2 = ((j & 35) == 0 || destinationListItemViewModel == null) ? null : destinationListItemViewModel.maxCapacity;
            str = ((j & 37) == 0 || destinationListItemViewModel == null) ? null : destinationListItemViewModel.destinationName;
            if ((j & 41) != 0 && destinationListItemViewModel != null) {
                str4 = destinationListItemViewModel.appName;
            }
        } else {
            str = null;
            str2 = null;
            str3 = null;
        }
        if ((41 & j) != 0) {
            C3SF.A02(this.appName, str4);
        }
        if ((35 & j) != 0) {
            C3SF.A02(this.destinationCapacityPill, str2);
        }
        if ((37 & j) != 0) {
            C3SF.A02(this.destinationName, str);
        }
        if ((j & 49) != 0) {
            C3SF.A02(this.maxGroupLaunchCapacity, str3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((DestinationListItemViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationListItemViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.destination_image, 5);
        A0O.put(R.id.select_button, 6);
    }

    public ApplicationInvitesDestinationListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gc.A0o(objArr), C3xa.A09(objArr), C3xa.A0G(objArr), (ImageView) C3xa.A0J(objArr), C3xa.A0H(objArr), (OCTextView) C1Gd.A0j(objArr), C3xa.A0F(objArr));
        this.mDirtyFlags = -1L;
        this.appName.setTag(null);
        this.applicationInvitesDestinationListItem.setTag(null);
        this.destinationCapacityPill.setTag(null);
        this.destinationName.setTag(null);
        this.maxGroupLaunchCapacity.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ApplicationInvitesDestinationListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
