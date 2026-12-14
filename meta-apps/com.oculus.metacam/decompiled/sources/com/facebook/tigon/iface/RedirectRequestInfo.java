package com.facebook.tigon.iface;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class RedirectRequestInfo {
    public int mMaxRedirects = -1;
    public boolean mRedirectEnabled;

    @DoNotStrip
    public RedirectRequestInfo(boolean z) {
        this.mRedirectEnabled = z;
    }
}
