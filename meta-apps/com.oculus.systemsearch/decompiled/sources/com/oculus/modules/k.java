package com.oculus.modules;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;

/* loaded from: classes.dex */
final class k extends ResultReceiver {
    final /* synthetic */ j a;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    k(j jVar, Handler handler) {
        super(null);
        this.a = jVar;
    }

    @Override // android.os.ResultReceiver
    protected final void onReceiveResult(int i, Bundle bundle) {
        String str;
        if (i == 0) {
            this.a.a.a((Object) null);
            return;
        }
        str = LibraryModuleImpl.TAG;
        Log.e(str, "Unable to refresh OVRLibrary");
        this.a.a.a((Throwable) new Exception("Unable to refresh OVRLibrary"));
    }
}
