package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadCallState {
    public final List<BlockedCallParticipantState> mBlockedParticipants;

    @Nullable
    public final String mInitiatorName;

    public List<BlockedCallParticipantState> getBlockedParticipants() {
        return this.mBlockedParticipants;
    }

    @Nullable
    public String getInitiatorName() {
        return this.mInitiatorName;
    }

    public ThreadCallState(@Nullable String str, List<BlockedCallParticipantState> list) {
        this.mInitiatorName = str;
        this.mBlockedParticipants = list;
    }
}
