package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerLeftBarHeaderBindingImpl extends AnytimeTabletMessengerLeftBarHeaderBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public AnytimeTabletMessengerLeftBarHeaderBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (OCTextView) objArr[1], (ImageView) objArr[0], (OCButton) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.messengerTabletUserName.setTag(null);
        this.messengerTabletUserPic.setTag(null);
        this.threadCreate.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        int i = 0;
        if ((15 & j) != 0) {
            if ((j & 13) != 0 && messengerViewModel != null) {
                str = messengerViewModel.mProfileUserName;
            }
            if ((j & 11) != 0 && messengerViewModel != null) {
                i = C1Gd.A00(messengerViewModel.mIsOfflineViewShowing ? 1 : 0);
            }
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.messengerTabletUserName, str);
        }
        if ((j & 11) != 0) {
            this.messengerTabletUserName.setVisibility(i);
            this.messengerTabletUserPic.setVisibility(i);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarHeaderBinding
    public void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel) {
        updateRegistration(0, messengerViewModel);
        this.mMessengerViewModel = messengerViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.messengerViewModel);
        super.requestRebind();
    }

    private boolean onChangeMessengerViewModel(MessengerViewModel messengerViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.profileHeaderVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.profileUserName) {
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
        return onChangeMessengerViewModel((MessengerViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.messengerViewModel != i) {
            return false;
        }
        setMessengerViewModel((MessengerViewModel) obj);
        return true;
    }

    public AnytimeTabletMessengerLeftBarHeaderBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 3, sIncludes, sViewsWithIds));
    }
}
