package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInviteListDestinationV1BindingImpl extends ApplicationInviteListDestinationV1Binding {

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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationV1Binding
    public void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel) {
        updateRegistration(0, destinationRowViewModel);
        this.mViewModel = destinationRowViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(DestinationRowViewModel destinationRowViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.destinationName) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.appName) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.joinable) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DestinationRowViewModel destinationRowViewModel = this.mViewModel;
        String str2 = null;
        int i = 0;
        if ((31 & j) != 0) {
            str = ((j & 19) == 0 || destinationRowViewModel == null) ? null : destinationRowViewModel.mDestinationName;
            long j2 = j & 25;
            if (j2 != 0) {
                int i2 = destinationRowViewModel != null ? destinationRowViewModel.mJoinable : 0;
                if (j2 != 0) {
                    j |= C3xa.A00(i2);
                }
                if (i2 != 0) {
                    i = 8;
                }
            }
            if ((j & 21) != 0 && destinationRowViewModel != null) {
                str2 = destinationRowViewModel.mAppName;
            }
        } else {
            str = null;
        }
        if ((21 & j) != 0) {
            C3SF.A02(this.application, str2);
        }
        if ((19 & j) != 0) {
            C3SF.A02(this.destination, str);
        }
        if ((j & 25) != 0) {
            this.joinable.setVisibility(i);
            this.joinableWarningGlyph.setVisibility(i);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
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

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.application_icon, 5);
        A0O.put(R.id.share_button, 6);
    }

    public ApplicationInviteListDestinationV1BindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), (C13852wf) C3xa.A0J(objArr), C3xa.A0G(objArr), C3xa.A09(objArr), (OCTextView) C1Gc.A0o(objArr), (ImageView) C1Gd.A0j(objArr), C3xa.A0F(objArr));
        this.mDirtyFlags = -1L;
        this.application.setTag(null);
        this.destination.setTag(null);
        this.destinationListItemV1.setTag(null);
        this.joinable.setTag(null);
        this.joinableWarningGlyph.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ApplicationInviteListDestinationV1BindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
