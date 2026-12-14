package com.oculus.panelapp.messenger.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.HorizontalScrollView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerComposerBarBindingImpl extends AnytimeTabletMessengerComposerBarBinding {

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
            this.mDirtyFlags = BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarBinding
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
        if (i == BR.imageUploadButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isInlineDictationEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 116;
            }
            return true;
        }
        if (i == BR.composeBarType) {
            synchronized (this) {
                this.mDirtyFlags |= 1012;
            }
            return true;
        }
        if (i == BR.composeTextHint) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.composerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.audioInputButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.audioInputButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.audioInputLoadingSpinnerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.composerSendButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.composerSendButtonLoadingSpinnerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i != BR.composerAssistantReplyVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        String str = null;
        if ((8191 & j) != 0) {
            drawable = ((j & 4113) == 0 || messengerViewModel == null) ? null : messengerViewModel.getAudioInputButtonBackground();
            i6 = ((j & 4225) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getComposerSendButtonVisibility();
            if ((j & 4101) != 0 && messengerViewModel != null) {
                str = messengerViewModel.getComposeTextHint();
            }
            i4 = ((j & 4099) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getImageUploadButtonVisibility();
            i = ((j & 4129) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getAudioInputButtonVisibility();
            i2 = ((j & 4161) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getAudioInputLoadingSpinnerVisibility();
            i3 = ((j & 4105) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getComposerVisibility();
            i7 = ((j & 4353) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getComposerSendButtonLoadingSpinnerVisibility();
            i5 = ((j & 4609) == 0 || messengerViewModel == null) ? 0 : messengerViewModel.getComposerAssistantReplyVisibility();
        } else {
            drawable = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
        }
        if ((j & 4113) != 0) {
            this.audioInputButton.setBackground(drawable);
        }
        if ((j & 4129) != 0) {
            this.audioInputButton.setVisibility(i);
        }
        if ((j & 4161) != 0) {
            this.audioInputLoadingSpinner.setVisibility(i2);
        }
        if ((j & 4101) != 0) {
            this.composeTextInput.setHint(str);
        }
        if ((j & 4105) != 0) {
            this.composeTextInput.setVisibility(i3);
        }
        if ((4099 & j) != 0) {
            this.imageUploadButton.setVisibility(i4);
        }
        if ((4609 & j) != 0) {
            this.quickReplies.setVisibility(i5);
        }
        if ((j & 4225) != 0) {
            this.sendButton.setVisibility(i6);
        }
        if ((j & 4353) != 0) {
            this.sendButtonLoadingSpinner.setVisibility(i7);
        }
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
        A0O.put(R.id.compose_constraint_container, 8);
        A0O.put(R.id.send_button_barrier, 9);
    }

    public AnytimeTabletMessengerComposerBarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gc.A0o(objArr), (OCSpinner) C1Gd.A0j(objArr), (HorizontalScrollView) C1Ge.A0d(objArr), (ConstraintLayout) C3xa.A0M(objArr), (ComposeText) C1Gd.A0i(objArr), (OCButton) C1Gd.A0h(objArr), (OCRecyclerView) C3xa.A0L(objArr), C3xa.A0E(objArr), (Barrier) C3xa.A0N(objArr), (OCSpinner) C3xa.A0K(objArr));
        this.mDirtyFlags = -1L;
        this.audioInputButton.setTag(null);
        this.audioInputLoadingSpinner.setTag(null);
        this.composeBarScrollView.setTag(null);
        this.composeTextInput.setTag(null);
        this.imageUploadButton.setTag(null);
        this.quickReplies.setTag(null);
        this.sendButton.setTag(null);
        this.sendButtonLoadingSpinner.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerComposerBarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
