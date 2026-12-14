package com.oculus.panelapp.socialparties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.VideoView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialparties.BR;
import com.oculus.panelapp.socialparties.views.CoPresenceNuxViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class CoPresenceNuxBindingImpl extends CoPresenceNuxBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = 0;
        CoPresenceNuxViewModel coPresenceNuxViewModel = this.mViewModel;
        long j2 = 7 & j;
        if (j2 != 0 && coPresenceNuxViewModel != null) {
            i = coPresenceNuxViewModel.getCtaButtonVisibility();
        }
        if (j2 != 0) {
            this.cta.setVisibility(i);
        }
        if ((j & 4) == 0 || C3xa.SDK_INT < 11) {
            return;
        }
        this.description.setAlpha(1.0f);
        this.title.setAlpha(1.0f);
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

    @Override // com.oculus.panelapp.socialparties.databinding.CoPresenceNuxBinding
    public void setViewModel(@Nullable CoPresenceNuxViewModel coPresenceNuxViewModel) {
        updateRegistration(0, coPresenceNuxViewModel);
        this.mViewModel = coPresenceNuxViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(CoPresenceNuxViewModel coPresenceNuxViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.ctaButtonVisibility) {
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
        return onChangeViewModel((CoPresenceNuxViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((CoPresenceNuxViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.video_view, 4);
    }

    public CoPresenceNuxBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gc.A0o(objArr), C3xa.A0H(objArr), C3xa.A09(objArr), C3xa.A0G(objArr), (VideoView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.cta.setTag(null);
        this.description.setTag(null);
        this.nuxView.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public CoPresenceNuxBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
