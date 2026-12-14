package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesViewModel extends C3xn {
    public boolean mPartyActive;

    @Bindable
    public boolean getPartyActive() {
        return this.mPartyActive;
    }

    public void setPartyActive(boolean z) {
        this.mPartyActive = z;
    }

    public PartiesViewModel(Context context) {
    }
}
