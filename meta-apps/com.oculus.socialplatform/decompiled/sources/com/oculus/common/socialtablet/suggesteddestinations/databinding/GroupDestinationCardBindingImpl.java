package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.suggesteddestinations.BR;
import com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewModel;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class GroupDestinationCardBindingImpl extends GroupDestinationCardBinding {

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
            this.mDirtyFlags = 128L;
        }
        requestRebind();
    }

    @Override // com.oculus.common.socialtablet.suggesteddestinations.databinding.GroupDestinationCardBinding
    public void setViewModel(@Nullable GroupDestinationCardViewModel groupDestinationCardViewModel) {
        updateRegistration(0, groupDestinationCardViewModel);
        this.mViewModel = groupDestinationCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(GroupDestinationCardViewModel groupDestinationCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.maxCapacity) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.destinationName) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.appName) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.addedBy) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.actionButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i != BR.destinationActionTitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        Drawable drawable;
        String str2;
        String str3;
        String str4;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        GroupDestinationCardViewModel groupDestinationCardViewModel = this.mViewModel;
        long j2 = 128 & j;
        String str5 = null;
        Drawable A07 = j2 != 0 ? C3xa.A07(this, R.drawable.oc_icon_destination_filled_24_d2d2d2) : null;
        if ((255 & j) != 0) {
            str3 = ((j & 131) == 0 || groupDestinationCardViewModel == null) ? null : groupDestinationCardViewModel.maxCapacity;
            String str6 = ((j & 145) == 0 || groupDestinationCardViewModel == null) ? null : groupDestinationCardViewModel.addedBy;
            str4 = ((j & 133) == 0 || groupDestinationCardViewModel == null) ? null : groupDestinationCardViewModel.destinationName;
            drawable = ((j & 161) == 0 || groupDestinationCardViewModel == null) ? null : groupDestinationCardViewModel.getActionButtonBackground();
            str2 = ((j & 193) == 0 || groupDestinationCardViewModel == null) ? null : groupDestinationCardViewModel.getDestinationActionTitle();
            if ((j & 137) != 0 && groupDestinationCardViewModel != null) {
                str5 = groupDestinationCardViewModel.appName;
            }
            str = str5;
            str5 = str6;
        } else {
            str = null;
            drawable = null;
            str2 = null;
            str3 = null;
            str4 = null;
        }
        if ((j & 145) != 0) {
            C3SF.A02(this.adderName, str5);
        }
        if ((j & 137) != 0) {
            C3SF.A02(this.appName, str);
        }
        if ((j & 161) != 0) {
            this.destinationActionButton.setBackground(drawable);
        }
        if (j2 != 0) {
            this.destinationActionButtonIcon.setBackground(A07);
        }
        if ((193 & j) != 0) {
            C3SF.A02(this.destinationActionButtonText, str2);
        }
        if ((j & 131) != 0) {
            C3SF.A02(this.destinationCapacityPill, str3);
        }
        if ((j & 133) != 0) {
            C3SF.A02(this.destinationName, str4);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((GroupDestinationCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((GroupDestinationCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.destination_image, 8);
        A0O.put(R.id.destination_image_gradient, 9);
        A0O.put(R.id.app_icon_image, 10);
        A0O.put(R.id.adder_profile_picture, 11);
    }

    public GroupDestinationCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gd.A0j(objArr), (ImageView) objArr[11], (ImageView) objArr[10], (OCTextView) C1Gc.A0o(objArr), C3xa.A0E(objArr), (ImageView) C3xa.A0K(objArr), (OCTextView) C3xa.A0L(objArr), C3xa.A0G(objArr), C3xa.A09(objArr), (ImageView) C3xa.A0M(objArr), (ImageView) C3xa.A0N(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.adderName.setTag(null);
        this.appName.setTag(null);
        this.destinationActionButton.setTag(null);
        this.destinationActionButtonIcon.setTag(null);
        this.destinationActionButtonText.setTag(null);
        this.destinationCapacityPill.setTag(null);
        this.destinationCard.setTag("destination_card");
        this.destinationName.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public GroupDestinationCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
