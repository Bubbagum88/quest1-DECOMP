package com.oculus.downloader.dispatcher;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.downloader.dispatcher.DispatcherModule;
import java.util.Set;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusDownloadListenerDispatcherAutoProvider extends C0FC<OculusDownloadListenerDispatcher> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new OculusDownloadListenerDispatcher((Set) C11i.A02(DispatcherModule.UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_downloader_OculusDownloadListener_ULGT__ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
