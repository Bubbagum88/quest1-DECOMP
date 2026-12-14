package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.VideoView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.CoPresenceDemoUpsellViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class CoPresenceDemoUpsellBindingImpl extends CoPresenceDemoUpsellBinding {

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
        CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel = this.mViewModel;
        String str = null;
        long j2 = 7 & j;
        if (j2 != 0 && coPresenceDemoUpsellViewModel != null) {
            str = coPresenceDemoUpsellViewModel.getDescription();
        }
        if ((j & 4) != 0 && C3xa.SDK_INT >= 11) {
            this.description.setAlpha(1.0f);
            this.title.setAlpha(1.0f);
        }
        if (j2 != 0) {
            C3SF.A02(this.description, str);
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

    @Override // com.oculus.panelapp.people.databinding.CoPresenceDemoUpsellBinding
    public void setViewModel(@Nullable CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel) {
        updateRegistration(0, coPresenceDemoUpsellViewModel);
        this.mViewModel = coPresenceDemoUpsellViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.description) {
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
        return onChangeViewModel((CoPresenceDemoUpsellViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((CoPresenceDemoUpsellViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.dismiss_button, 3);
        A0O.put(R.id.video_view, 4);
        A0O.put(R.id.cta, 5);
    }

    public CoPresenceDemoUpsellBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0E(objArr), C3xa.A0H(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0G(objArr), C3xa.A09(objArr), (VideoView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.description.setTag(null);
        this.title.setTag(null);
        this.upsellView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public CoPresenceDemoUpsellBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
