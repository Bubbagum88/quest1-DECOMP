package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerLeftBarViewBindingImpl extends AnytimeTabletMessengerLeftBarViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    public AnytimeTabletMessengerLeftBarViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (Guideline) objArr[1], (Group) objArr[0], (OCRecyclerView) C1Gd.A0i(objArr), (OCSpinner) C1Gd.A0j(objArr), new C3w7((ViewStub) C1Gc.A0o(objArr)));
        this.mDirtyFlags = -1L;
        this.headerGuideline.setTag(null);
        this.leftbarView.setTag(null);
        this.threadList.setTag(null);
        this.threadListLoadingSpinner.setTag(null);
        this.threadListNullStateViewStub.A03 = this;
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
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        int i = 0;
        long j2 = j & 7;
        if (j2 != 0 && messengerViewModel != null) {
            i = C1Gd.A00(messengerViewModel.mIsOfflineViewShowing ? 1 : 0);
        }
        if (j2 != 0) {
            this.leftbarView.setVisibility(i);
        }
        C3xa.A0R(this.threadListNullStateViewStub);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarViewBinding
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
        if (i != BR.leftbarViewVisibility) {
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

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.thread_list_null_state_view_stub, 3);
    }

    public AnytimeTabletMessengerLeftBarViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 5, sIncludes, sViewsWithIds));
    }
}
