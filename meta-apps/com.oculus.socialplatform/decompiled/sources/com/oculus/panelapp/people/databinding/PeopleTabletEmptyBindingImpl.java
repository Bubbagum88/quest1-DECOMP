package com.oculus.panelapp.people.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleEmptyViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletEmptyBindingImpl extends PeopleTabletEmptyBinding {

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
            this.mDirtyFlags = 512L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding
    public void setViewModel(@Nullable PeopleEmptyViewModel peopleEmptyViewModel) {
        updateRegistration(0, peopleEmptyViewModel);
        this.mViewModel = peopleEmptyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleEmptyViewModel peopleEmptyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.image) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.textGravity) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.titleTextSize) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.ctaText) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.ctaTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i != BR.ctaBackground) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        String str;
        Drawable drawable2;
        String str2;
        int i;
        int i2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleEmptyViewModel peopleEmptyViewModel = this.mViewModel;
        int i3 = 0;
        String str3 = null;
        if ((1023 & j) != 0) {
            str2 = ((j & 521) == 0 || peopleEmptyViewModel == null) ? null : peopleEmptyViewModel.mTitle;
            drawable = ((j & 515) == 0 || peopleEmptyViewModel == null) ? null : peopleEmptyViewModel.mImage;
            i = ((j & 641) == 0 || peopleEmptyViewModel == null) ? 0 : peopleEmptyViewModel.getCtaTextColor();
            i2 = ((j & 517) == 0 || peopleEmptyViewModel == null) ? 0 : peopleEmptyViewModel.getTextGravity();
            if ((j & 529) != 0 && peopleEmptyViewModel != null) {
                i3 = peopleEmptyViewModel.getTitleTextSize();
            }
            drawable2 = ((j & 769) == 0 || peopleEmptyViewModel == null) ? null : peopleEmptyViewModel.getCtaBackground();
            str = ((j & 545) == 0 || peopleEmptyViewModel == null) ? null : peopleEmptyViewModel.mSubtitle;
            if ((j & 577) != 0 && peopleEmptyViewModel != null) {
                str3 = peopleEmptyViewModel.mCtaText;
            }
        } else {
            drawable = null;
            str = null;
            drawable2 = null;
            str2 = null;
            i = 0;
            i2 = 0;
        }
        if ((j & 577) != 0) {
            C3SF.A02(this.ctaButton, str3);
        }
        if ((j & 641) != 0) {
            this.ctaButton.setTextColor(i);
        }
        if ((j & 769) != 0) {
            this.ctaButton.setBackground(drawable2);
        }
        if ((j & 515) != 0) {
            this.image.setImageDrawable(drawable);
        }
        if ((517 & j) != 0) {
            this.subtitle.setGravity(i2);
            this.title.setGravity(i2);
        }
        if ((545 & j) != 0) {
            C3SF.A02(this.subtitle, str);
        }
        if ((j & 521) != 0) {
            C3SF.A02(this.title, str2);
        }
        if ((j & 529) != 0) {
            this.title.setTextSize(0, i3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleEmptyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleEmptyViewModel) obj);
        return true;
    }

    public PeopleTabletEmptyBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0D(objArr), C3xa.A09(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.ctaButton.setTag(null);
        this.emptyView.setTag(null);
        this.image.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletEmptyBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
