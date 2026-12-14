package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.searchbar.SocialTabletEmptyResult;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView;
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallSidebarAddParticipantsViewBindingImpl extends MessengerCallSidebarAddParticipantsViewBinding {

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

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarAddParticipantsViewBinding
    public void setViewModel(@Nullable MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel) {
        updateRegistration(0, messengerCallSidebarAddParticipantsViewModel);
        this.mViewModel = messengerCallSidebarAddParticipantsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.visibilityOfSidebar) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.listTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.visibilityOfEmptyResultsInfo) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.visibilityOfPageLoadingSpinner) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        int i2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel = this.mViewModel;
        String str = null;
        int i3 = 0;
        if ((63 & j) != 0) {
            i = ((j & 49) == 0 || messengerCallSidebarAddParticipantsViewModel == null) ? 0 : messengerCallSidebarAddParticipantsViewModel.getVisibilityOfPageLoadingSpinner();
            i2 = ((j & 35) == 0 || messengerCallSidebarAddParticipantsViewModel == null) ? 0 : C1Gc.A00(messengerCallSidebarAddParticipantsViewModel.mIsVisible ? 1 : 0);
            if ((j & 41) != 0 && messengerCallSidebarAddParticipantsViewModel != null) {
                i3 = messengerCallSidebarAddParticipantsViewModel.getVisibilityOfEmptyResultsInfo();
            }
            if ((j & 37) != 0 && messengerCallSidebarAddParticipantsViewModel != null) {
                str = messengerCallSidebarAddParticipantsViewModel.mListTitle;
            }
        } else {
            i = 0;
            i2 = 0;
        }
        if ((35 & j) != 0) {
            this.sidebarAddParticipants.setVisibility(i2);
        }
        if ((41 & j) != 0) {
            this.sidebarAddParticipantsEmptyResults.setVisibility(i3);
        }
        if ((37 & j) != 0) {
            C3SF.A02(this.sidebarAddParticipantsListAction, str);
        }
        if ((j & 49) != 0) {
            this.sidebarAddParticipantsPageLoadingSpinner.setVisibility(i);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallSidebarAddParticipantsViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallSidebarAddParticipantsViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.sidebar_add_participants_title, 4);
        A0O.put(R.id.sidebar_add_participants_close_indicator, 5);
        A0O.put(R.id.sidebar_add_participants_search_box, 6);
        A0O.put(R.id.sidebar_add_participants_recycler_view, 7);
    }

    public MessengerCallSidebarAddParticipantsViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (MessengerCallSidebarAddParticipantsView) C1Ge.A0d(objArr), C3xa.A0E(objArr), (SocialTabletEmptyResult) C1Gd.A0i(objArr), C3xa.A0G(objArr), (OCSpinner) C1Gc.A0o(objArr), (OCRecyclerView) C3xa.A0L(objArr), (SocialTabletSearchbar) C3xa.A0K(objArr), (OCTextView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.sidebarAddParticipants.setTag(null);
        this.sidebarAddParticipantsEmptyResults.setTag(null);
        this.sidebarAddParticipantsListAction.setTag(null);
        this.sidebarAddParticipantsPageLoadingSpinner.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallSidebarAddParticipantsViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
