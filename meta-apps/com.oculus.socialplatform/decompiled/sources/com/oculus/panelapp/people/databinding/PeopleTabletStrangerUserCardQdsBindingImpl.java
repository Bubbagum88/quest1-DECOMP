package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletStrangerUserCardQdsBindingImpl extends PeopleTabletStrangerUserCardQdsBinding {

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
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBinding
    public void setViewModel(@Nullable StrangerUserCardViewModel strangerUserCardViewModel) {
        updateRegistration(0, strangerUserCardViewModel);
        this.mViewModel = strangerUserCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(StrangerUserCardViewModel strangerUserCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.displayNameText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.strangerUsernameText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.strangerContextText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.visibilityOfPrimaryButton) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.primaryButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.visibilityOfOverflowMenuButton) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i != BR.visibilityOfActionLoading) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:59:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 215
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((StrangerUserCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((StrangerUserCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_card_info_hover_btn_layout, 5);
        A0O.put(R.id.stranger_card_hover_overlay, 6);
    }

    public PeopleTabletStrangerUserCardQdsBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCSpinner) C1Gd.A0j(objArr), (OCButton) C1Gc.A0o(objArr), (LinearLayout) C3xa.A0J(objArr), (OCButton) C1Gd.A0i(objArr), (View) C3xa.A0K(objArr), C3xa.A09(objArr), (OCPeopleCardInfoLayout) objArr[1]);
        this.mDirtyFlags = -1L;
        this.ctaLoadingSpinner.setTag(null);
        this.overflowMenuButton.setTag(null);
        this.primaryCtaButton.setTag(null);
        this.strangerUserCard.setTag(null);
        this.strangerUserCardInfo.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletStrangerUserCardQdsBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
