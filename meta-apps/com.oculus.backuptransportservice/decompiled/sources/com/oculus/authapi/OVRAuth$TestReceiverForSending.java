package com.oculus.authapi;

import android.os.Bundle;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
final class OVRAuth$TestReceiverForSending extends ResultReceiver {
    final ResultReceiver mActualReceiver;

    @Override // android.os.ResultReceiver
    public void send(int i, Bundle bundle) {
        this.mActualReceiver.send(i, bundle);
    }
}
