package com.oculus.appmanager.patcher;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.soloader.NativeLibrary;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;
import kotlin.C08540qd;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class RsyncNativeLibrary extends NativeLibrary {
    public static volatile RsyncNativeLibrary _UL__ULSEP_com_oculus_appmanager_patcher_RsyncNativeLibrary_ULSEP_INSTANCE;

    public static native void patch(String str, String str2, String str3);

    /* JADX WARN: Illegal instructions before constructor call */
    @Inject
    public RsyncNativeLibrary() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "rsync";
        super(C08540qd.A0v("rsync-jni", strArrA1b, 1));
    }
}
