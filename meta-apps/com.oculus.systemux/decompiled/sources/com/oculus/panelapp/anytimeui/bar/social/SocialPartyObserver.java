package com.oculus.panelapp.anytimeui.bar.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.social.SocialParty;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SocialPartyObserver {
    void onUpdateParty(@Nullable SocialParty socialParty);
}
