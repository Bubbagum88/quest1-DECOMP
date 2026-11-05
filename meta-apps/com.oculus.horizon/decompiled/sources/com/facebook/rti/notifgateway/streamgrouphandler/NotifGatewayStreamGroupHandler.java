package com.facebook.rti.notifgateway.streamgrouphandler;

import com.facebook.proguard.annotations.DoNotStripAny;

@DoNotStripAny
/* loaded from: classes.dex */
public interface NotifGatewayStreamGroupHandler {
    void onStreamGroupError();

    void onStreamGroupMustDrain();
}
