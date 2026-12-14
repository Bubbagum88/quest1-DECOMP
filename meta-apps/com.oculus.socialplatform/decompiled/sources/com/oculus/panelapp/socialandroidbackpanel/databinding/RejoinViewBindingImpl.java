package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView;
import com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class RejoinViewBindingImpl extends RejoinViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final RejoinView mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.RejoinViewBinding
    public void setViewModel(@Nullable RejoinViewModel rejoinViewModel) {
        updateRegistration(0, rejoinViewModel);
        this.mViewModel = rejoinViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(RejoinViewModel rejoinViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.loading) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.message) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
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
        String str = null;
        RejoinViewModel rejoinViewModel = this.mViewModel;
        int i2 = 0;
        if ((15 & j) != 0) {
            long j4 = j & 11;
            if (j4 != 0) {
                boolean z = rejoinViewModel != null ? rejoinViewModel.mLoading : false;
                if (j4 != 0) {
                    if (z) {
                        j2 = j | 32;
                        j3 = 128;
                    } else {
                        j2 = j | 16;
                        j3 = 64;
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
            if ((j & 13) != 0 && rejoinViewModel != null) {
                str = rejoinViewModel.mMessage;
            }
        } else {
            i = 0;
        }
        if ((11 & j) != 0) {
            this.loadingVisibilityGroup.setVisibility(i2);
            this.messageSpinner.setVisibility(i);
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.rejoinViewMessage, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((RejoinViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((RejoinViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.rejoin_view_title, 4);
        A0O.put(R.id.rejoin_view_cancel_button, 5);
        A0O.put(R.id.rejoin_view_accept_button, 6);
    }

    public RejoinViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (Group) C1Gd.A0h(objArr), (OCSpinner) C1Gc.A0o(objArr), C3xa.A0F(objArr), C3xa.A0E(objArr), C3xa.A0H(objArr), (OCTextView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.loadingVisibilityGroup.setTag(null);
        RejoinView rejoinView = (RejoinView) C1Ge.A0d(objArr);
        this.mboundView0 = rejoinView;
        rejoinView.setTag(null);
        this.messageSpinner.setTag(null);
        this.rejoinViewMessage.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public RejoinViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
