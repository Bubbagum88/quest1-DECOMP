package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC18530tF;
import android.content.Intent;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "HorizonUnifiedPDPIntentModule")
/* loaded from: classes.dex */
public final class HorizonUnifiedPDPIntentModule extends AbstractC18530tF {
    public HorizonUnifiedPDPIntentModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC18530tF
    public final void sendUnifiedPdpStatusBroadcast(String str) {
        Intent intent = new Intent("com.socialvr.UNIFIED_PDP_STATUS");
        intent.setClassName("com.meta.worlds", "com.socialvr.monetization.MonetizationBroadcastReceiver");
        intent.putExtra("listingId", str);
        AbstractC16150o7.A01(this).sendBroadcast(intent);
    }

    @Override // X.AbstractC18530tF
    public final void sendUnifiedPdpStatusBroadcastWithPackageName(String str, String str2) {
        if (str2.isEmpty()) {
            str2 = "com.meta.worlds";
        }
        Intent intent = new Intent("com.socialvr.UNIFIED_PDP_STATUS");
        intent.setClassName(str2, "com.socialvr.monetization.MonetizationBroadcastReceiver");
        intent.putExtra("listingId", str);
        AbstractC16150o7.A01(this).sendBroadcast(intent);
    }
}
