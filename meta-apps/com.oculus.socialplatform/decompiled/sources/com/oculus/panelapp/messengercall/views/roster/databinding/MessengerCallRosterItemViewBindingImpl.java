package com.oculus.panelapp.messengercall.views.roster.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.roster.BR;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallRosterItemViewBindingImpl extends MessengerCallRosterItemViewBinding {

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
            this.mDirtyFlags = BreakpadManager.MD_FB_PROC_SMAPS;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewBinding
    public void setViewModel(@Nullable MessengerCallRosterItemViewModel messengerCallRosterItemViewModel) {
        updateRegistration(0, messengerCallRosterItemViewModel);
        this.mViewModel = messengerCallRosterItemViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    public MessengerCallRosterItemViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) objArr[11], (ImageView) objArr[10], (OCTextView) C3xa.A0M(objArr), (OCTextView) C3xa.A0L(objArr), (View) C3xa.A0K(objArr), (ConstraintLayout) C3xa.A0J(objArr), C3xa.A09(objArr), C3xa.A0G(objArr), C3xa.A0D(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr), (ImageView) C3xa.A0N(objArr));
        this.mDirtyFlags = -1L;
        this.homeDestinationSubtitle.setTag(null);
        this.homeDestinationTitle.setTag(null);
        this.homeHoveredBorder.setTag(null);
        this.homeOwnerHomeInfo.setTag(null);
        this.messengerCallRosterItem.setTag(null);
        this.rosterAudioStatusDescription.setTag(null);
        this.rosterOverflowMenuButton.setTag(null);
        this.subtitle.setTag(null);
        this.userName.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeViewModel(MessengerCallRosterItemViewModel messengerCallRosterItemViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isHomeOwnerCard) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.participantAudioStateVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.participantAudioStateColor) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.participantAudioStateDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.participantAudioStateIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.userName) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.subtitleTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.overflowActionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.isHomeButtonHovered) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.homeTitle) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i != BR.homeSubText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0073, code lost:
    
        if (r0 != 0) goto L33;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 492
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallRosterItemViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallRosterItemViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.user_profile_picture, 9);
        A0O.put(R.id.home_destination_image, 10);
        A0O.put(R.id.home_destination_icon, 11);
    }

    public MessengerCallRosterItemViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
