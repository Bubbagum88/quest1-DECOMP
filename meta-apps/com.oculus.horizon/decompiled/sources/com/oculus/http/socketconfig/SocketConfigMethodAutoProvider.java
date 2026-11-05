package com.oculus.http.socketconfig;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.facebook.http.config.SocketConfig;
import kotlin.AbstractC008808k;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class SocketConfigMethodAutoProvider extends AbstractC008808k<SocketConfig> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = AbstractC008808k.A00(this);
        try {
            C0UQ.A03(this);
            return new OculusSocketConfig();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA00);
        }
    }
}
