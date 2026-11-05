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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloaderInit implements INeedInit {
    public C0Tp _UL_mInjectionContext;

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        final OculusDownloadProgressTracker oculusDownloadProgressTracker = (OculusDownloadProgressTracker) C04570f1.A00(AnonymousClass123.A4j);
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
                        ThreadUtils.A00();
                        HashSet hashSetA03 = AnonymousClass001.A03();
                        OculusFileDownloader oculusFileDownloader = oculusDownloadProgressTracker2.mOculusDownloader;
                        Cursor cursorQuery = oculusFileDownloader.mDownloadManager.query(new DownloadManager.Query());
                        ArrayList<DownloadInfo> arrayListA0j = AnonymousClass000.A0j();
                        if (cursorQuery != null) {
                            while (cursorQuery.moveToNext()) {
                                try {
                                    Optional optionalA00 = OculusFileDownloader.A00(cursorQuery, oculusFileDownloader);
                                    if (optionalA00.isPresent()) {
                                        arrayListA0j.add((DownloadInfo) optionalA00.get());
                                    }
                                } finally {
                                    cursorQuery.close();
                                }
                            }
                        }
                        for (DownloadInfo downloadInfo : arrayListA0j) {
                            if (OculusDownloadProgressTracker.A03(oculusDownloadProgressTracker2, downloadInfo)) {
                                Optional<String> optional = downloadInfo.description;
                                if (optional.isPresent()) {
                                    hashSetA03.add(optional.get());
                                }
                            }
                        }
                        synchronized (oculusDownloadProgressTracker2.mSync) {
                            oculusDownloadProgressTracker2.mUnCompletedDownloads.keySet().retainAll(hashSetA03);
                        }
                    }
                });
                InstallerEventBus installerEventBusA00 = InstallerEventBus.A00();
                (ThreadUtils.A01() ? installerEventBusA00.mUIBus : installerEventBusA00.mNonUIBus).A04(oculusDownloadProgressTracker);
            }
        }
    }

    @Inject
    public DownloaderInit(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
