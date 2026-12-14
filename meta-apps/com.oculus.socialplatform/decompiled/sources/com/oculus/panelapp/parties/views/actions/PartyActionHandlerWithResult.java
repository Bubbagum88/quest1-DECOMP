package com.oculus.panelapp.parties.views.actions;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface PartyActionHandlerWithResult {
    void onError();

    void onSuccess(String str);
}
