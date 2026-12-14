package com.oculus.panelapp.messenger.api;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.IdentityInfo;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IdentityInfoListListener {
    void onError(String str);

    void onSuccess(List<IdentityInfo> list);
}
