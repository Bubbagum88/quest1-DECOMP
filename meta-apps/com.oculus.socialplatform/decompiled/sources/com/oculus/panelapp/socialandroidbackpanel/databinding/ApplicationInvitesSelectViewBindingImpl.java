package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInvitesSelectViewBindingImpl extends ApplicationInvitesSelectViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v1 */
    /* JADX WARN: Type inference failed for: r7v2, types: [int] */
    /* JADX WARN: Type inference failed for: r7v4 */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        ApplicationInvitesViewModel applicationInvitesViewModel = this.mViewModel;
        int i = 0;
        if ((63 & j) != 0) {
            if ((j & 35) != 0 && applicationInvitesViewModel != null) {
                str = applicationInvitesViewModel.getDialogTitle();
            }
            long j2 = j & 37;
            if (j2 != 0) {
                ?? isRecyclerViewVisible = applicationInvitesViewModel != null ? applicationInvitesViewModel.isRecyclerViewVisible() : 0;
                if (j2 != 0) {
                    j |= C3xa.A01(isRecyclerViewVisible);
                }
                if (isRecyclerViewVisible == 0) {
                    i = 8;
                }
            }
        }
        if ((j & 37) != 0) {
            this.selectDestinationsList.setVisibility(i);
        }
        if ((j & 35) != 0) {
            C3SF.A02(this.selectHeaderTitle, str);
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
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesSelectViewBinding
    public void setViewModel(@Nullable ApplicationInvitesViewModel applicationInvitesViewModel) {
        updateRegistration(0, applicationInvitesViewModel);
        this.mViewModel = applicationInvitesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(ApplicationInvitesViewModel applicationInvitesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.loading) {
            synchronized (this) {
                this.mDirtyFlags |= 6;
            }
            return true;
        }
        if (i == BR.dialogTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.recyclerViewVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.empty) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((ApplicationInvitesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((ApplicationInvitesViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.select_cancel_button, 3);
    }

    public ApplicationInvitesSelectViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A09(objArr), (OCButton) C1Gc.A0o(objArr), (OCRecyclerView) C1Gd.A0i(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.applicationInviteSelectView.setTag(null);
        this.selectDestinationsList.setTag(null);
        this.selectHeaderTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ApplicationInvitesSelectViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
