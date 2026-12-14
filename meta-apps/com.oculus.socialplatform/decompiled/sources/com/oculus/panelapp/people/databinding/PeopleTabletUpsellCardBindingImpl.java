package com.oculus.panelapp.people.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleUpsellViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletUpsellCardBindingImpl extends PeopleTabletUpsellCardBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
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

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletUpsellCardBinding
    public void setViewModel(@Nullable PeopleUpsellViewModel peopleUpsellViewModel) {
        updateRegistration(0, peopleUpsellViewModel);
        this.mViewModel = peopleUpsellViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleUpsellViewModel peopleUpsellViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.icon) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.title) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = false;
        PeopleUpsellViewModel peopleUpsellViewModel = this.mViewModel;
        Drawable drawable = null;
        r9 = null;
        String str2 = null;
        if ((31 & j) != 0) {
            Drawable drawable2 = ((j & 21) == 0 || peopleUpsellViewModel == null) ? null : peopleUpsellViewModel.mIcon;
            if ((j & 19) != 0 && peopleUpsellViewModel != null) {
                z = peopleUpsellViewModel.mIsEnabled;
            }
            if ((j & 25) != 0 && peopleUpsellViewModel != null) {
                str2 = peopleUpsellViewModel.mTitle;
            }
            str = str2;
            drawable = drawable2;
        } else {
            str = null;
        }
        if ((j & 19) != 0) {
            this.ctaButton.setEnabled(z);
        }
        if ((j & 21) != 0) {
            this.icon.setBackground(drawable);
        }
        if ((j & 25) != 0) {
            C3SF.A02(this.title, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleUpsellViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleUpsellViewModel) obj);
        return true;
    }

    public PeopleTabletUpsellCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0h(objArr), (ImageView) C1Gd.A0i(objArr), C3xa.A09(objArr), (OCTextView) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.ctaButton.setTag(null);
        this.icon.setTag(null);
        this.peopleUpsellCard.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletUpsellCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
