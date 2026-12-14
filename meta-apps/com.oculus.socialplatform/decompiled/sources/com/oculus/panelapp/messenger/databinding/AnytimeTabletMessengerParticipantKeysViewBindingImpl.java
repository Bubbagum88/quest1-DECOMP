package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerParticipantKeysViewBindingImpl extends AnytimeTabletMessengerParticipantKeysViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.back_button, 1);
        A0O.put(R.id.participant_keys_header, 2);
        A0O.put(R.id.participant_keys_subtitle, 3);
        A0O.put(R.id.participant_keys_header_guideline, 4);
        A0O.put(R.id.identity_keys_list, 5);
    }

    public AnytimeTabletMessengerParticipantKeysViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCBackButton) C1Gd.A0h(objArr), (OCRecyclerView) C3xa.A0J(objArr), C3xa.A0H(objArr), (Guideline) C1Gd.A0j(objArr), (OCTextView) C1Gc.A0o(objArr), (ConstraintLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.participantKeysView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerParticipantKeysViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
