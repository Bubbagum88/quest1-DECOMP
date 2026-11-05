package com.facebook.tigon.iface;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RedirectRequestInfo {
    private int mMaxRedirects = -1;
    private boolean mRedirectEnabled;

    @DoNotStrip
    public RedirectRequestInfo(boolean z) {
        this.mRedirectEnabled = z;
    }
}
