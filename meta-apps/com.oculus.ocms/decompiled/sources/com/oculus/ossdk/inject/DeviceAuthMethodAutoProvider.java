package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.DeviceAuth;
import kotlin.C01750Nw;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class DeviceAuthMethodAutoProvider extends C0FC<DeviceAuth> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return OsSdkModule.A01(C09U.A01(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
