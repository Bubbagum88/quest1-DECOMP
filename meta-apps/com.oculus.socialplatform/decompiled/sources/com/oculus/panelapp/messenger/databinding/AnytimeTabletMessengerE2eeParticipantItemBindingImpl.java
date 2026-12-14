package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.MessengerParticipantViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerE2eeParticipantItemBindingImpl extends AnytimeTabletMessengerE2eeParticipantItemBinding {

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
        MessengerParticipantViewModel messengerParticipantViewModel = this.mParticipantViewModel;
        String str = null;
        long j2 = j & 7;
        if (j2 != 0 && messengerParticipantViewModel != null && (str = messengerParticipantViewModel.mName) == null) {
            str = "Unknown User";
        }
        if (j2 != 0) {
            C3SF.A02(this.chatParticipantName, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeParticipantItemBinding
    public void setParticipantViewModel(@Nullable MessengerParticipantViewModel messengerParticipantViewModel) {
        updateRegistration(0, messengerParticipantViewModel);
        this.mParticipantViewModel = messengerParticipantViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.participantViewModel);
        super.requestRebind();
    }

    private boolean onChangeParticipantViewModel(MessengerParticipantViewModel messengerParticipantViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.name) {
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
        return onChangeParticipantViewModel((MessengerParticipantViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.participantViewModel != i) {
            return false;
        }
        setParticipantViewModel((MessengerParticipantViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.chat_participant_profile_pic, 2);
        A0O.put(R.id.chat_participant_key_count, 3);
    }

    public AnytimeTabletMessengerE2eeParticipantItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gc.A0o(objArr), C3xa.A0G(objArr), (ImageView) C1Gd.A0i(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.chatParticipantName.setTag(null);
        this.participantThreadItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerE2eeParticipantItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
