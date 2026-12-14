package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInvitesBaseViewBindingImpl extends ApplicationInvitesBaseViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(3);
        sIncludes = c3xt;
        c3xt.A00(new int[]{1, 2}, new int[]{R.layout.application_invites_view, R.layout.application_invites_select_view}, new String[]{"application_invites_view", "application_invites_select_view"}, 0);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1, types: [int] */
    /* JADX WARN: Type inference failed for: r6v4 */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        ApplicationInvitesViewModel applicationInvitesViewModel = this.mViewModel;
        long j2 = j & 26;
        int i2 = 0;
        if (j2 != 0) {
            ?? onSelectView = applicationInvitesViewModel != null ? applicationInvitesViewModel.getOnSelectView() : 0;
            if (j2 != 0) {
                j |= C3xa.A02(onSelectView);
            }
            i = C1Gc.A00(onSelectView);
            int i3 = onSelectView ^ 1;
            if ((j & 26) != 0) {
                j |= C3xa.A00(i3);
            }
            if (i3 == 0) {
                i2 = 8;
            }
        } else {
            i = 0;
        }
        if ((j & 26) != 0) {
            this.applicationInvitesView.mRoot.setVisibility(i2);
            this.destinationSelectView.mRoot.setVisibility(i);
        }
        C3xa.executeBindingsOn(this.applicationInvitesView);
        C3xa.executeBindingsOn(this.destinationSelectView);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.applicationInvitesView.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.destinationSelectView);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        this.applicationInvitesView.invalidateAll();
        this.destinationSelectView.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesBaseViewBinding
    public void setViewModel(@Nullable ApplicationInvitesViewModel applicationInvitesViewModel) {
        updateRegistration(1, applicationInvitesViewModel);
        this.mViewModel = applicationInvitesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeApplicationInvitesView(ApplicationInvitesViewBinding applicationInvitesViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeDestinationSelectView(ApplicationInvitesSelectViewBinding applicationInvitesSelectViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(ApplicationInvitesViewModel applicationInvitesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.onSelectView) {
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
            return onChangeDestinationSelectView((ApplicationInvitesSelectViewBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeViewModel((ApplicationInvitesViewModel) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeApplicationInvitesView((ApplicationInvitesViewBinding) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((ApplicationInvitesViewModel) obj);
        return true;
    }

    public ApplicationInvitesBaseViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 3, (ApplicationInvitesView) C1Ge.A0d(objArr), (ApplicationInvitesViewBinding) C1Gd.A0h(objArr), (ApplicationInvitesSelectViewBinding) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.applicationInvitesBaseView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.applicationInvitesView.setLifecycleOwner(c0ey);
        this.destinationSelectView.setLifecycleOwner(c0ey);
    }

    public ApplicationInvitesBaseViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
