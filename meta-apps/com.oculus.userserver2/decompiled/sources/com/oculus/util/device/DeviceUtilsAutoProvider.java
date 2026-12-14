package com.oculus.util.device;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class DeviceUtilsAutoProvider extends AnonymousClass98<DeviceUtils> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return new DeviceUtils(this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
