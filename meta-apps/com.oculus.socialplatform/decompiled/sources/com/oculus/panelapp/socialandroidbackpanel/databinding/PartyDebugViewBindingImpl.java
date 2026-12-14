package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyDebugViewBindingImpl extends PartyDebugViewBinding {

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
        PartyDebugViewModel partyDebugViewModel = this.mPartyDebugViewModel;
        String str = null;
        long j2 = j & 7;
        if (j2 != 0 && partyDebugViewModel != null) {
            str = partyDebugViewModel.debugInfoText;
        }
        if (j2 != 0) {
            C3SF.A02(this.partyDebugInfoText, str);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyDebugViewBinding
    public void setPartyDebugViewModel(@Nullable PartyDebugViewModel partyDebugViewModel) {
        updateRegistration(0, partyDebugViewModel);
        this.mPartyDebugViewModel = partyDebugViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyDebugViewModel);
        super.requestRebind();
    }

    private boolean onChangePartyDebugViewModel(PartyDebugViewModel partyDebugViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.debugInfoText) {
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
        return onChangePartyDebugViewModel((PartyDebugViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyDebugViewModel != i) {
            return false;
        }
        setPartyDebugViewModel((PartyDebugViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.party_debug_title, 2);
        A0O.put(R.id.party_privacy_debug_view, 3);
        A0O.put(R.id.party_debug_close_button, 4);
    }

    public PartyDebugViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0D(objArr), C3xa.A0G(objArr), C3xa.A0H(objArr), (View) C1Gc.A0o(objArr), (PartyDebugView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.partyDebugInfoText.setTag(null);
        this.partyPrivacyView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyDebugViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
