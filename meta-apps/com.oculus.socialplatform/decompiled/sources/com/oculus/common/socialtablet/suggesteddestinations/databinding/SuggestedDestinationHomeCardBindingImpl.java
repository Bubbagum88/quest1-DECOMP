package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.suggesteddestinations.BR;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SuggestedDestinationHomeCardBindingImpl extends SuggestedDestinationHomeCardBinding {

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
        SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel = this.mHomeViewModel;
        Drawable drawable = null;
        int i = 0;
        if ((15 & j) != 0) {
            if ((j & 13) != 0 && suggestedDestinationHomeCardViewModel != null) {
                drawable = suggestedDestinationHomeCardViewModel.getActionButtonBackground();
            }
            long j2 = j & 11;
            if (j2 != 0) {
                boolean z = suggestedDestinationHomeCardViewModel != null ? suggestedDestinationHomeCardViewModel.isHovered : false;
                if (j2 != 0) {
                    j |= z ? 32L : 16L;
                }
                if (!z) {
                    i = 8;
                }
            }
        }
        if ((j & 13) != 0) {
            this.destinationActionButton.setBackground(drawable);
        }
        if ((j & 11) != 0) {
            this.destinationDescription.setVisibility(i);
            this.destinationImageScrim.setVisibility(i);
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

    @Override // com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationHomeCardBinding
    public void setHomeViewModel(@Nullable SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel) {
        updateRegistration(0, suggestedDestinationHomeCardViewModel);
        this.mHomeViewModel = suggestedDestinationHomeCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.homeViewModel);
        super.requestRebind();
    }

    private boolean onChangeHomeViewModel(SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.shouldShowHoverOverlay) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.actionButtonBackground) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeHomeViewModel((SuggestedDestinationHomeCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.homeViewModel != i) {
            return false;
        }
        setHomeViewModel((SuggestedDestinationHomeCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.destination_image, 4);
        A0O.put(R.id.destination_image_gradient, 5);
        A0O.put(R.id.app_icon_image, 6);
        A0O.put(R.id.destination_name, 7);
        A0O.put(R.id.app_name, 8);
        A0O.put(R.id.blank_context, 9);
    }

    public SuggestedDestinationHomeCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (ImageView) C3xa.A0K(objArr), (OCTextView) C3xa.A0M(objArr), (OCTextView) C3xa.A0N(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0H(objArr), (ImageView) C1Gd.A0j(objArr), (ImageView) C3xa.A0J(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C3xa.A0L(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.destinationActionButton.setTag(null);
        this.destinationDescription.setTag(null);
        this.destinationImageScrim.setTag(null);
        this.suggestedDestinationHomeCard.setTag("home_card");
        setRootTag(view);
        invalidateAll();
    }

    public SuggestedDestinationHomeCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
