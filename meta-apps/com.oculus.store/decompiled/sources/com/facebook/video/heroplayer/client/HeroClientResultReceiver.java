package com.facebook.video.heroplayer.client;

import X.C0F7;
import android.os.Bundle;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
public final class HeroClientResultReceiver extends ResultReceiver {
    public C0F7 A00;

    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, Bundle bundle) {
        C0F7 c0f7 = this.A00;
        if (c0f7 != null) {
            c0f7.AGp(i);
        }
        this.A00 = null;
    }
}
