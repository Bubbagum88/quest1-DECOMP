package com.oculus.panelapp.messengercall.views.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.messengercall.MessengerCallBindingAdapters;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallMainView;
import com.oculus.panelapp.messengercall.views.MessengerCallMainViewModel;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallMainViewBindingImpl extends MessengerCallMainViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        float f = Utils.MEMORY_PRESSURE_0;
        MessengerCallMainViewModel messengerCallMainViewModel = this.mViewModel;
        long j2 = j & 832;
        if (j2 != 0) {
            int isTravelEnabled = messengerCallMainViewModel != null ? messengerCallMainViewModel.mDataProvider.isTravelEnabled() : 0;
            if (j2 != 0) {
                j |= C3xa.A04(isTravelEnabled);
            }
            Resources resources = this.activeCallRosterRecyclerView.getResources();
            int i = R.dimen.abc_list_item_height_material;
            if (isTravelEnabled != 0) {
                i = R.dimen.fastscroll_margin;
            }
            f = resources.getDimension(i);
        }
        if ((j & 832) != 0) {
            MessengerCallBindingAdapters.setLayoutMarginTop(this.activeCallRosterRecyclerView, f);
        }
        C3xa.executeBindingsOn(this.messengerCallInfoView);
        C3xa.executeBindingsOn(this.messengerCallControlsView);
        C3xa.executeBindingsOn(this.messengerCallHeaderView);
        C3xa.executeBindingsOn(this.messengerCallTravelInfoView);
        C3xa.executeBindingsOn(this.sidebarAddParticipantsView);
        C3xa.executeBindingsOn(this.messengerCallPrivacyModeView);
        C3xa.executeBindingsOn(this.messengerCallIntegrityView);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.messengerCallInfoView.hasPendingBindings() || this.messengerCallControlsView.hasPendingBindings() || this.messengerCallHeaderView.hasPendingBindings() || this.messengerCallTravelInfoView.hasPendingBindings() || this.sidebarAddParticipantsView.hasPendingBindings() || this.messengerCallPrivacyModeView.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.messengerCallIntegrityView);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 512L;
        }
        this.messengerCallInfoView.invalidateAll();
        this.messengerCallControlsView.invalidateAll();
        this.messengerCallHeaderView.invalidateAll();
        this.messengerCallTravelInfoView.invalidateAll();
        this.sidebarAddParticipantsView.invalidateAll();
        this.messengerCallPrivacyModeView.invalidateAll();
        this.messengerCallIntegrityView.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallMainViewBinding
    public void setViewModel(@Nullable MessengerCallMainViewModel messengerCallMainViewModel) {
        updateRegistration(6, messengerCallMainViewModel);
        this.mViewModel = messengerCallMainViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(11);
        sIncludes = c3xt;
        c3xt.A00(new int[]{2, 3, 4, 5, 6, 7, 8}, new int[]{R.layout.messenger_call_info_view, R.layout.messenger_call_controls_view, R.layout.messenger_call_header_view, R.layout.messenger_call_travel_info_view, R.layout.messenger_call_sidebar_add_participants_view, R.layout.messenger_call_privacy_mode_view, R.layout.messenger_call_integrity_view}, new String[]{"messenger_call_info_view", "messenger_call_controls_view", "messenger_call_header_view", "messenger_call_travel_info_view", "messenger_call_sidebar_add_participants_view", "messenger_call_privacy_mode_view", "messenger_call_integrity_view"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.header_guideline, 9);
        A0O.put(R.id.click_to_dismiss, 10);
    }

    private boolean onChangeMessengerCallControlsView(MessengerCallControlsViewBinding messengerCallControlsViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeMessengerCallHeaderView(MessengerCallHeaderViewBinding messengerCallHeaderViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    private boolean onChangeMessengerCallInfoView(MessengerCallInfoViewBinding messengerCallInfoViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeMessengerCallIntegrityView(MessengerCallIntegrityViewBinding messengerCallIntegrityViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    private boolean onChangeMessengerCallPrivacyModeView(MessengerCallPrivacyModeViewBinding messengerCallPrivacyModeViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeMessengerCallTravelInfoView(MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeSidebarAddParticipantsView(MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeViewModel(MessengerCallMainViewModel messengerCallMainViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i != BR.shouldShowHomeOwnerCard) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallMainViewModel) obj);
        return true;
    }

    public MessengerCallMainViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 8, (OCRecyclerView) C1Gd.A0h(objArr), (View) objArr[10], (Guideline) C3xa.A0N(objArr), (MessengerCallControlsViewBinding) C1Gc.A0o(objArr), (MessengerCallHeaderViewBinding) C1Gd.A0j(objArr), (MessengerCallInfoViewBinding) C1Gd.A0i(objArr), (MessengerCallIntegrityViewBinding) C3xa.A0M(objArr), (MessengerCallMainView) C1Ge.A0d(objArr), (MessengerCallPrivacyModeViewBinding) C3xa.A0L(objArr), (MessengerCallTravelInfoViewBinding) C3xa.A0J(objArr), (MessengerCallSidebarAddParticipantsViewBinding) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.activeCallRosterRecyclerView.setTag(null);
        this.messengerCallMainView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        switch (i) {
            case 0:
                return onChangeMessengerCallControlsView((MessengerCallControlsViewBinding) obj, i2);
            case 1:
                return onChangeMessengerCallPrivacyModeView((MessengerCallPrivacyModeViewBinding) obj, i2);
            case 2:
                return onChangeMessengerCallTravelInfoView((MessengerCallTravelInfoViewBinding) obj, i2);
            case 3:
                return onChangeSidebarAddParticipantsView((MessengerCallSidebarAddParticipantsViewBinding) obj, i2);
            case 4:
                return onChangeMessengerCallInfoView((MessengerCallInfoViewBinding) obj, i2);
            case 5:
                return onChangeMessengerCallIntegrityView((MessengerCallIntegrityViewBinding) obj, i2);
            case 6:
                return onChangeViewModel((MessengerCallMainViewModel) obj, i2);
            case 7:
                return onChangeMessengerCallHeaderView((MessengerCallHeaderViewBinding) obj, i2);
            default:
                return false;
        }
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.messengerCallInfoView.setLifecycleOwner(c0ey);
        this.messengerCallControlsView.setLifecycleOwner(c0ey);
        this.messengerCallHeaderView.setLifecycleOwner(c0ey);
        this.messengerCallTravelInfoView.setLifecycleOwner(c0ey);
        this.sidebarAddParticipantsView.setLifecycleOwner(c0ey);
        this.messengerCallPrivacyModeView.setLifecycleOwner(c0ey);
        this.messengerCallIntegrityView.setLifecycleOwner(c0ey);
    }

    public MessengerCallMainViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 11, sIncludes, sViewsWithIds));
    }
}
