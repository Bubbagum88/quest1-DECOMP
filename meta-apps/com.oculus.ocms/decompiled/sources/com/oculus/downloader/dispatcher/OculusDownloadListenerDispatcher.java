package com.oculus.downloader.dispatcher;

import android.app.Application;
import android.content.Intent;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.google.common.base.Optional;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.service.InstallerDownloadListener;
import com.oculus.dispatcher.ListenerDispatcher;
import com.oculus.downloader.OculusDownloadListener;
import com.oculus.downloader.model.DownloadInfo;
import java.util.Iterator;
import java.util.Set;
import javax.inject.Inject;
import kotlin.C0LP;

@Dependencies({"_UL__ULSEP_java_util_Set_ULLT_com_oculus_downloader_OculusDownloadListener_ULGT__ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OculusDownloadListenerDispatcher extends ListenerDispatcher<OculusDownloadListener> {
    public static volatile OculusDownloadListenerDispatcher _UL__ULSEP_com_oculus_downloader_dispatcher_OculusDownloadListenerDispatcher_ULSEP_INSTANCE;

    public final void A01(DownloadInfo downloadInfo) {
        Iterator<OculusDownloadListener> it = A00().iterator();
        while (it.hasNext()) {
            InstallerDownloadListener installerDownloadListener = (InstallerDownloadListener) it.next();
            String str = InstallerDownloadListener.TAG;
            Long lValueOf = Long.valueOf(downloadInfo.id);
            Optional<String> optional = downloadInfo.description;
            C0LP.A08(lValueOf, optional.isPresent() ? optional.get() : "unknown", Integer.valueOf(downloadInfo.status), Integer.valueOf(downloadInfo.reason), str, "Received download completion notification. id=%d pkg=%s status=%s reason=%s");
            InstallerServiceContract installerServiceContract = installerDownloadListener.mInstallerServiceContract;
            long j = downloadInfo.id;
            Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Download.ACTION_DOWNLOAD_NOTIFICATION);
            intentA00.putExtra("download_id", j);
            installerServiceContract.mContext.startService(intentA00);
        }
    }

    @Inject
    public OculusDownloadListenerDispatcher(Set<OculusDownloadListener> set) {
        super(set);
    }
}
