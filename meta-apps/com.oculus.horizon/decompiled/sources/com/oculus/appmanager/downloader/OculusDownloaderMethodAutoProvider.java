package com.oculus.appmanager.downloader;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.appmanager.downloader.OculusDownloaderModule;
import com.oculus.downloader.OculusDownloader;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusDownloaderMethodAutoProvider extends AbstractC008808k<OculusDownloader> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (OculusFileDownloader) C08570qg.A02(OculusDownloaderModule.UL_id._UL__ULSEP_com_oculus_appmanager_downloader_OculusFileDownloader_ULSEP_BINDING_ID, this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
