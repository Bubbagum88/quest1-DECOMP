package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPanel;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.MessengerView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.panelapp.messenger.views.ThreadView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerViewBindingImpl extends AnytimeTabletMessengerViewBinding {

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
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerViewBinding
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
        if (i == BR.isControlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.shouldShowMainView) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.sideNavVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.shouldShowSuggestedDestinations) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x005a, code lost:
    
        if (r13 != 0) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0070, code lost:
    
        if (r5 != 0) goto L38;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 220
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerViewBindingImpl.executeBindings():void");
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
        A0O.put(R.id.messenger_view_container, 4);
        A0O.put(R.id.messenger_tablet_offline_view_stub, 5);
        A0O.put(R.id.thread_view, 6);
    }

    public AnytimeTabletMessengerViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (SuggestedDestinationView) C1Gc.A0o(objArr), (SocialTabletSideNav) C1Gd.A0i(objArr), new C3w7((ViewStub) C3xa.A0J(objArr)), (MessengerView) C1Ge.A0d(objArr), (OCMultiLayerContainer) C1Gd.A0j(objArr), (OCPanel) C1Gd.A0h(objArr), (ThreadView) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.groupsSuggestedDestinationsView.setTag(null);
        this.leftnav.setTag(null);
        this.messengerTabletOfflineViewStub.A03 = this;
        this.messengerView.setTag(null);
        this.panelView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
