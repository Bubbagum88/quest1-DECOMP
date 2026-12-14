package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class GroupAudioRoomBindingImpl extends GroupAudioRoomBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public GroupAudioRoomBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, C3xa.A0F(objArr), (OCTextView) C1Gd.A0j(objArr), C3xa.A0H(objArr), (OCTextView) C1Gc.A0o(objArr), (OCButton) C3xa.A0M(objArr), (ImageView) objArr[0], (OCSpinner) C3xa.A0L(objArr), (OCRecyclerView) C3xa.A0J(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.actionButton.setTag(null);
        this.emptyStateNotificationText.setTag(null);
        this.emptyStateText.setTag(null);
        this.emptyStateTextLine2.setTag(null);
        this.groupHomeButton.setTag(null);
        this.groupIcon.setTag(null);
        this.loadingSpinner.setTag(null);
        this.partyRosterList.setTag(null);
        this.rosterTitle.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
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
            this.mDirtyFlags = 512L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.GroupAudioRoomBinding
    public void setViewModel(@Nullable AudioRoomViewModel audioRoomViewModel) {
        updateRegistration(0, audioRoomViewModel);
        this.mViewModel = audioRoomViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(AudioRoomViewModel audioRoomViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.anyoneInParty) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.actionButtonDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.spinnerVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 76;
            }
            return true;
        }
        if (i == BR.inParty) {
            synchronized (this) {
                this.mDirtyFlags |= 60;
            }
            return true;
        }
        if (i == BR.actionButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.textColor) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.buttonColor) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i != BR.homeId) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0044, code lost:
    
        if (r8 != 0) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x005e, code lost:
    
        if (r14.homeId == null) goto L31;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.databinding.GroupAudioRoomBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((AudioRoomViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((AudioRoomViewModel) obj);
        return true;
    }

    public GroupAudioRoomBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 9, sIncludes, sViewsWithIds));
    }
}
