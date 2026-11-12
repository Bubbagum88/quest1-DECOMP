package com.oculus.util.thread;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class ThreadUtilsAutoProvider extends C0FC<ThreadUtils> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return new ThreadUtils();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
