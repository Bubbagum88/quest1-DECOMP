package com.oculus.authapi;

import android.os.Bundle;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
class OVRAuth$6 extends ResultReceiver {
    final /* synthetic */ ResultReceiver val$receiver;

    @Override // android.os.ResultReceiver
    protected void onReceiveResult(int i, Bundle bundle) {
        this.val$receiver.send(i, bundle);
    }
}
