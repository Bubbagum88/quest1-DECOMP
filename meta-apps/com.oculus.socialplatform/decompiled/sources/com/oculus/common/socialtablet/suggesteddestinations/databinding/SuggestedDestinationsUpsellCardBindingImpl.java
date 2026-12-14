package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.suggesteddestinations.BR;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationUpsellCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SuggestedDestinationsUpsellCardBindingImpl extends SuggestedDestinationsUpsellCardBinding {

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

    @Override // com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsUpsellCardBinding
    public void setViewModel(@Nullable SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel) {
        updateRegistration(0, suggestedDestinationUpsellCardViewModel);
        this.mViewModel = suggestedDestinationUpsellCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.icon) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.actionButtonText) {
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
        Drawable drawable;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel = this.mViewModel;
        String str2 = null;
        if ((31 & j) != 0) {
            drawable = ((j & 19) == 0 || suggestedDestinationUpsellCardViewModel == null) ? null : suggestedDestinationUpsellCardViewModel.getIcon();
            str = ((j & 21) == 0 || suggestedDestinationUpsellCardViewModel == null) ? null : suggestedDestinationUpsellCardViewModel.getSubtitle();
            if ((j & 25) != 0 && suggestedDestinationUpsellCardViewModel != null) {
                str2 = suggestedDestinationUpsellCardViewModel.getActionButtonText();
            }
        } else {
            drawable = null;
            str = null;
        }
        if ((25 & j) != 0) {
            C3SF.A02(this.upsellActionButton, str2);
        }
        if ((19 & j) != 0) {
            this.upsellIcon.setImageDrawable(drawable);
        }
        if ((j & 21) != 0) {
            C3SF.A02(this.upsellSubtitle, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SuggestedDestinationUpsellCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SuggestedDestinationUpsellCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.upsell_title, 4);
    }

    public SuggestedDestinationsUpsellCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gc.A0o(objArr), C3xa.A09(objArr), (ImageView) C1Gd.A0h(objArr), C3xa.A0H(objArr), (OCTextView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.upsellActionButton.setTag(null);
        this.upsellCard.setTag(null);
        this.upsellIcon.setTag(null);
        this.upsellSubtitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SuggestedDestinationsUpsellCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
