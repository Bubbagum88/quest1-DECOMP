package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPillViewModel;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerReactionsPillBindingImpl extends MessengerReactionsPillBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        MessengerReactionsPillViewModel messengerReactionsPillViewModel = this.mViewModel;
        long j2 = j & 7;
        if (j2 != 0 && messengerReactionsPillViewModel != null) {
            str = messengerReactionsPillViewModel.mReactionsText;
        }
        if (j2 != 0) {
            C3SF.A02(this.reactionsPillText, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.MessengerReactionsPillBinding
    public void setViewModel(@Nullable MessengerReactionsPillViewModel messengerReactionsPillViewModel) {
        updateRegistration(0, messengerReactionsPillViewModel);
        this.mViewModel = messengerReactionsPillViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerReactionsPillViewModel messengerReactionsPillViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.reactionsPillText) {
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
        return onChangeViewModel((MessengerReactionsPillViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerReactionsPillViewModel) obj);
        return true;
    }

    public MessengerReactionsPillBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.reactionsPillText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerReactionsPillBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0T(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
