package com.oculus.panelapp.messengercall.models;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallInfo {
    public final List<CallParticipantState> mCallParticipants;
    public final boolean mIsEnded;
    public final boolean mIsVisibleToFriends;
    public final String mThreadKey;

    public List<CallParticipantState> getCallParticipants() {
        return this.mCallParticipants;
    }

    public String getThreadKey() {
        return this.mThreadKey;
    }

    public boolean isEnded() {
        return this.mIsEnded;
    }

    public boolean isVisibleToFriends() {
        return this.mIsVisibleToFriends;
    }

    public MessengerCallInfo(String str, List<CallParticipantState> list, boolean z, boolean z2) {
        this.mThreadKey = str;
        this.mCallParticipants = list;
        this.mIsEnded = z;
        this.mIsVisibleToFriends = z2;
    }
}
