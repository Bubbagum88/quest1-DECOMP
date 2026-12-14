package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.ui.Seekbar;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartiesTabletPartyHeaderBindingImpl extends PartiesTabletPartyHeaderBinding {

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
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartiesTabletPartyHeaderBinding
    public void setPartiesViewModel(@Nullable PartiesViewModel partiesViewModel) {
        updateRegistration(0, partiesViewModel);
        this.mPartiesViewModel = partiesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partiesViewModel);
        super.requestRebind();
    }

    private boolean onChangePartiesViewModel(PartiesViewModel partiesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.partySpotsAvailable) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isPartyActive) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.shouldShowDebugButton) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.shouldShowEditAvatarButton) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.shouldShowPartyAccessControls) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.shouldShowAddToPartyButton) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i != BR.seekbarIcon) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x003a, code lost:
    
        if (r7 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0057, code lost:
    
        if (r7 != false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x007e, code lost:
    
        if (r9 != false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0098, code lost:
    
        if (r16 != false) goto L59;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r16v0 */
    /* JADX WARN: Type inference failed for: r16v1, types: [int] */
    /* JADX WARN: Type inference failed for: r16v6 */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 351
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartiesTabletPartyHeaderBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartiesViewModel((PartiesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partiesViewModel != i) {
            return false;
        }
        setPartiesViewModel((PartiesViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.navigate_back_button, 8);
        A0O.put(R.id.party_header_title, 9);
    }

    public PartiesTabletPartyHeaderBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0E(objArr), (OCButton) C1Gd.A0i(objArr), (OCButton) C1Gc.A0o(objArr), (OCButton) C3xa.A0L(objArr), (OCBackButton) C3xa.A0M(objArr), C3xa.A09(objArr), (OCTextView) C3xa.A0N(objArr), (Seekbar) C3xa.A0K(objArr), C3xa.A0D(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.addToPartyButton.setTag(null);
        this.debugButton.setTag(null);
        this.editAvatarButton.setTag(null);
        this.endCallButton.setTag(null);
        this.partyHeader.setTag(null);
        this.partyVolumeSlider.setTag(null);
        this.privacySettingsButton.setTag(null);
        this.spotsAvailable.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartiesTabletPartyHeaderBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
