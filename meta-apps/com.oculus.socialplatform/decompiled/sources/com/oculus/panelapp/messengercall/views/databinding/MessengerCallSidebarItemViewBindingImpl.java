package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallSidebarItemViewBindingImpl extends MessengerCallSidebarItemViewBinding {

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
            this.mDirtyFlags = 512L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBinding
    public void setViewModel(@Nullable MessengerCallSidebarItemViewModel messengerCallSidebarItemViewModel) {
        updateRegistration(0, messengerCallSidebarItemViewModel);
        this.mViewModel = messengerCallSidebarItemViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallSidebarItemViewModel messengerCallSidebarItemViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.titleVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.subtitleVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.onlineSubtitleColor) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.subtitleDetail) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.subtitleDetailVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i != BR.buttonText) {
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
        String str;
        String str2;
        String str3;
        int i;
        int i2;
        int i3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerCallSidebarItemViewModel messengerCallSidebarItemViewModel = this.mViewModel;
        String str4 = null;
        int i4 = 0;
        if ((1023 & j) != 0) {
            i3 = ((j & 517) == 0 || messengerCallSidebarItemViewModel == null) ? 0 : messengerCallSidebarItemViewModel.getTitleVisible();
            str3 = ((j & 515) == 0 || messengerCallSidebarItemViewModel == null) ? null : messengerCallSidebarItemViewModel.getTitle();
            str = ((j & 769) == 0 || messengerCallSidebarItemViewModel == null) ? null : messengerCallSidebarItemViewModel.getButtonText();
            str2 = ((j & 521) == 0 || messengerCallSidebarItemViewModel == null) ? null : messengerCallSidebarItemViewModel.getSubtitle();
            i2 = ((j & 641) == 0 || messengerCallSidebarItemViewModel == null) ? 0 : messengerCallSidebarItemViewModel.getSubtitleDetailVisible();
            i = ((j & 529) == 0 || messengerCallSidebarItemViewModel == null) ? 0 : messengerCallSidebarItemViewModel.getSubtitleVisible();
            if ((j & 545) != 0 && messengerCallSidebarItemViewModel != null) {
                i4 = messengerCallSidebarItemViewModel.getOnlineSubtitleColor();
            }
            if ((j & 577) != 0 && messengerCallSidebarItemViewModel != null) {
                str4 = messengerCallSidebarItemViewModel.getSubtitleDetail();
            }
        } else {
            str = null;
            str2 = null;
            str3 = null;
            i = 0;
            i2 = 0;
            i3 = 0;
        }
        if ((j & 769) != 0) {
            C3SF.A02(this.sidebarItemButton, str);
        }
        if ((j & 521) != 0) {
            C3SF.A02(this.sidebarItemSubtitle, str2);
        }
        if ((j & 529) != 0) {
            this.sidebarItemSubtitle.setVisibility(i);
        }
        if ((j & 545) != 0) {
            this.sidebarItemSubtitleDetail.setTextColor(i4);
        }
        if ((577 & j) != 0) {
            C3SF.A02(this.sidebarItemSubtitleDetail, str4);
        }
        if ((641 & j) != 0) {
            this.sidebarItemSubtitleDetail.setVisibility(i2);
        }
        if ((j & 515) != 0) {
            C3SF.A02(this.sidebarItemTitle, str3);
        }
        if ((j & 517) != 0) {
            this.sidebarItemTitle.setVisibility(i3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallSidebarItemViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallSidebarItemViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.sidebar_item_image, 5);
    }

    public MessengerCallSidebarItemViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A09(objArr), C3xa.A0D(objArr), (ImageView) C3xa.A0J(objArr), C3xa.A0H(objArr), (OCTextView) C1Gc.A0o(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.messengerCallSidebarItem.setTag(null);
        this.sidebarItemButton.setTag(null);
        this.sidebarItemSubtitle.setTag(null);
        this.sidebarItemSubtitleDetail.setTag(null);
        this.sidebarItemTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallSidebarItemViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
