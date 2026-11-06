package com.oculus.downloader.init;

import android.app.DownloadManager;
import android.database.Cursor;
import android.os.Handler;
import android.os.HandlerThread;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Optional;
import com.oculus.appmanager.downloader.OculusFileDownloader;
import com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.common.init.INeedInit;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.concurrent.Executors;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloaderInit implements INeedInit {
    public C0NL _UL_mInjectionContext;

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        final OculusDownloadProgressTracker oculusDownloadProgressTracker = (OculusDownloadProgressTracker) C02660Uo.A00(C0xV.A1h);
        synchronized (oculusDownloadProgressTracker.mSync) {
            if (!oculusDownloadProgressTracker.mIsTrackingChanges) {
                oculusDownloadProgressTracker.mIsTrackingChanges = true;
                if (oculusDownloadProgressTracker.mDownloadsObserveThread == null) {
                    HandlerThread handlerThread = new HandlerThread(OculusDownloadProgressTracker.DOWNLOADS_OBSERVE_THREAD);
                    oculusDownloadProgressTracker.mDownloadsObserveThread = handlerThread;
                    handlerThread.start();
                }
                oculusDownloadProgressTracker.mContentResolver.registerContentObserver(OculusDownloadProgressTracker.DOWNLOADS_CONTENT_URI, true, new OculusDownloadProgressTracker.DownloadsObserver(new Handler(oculusDownloadProgressTracker.mDownloadsObserveThread.getLooper()), oculusDownloadProgressTracker));
                Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OculusDownloadProgressTracker oculusDownloadProgressTracker2 = OculusDownloadProgressTracker.this;
                        ThreadUtils.A01();
                        HashSet hashSetA11 = C04780kz.A11();
                        OculusFileDownloader oculusFileDownloader = oculusDownloadProgressTracker2.mOculusDownloader;
                        Cursor cursorQuery = oculusFileDownloader.mDownloadManager.query(new DownloadManager.Query());
                        ArrayList<DownloadInfo> arrayListA0c = AnonymousClass000.A0c();
                        if (cursorQuery != null) {
                            while (cursorQuery.moveToNext()) {
                                try {
                                    Optional optionalA00 = OculusFileDownloader.A00(cursorQuery, oculusFileDownloader);
                                    if (optionalA00.isPresent()) {
                                        arrayListA0c.add((DownloadInfo) optionalA00.get());
                                    }
                                } finally {
                                    cursorQuery.close();
                                }
                            }
                        }
                        for (DownloadInfo downloadInfo : arrayListA0c) {
                            if (OculusDownloadProgressTracker.A03(oculusDownloadProgressTracker2, downloadInfo)) {
                                Optional<String> optional = downloadInfo.description;
                                if (optional.isPresent()) {
                                    hashSetA11.add(optional.get());
                                }
                            }
                        }
                        synchronized (oculusDownloadProgressTracker2.mSync) {
                            oculusDownloadProgressTracker2.mUnCompletedDownloads.keySet().retainAll(hashSetA11);
                        }
                    }
                });
                InstallerEventBus.A00().A02(oculusDownloadProgressTracker);
            }
        }
    }

    @Inject
    public DownloaderInit(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
