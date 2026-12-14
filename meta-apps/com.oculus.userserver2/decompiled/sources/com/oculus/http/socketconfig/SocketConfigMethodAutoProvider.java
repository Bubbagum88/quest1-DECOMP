package com.oculus.http.socketconfig;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.facebook.http.config.SocketConfig;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SocketConfigMethodAutoProvider extends AnonymousClass98<SocketConfig> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new OculusSocketConfig();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
