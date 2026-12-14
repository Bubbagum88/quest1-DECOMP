package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.suggesteddestinations.BR;
import com.oculus.common.socialtablet.suggesteddestinations.BindingAdapters;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SuggestedDestinationCardBindingImpl extends SuggestedDestinationCardBinding {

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
            this.mDirtyFlags = 1024L;
        }
        requestRebind();
    }

    @Override // com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationCardBinding
    public void setViewModel(@Nullable SuggestedDestinationCardViewModel suggestedDestinationCardViewModel) {
        updateRegistration(0, suggestedDestinationCardViewModel);
        this.mViewModel = suggestedDestinationCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    public SuggestedDestinationCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (ImageView) objArr[10], (OCTextView) C1Gd.A0j(objArr), (OCButton) C3xa.A0L(objArr), C3xa.A0H(objArr), (OCTextView) C3xa.A0J(objArr), (ImageView) C3xa.A0M(objArr), (ImageView) C3xa.A0N(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A09(objArr), (OCTextView) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.appName.setTag(null);
        this.destinationActionButton.setTag(null);
        this.destinationCapacityPill.setTag(null);
        this.destinationDescription.setTag(null);
        this.destinationImageScrim.setTag(null);
        this.destinationName.setTag(null);
        this.suggestedDestinationCard.setTag(null);
        this.suggestionContext.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeViewModel(SuggestedDestinationCardViewModel suggestedDestinationCardViewModel, int i) {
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
        if (i == BR.maxCapacity) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.destinationName) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.appName) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.destinationDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.suggestionContextMarginBottom) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.suggestionContext) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.actionButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i != BR.destinationActionTitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        String str;
        String str2;
        String str3;
        String str4;
        String str5;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        float f = Utils.MEMORY_PRESSURE_0;
        SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = this.mViewModel;
        int i = 0;
        String str6 = null;
        if ((2047 & j) != 0) {
            str5 = ((j & 1153) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.suggestionContext;
            str = ((j & 1029) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.maxCapacity;
            if ((j & 1089) != 0 && suggestedDestinationCardViewModel != null) {
                f = suggestedDestinationCardViewModel.getSuggestionContextMarginBottom();
            }
            str4 = ((j & 1033) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.destinationName;
            drawable = ((j & 1281) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.getActionButtonBackground();
            str3 = ((j & 1537) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.getDestinationActionTitle();
            long j2 = j & 1027;
            if (j2 != 0) {
                boolean z = suggestedDestinationCardViewModel != null ? suggestedDestinationCardViewModel.isHovered : false;
                if (j2 != 0) {
                    j |= z ? BreakpadManager.MD_FB_INSTALL_ALT_STACK : BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
                }
                if (!z) {
                    i = 8;
                }
            }
            str2 = ((j & 1057) == 0 || suggestedDestinationCardViewModel == null) ? null : suggestedDestinationCardViewModel.destinationDescription;
            if ((j & 1041) != 0 && suggestedDestinationCardViewModel != null) {
                str6 = suggestedDestinationCardViewModel.appName;
            }
        } else {
            drawable = null;
            str = null;
            str2 = null;
            str3 = null;
            str4 = null;
            str5 = null;
        }
        if ((j & 1041) != 0) {
            C3SF.A02(this.appName, str6);
        }
        if ((j & 1281) != 0) {
            this.destinationActionButton.setBackground(drawable);
        }
        if ((j & 1537) != 0) {
            C3SF.A02(this.destinationActionButton, str3);
        }
        if ((j & 1029) != 0) {
            C3SF.A02(this.destinationCapacityPill, str);
        }
        if ((j & 1057) != 0) {
            C3SF.A02(this.destinationDescription, str2);
        }
        if ((1027 & j) != 0) {
            this.destinationDescription.setVisibility(i);
            this.destinationImageScrim.setVisibility(i);
        }
        if ((1033 & j) != 0) {
            C3SF.A02(this.destinationName, str4);
        }
        if ((1089 & j) != 0) {
            BindingAdapters.setLayoutMarginBottom(this.suggestionContext, f);
        }
        if ((j & 1153) != 0) {
            C3SF.A02(this.suggestionContext, str5);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SuggestedDestinationCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SuggestedDestinationCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.destination_image, 8);
        A0O.put(R.id.destination_image_gradient, 9);
        A0O.put(R.id.app_icon_image, 10);
    }

    public SuggestedDestinationCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 11, sIncludes, sViewsWithIds));
    }
}
