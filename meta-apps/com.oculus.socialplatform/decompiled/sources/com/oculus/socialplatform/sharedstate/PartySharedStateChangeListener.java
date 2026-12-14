package com.oculus.socialplatform.sharedstate;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartySharedStateChangeListener {
    void onChange(PartyDebugInfo partyDebugInfo);
}
