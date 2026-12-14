package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.E2eeNuxViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerE2eeNuxBindingImpl extends AnytimeTabletMessengerE2eeNuxBinding {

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
        String str = null;
        E2eeNuxViewModel e2eeNuxViewModel = this.mViewModel;
        if ((15 & j) != 0 && (j & 11) != 0 && e2eeNuxViewModel != null) {
            str = e2eeNuxViewModel.getBullet2DescriptionText();
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.bullet2Description, str);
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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeNuxBinding
    public void setViewModel(@Nullable E2eeNuxViewModel e2eeNuxViewModel) {
        updateRegistration(0, e2eeNuxViewModel);
        this.mViewModel = e2eeNuxViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    public AnytimeTabletMessengerE2eeNuxBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (Guideline) objArr[12], (OCTextView) C3xa.A0M(objArr), (Guideline) C3xa.A0J(objArr), (ImageView) C3xa.A0K(objArr), (OCTextView) C3xa.A0L(objArr), (OCTextView) C1Gd.A0h(objArr), (Guideline) C3xa.A0N(objArr), (ImageView) objArr[10], (OCTextView) objArr[11], (Guideline) C1Gd.A0j(objArr), C3xa.A08(objArr), (OCTextView) C1Gc.A0o(objArr), (Guideline) C1Gd.A0i(objArr), (OCButton) objArr[14], (OCButton) objArr[13]);
        this.mDirtyFlags = -1L;
        this.bullet2Description.setTag(null);
        this.e2eeNux.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeViewModel(E2eeNuxViewModel e2eeNuxViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.bullet2DescriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.participantName) {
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
        return onChangeViewModel((E2eeNuxViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((E2eeNuxViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.header_guideline, 2);
        A0O.put(R.id.e2ee_nux_title, 3);
        A0O.put(R.id.bullet_icon_guideline, 4);
        A0O.put(R.id.bullet_1_guideline, 5);
        A0O.put(R.id.bullet_1_icon, 6);
        A0O.put(R.id.bullet_1_subtitle, 7);
        A0O.put(R.id.bullet_1_description, 8);
        A0O.put(R.id.bullet_2_guideline, 9);
        A0O.put(R.id.bullet_2_icon, 10);
        A0O.put(R.id.bullet_2_subtitle, 11);
        A0O.put(R.id.bottom_button_guideline, 12);
        A0O.put(R.id.ok_btn, 13);
        A0O.put(R.id.learn_more_btn, 14);
    }

    public AnytimeTabletMessengerE2eeNuxBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 15, sIncludes, sViewsWithIds));
    }
}
