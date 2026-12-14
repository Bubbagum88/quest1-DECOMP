package com.oculus.g.b;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
final class p extends ResultReceiver {
    final /* synthetic */ o a;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    p(o oVar, Handler handler) {
        super(null);
        this.a = oVar;
    }

    @Override // android.os.ResultReceiver
    protected final void onReceiveResult(int i, Bundle bundle) {
        n nVar;
        bundle.setClassLoader(com.oculus.b.a.a.a.class.getClassLoader());
        com.oculus.b.a.a.a aVar = (com.oculus.b.a.a.a) bundle.getParcelable("EXTRA_RESULT");
        nVar = this.a.b;
        nVar.a(aVar);
    }
}
