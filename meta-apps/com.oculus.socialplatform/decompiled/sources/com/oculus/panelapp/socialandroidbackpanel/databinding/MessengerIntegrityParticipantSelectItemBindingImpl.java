package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerThreadParticipant;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerIntegrityParticipantSelectItemBindingImpl extends MessengerIntegrityParticipantSelectItemBinding {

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
        MessengerThreadParticipant messengerThreadParticipant = this.mParticipant;
        String str = null;
        long j2 = j & 3;
        if (j2 != 0 && messengerThreadParticipant != null) {
            str = messengerThreadParticipant.mName;
        }
        if (j2 != 0) {
            this.participantShortName.setText(str);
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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityParticipantSelectItemBinding
    public void setParticipant(@Nullable MessengerThreadParticipant messengerThreadParticipant) {
        this.mParticipant = messengerThreadParticipant;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.participant);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.participant != i) {
            return false;
        }
        setParticipant((MessengerThreadParticipant) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.participant_photo, 2);
    }

    public MessengerIntegrityParticipantSelectItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (LinearLayout) C1Ge.A0d(objArr), (C13852wf) C1Gd.A0i(objArr), C3xa.A0G(objArr));
        this.mDirtyFlags = -1L;
        this.participantItem.setTag(null);
        this.participantShortName.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerIntegrityParticipantSelectItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
