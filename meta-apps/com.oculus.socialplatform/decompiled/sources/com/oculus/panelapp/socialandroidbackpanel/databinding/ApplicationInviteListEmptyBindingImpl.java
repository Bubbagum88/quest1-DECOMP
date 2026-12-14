package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.EmptyListRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C165447g;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInviteListEmptyBindingImpl extends ApplicationInviteListEmptyBinding {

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
        EmptyListRowViewModel emptyListRowViewModel = this.mViewModel;
        String str = null;
        long j2 = 7 & j;
        if (j2 != 0 && emptyListRowViewModel != null) {
            str = emptyListRowViewModel.mTitle;
        }
        if ((j & 4) != 0) {
            ImageView imageView = this.emptyStateImage;
            imageView.setImageDrawable(C165447g.A00(imageView.getContext(), R.drawable.empty_state_img));
        }
        if (j2 != 0) {
            C3SF.A02(this.emptyStateTitle, str);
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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListEmptyBinding
    public void setViewModel(@Nullable EmptyListRowViewModel emptyListRowViewModel) {
        updateRegistration(0, emptyListRowViewModel);
        this.mViewModel = emptyListRowViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(EmptyListRowViewModel emptyListRowViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.title) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((EmptyListRowViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((EmptyListRowViewModel) obj);
        return true;
    }

    public ApplicationInviteListEmptyBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A09(objArr), (ImageView) C1Gd.A0h(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.emptyListItem.setTag(null);
        this.emptyStateImage.setTag(null);
        this.emptyStateTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ApplicationInviteListEmptyBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
