package com.oculus.appmanager.downloader;

import android.app.IntentService;
import android.content.Intent;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.oculus.appmanager.constants.OculusAppManagerErrorCodes;
import com.oculus.downloader.contract.DownloaderContract;
import com.oculus.downloader.dispatcher.OculusDownloadListenerDispatcher;
import com.oculus.downloader.extras.contract.DownloadExtrasKeys;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.extras.Extras;
import com.oculus.util.thread.ThreadUtils;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;

/* loaded from: classes2.dex */
public class OculusDownloadService extends IntentService {
    public static final Class<?> TAG = OculusDownloadService.class;
    public C0NL _UL_mInjectionContext;
    public final OculusFileDownloader mOculusDownloader;

    public OculusDownloadService() {
        super("FileDownloaderService");
        this.mOculusDownloader = (OculusFileDownloader) C02660Uo.A00(C0xV.A0i);
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        Extras extrasA02;
        Class<?> cls = TAG;
        C0LP.A03(cls, intent.getAction(), "doHandleIntent(): %s");
        String action = intent.getAction();
        if (!DownloaderContract.Contract.ACTION_DOWNLOAD_COMPLETE.equals(action)) {
            C0LP.A07(cls, "unrecognized action: %s", AnonymousClass000.A1M(action));
            return;
        }
        if (!intent.hasExtra(DownloaderContract.Contract.EXTRA_DOWNLOAD_ID)) {
            C0LP.A06(cls, "No download_id in intent");
            return;
        }
        long longExtra = intent.getLongExtra(DownloaderContract.Contract.EXTRA_DOWNLOAD_ID, 0L);
        OculusFileDownloader oculusFileDownloader = this.mOculusDownloader;
        ThreadUtils.A01();
        Class<?> cls2 = OculusFileDownloader.TAG;
        Long lValueOf = Long.valueOf(longExtra);
        C0LP.A03(cls2, lValueOf, "Download complete: %d");
        Optional optionalA01 = OculusFileDownloader.A01(oculusFileDownloader, longExtra);
        if (!optionalA01.isPresent()) {
            C0LP.A03(cls2, lValueOf, "Download info not found: %d");
            synchronized (oculusFileDownloader.mExtrasLock) {
                extrasA02 = OculusFileDownloader.A02(oculusFileDownloader, longExtra);
            }
            boolean zA03 = extrasA02.A03(OculusFileDownloader.KEY_USER_CANCELLED);
            int i = OculusAppManagerErrorCodes.ERROR_UNKNOWN;
            if (zA03) {
                i = OculusAppManagerErrorCodes.ERROR_USER_CANCELLED_DOWNLOAD;
            }
            OculusDownloadListenerDispatcher oculusDownloadListenerDispatcher = oculusFileDownloader.mDownloadListenerDispatcher;
            Absent<Object> absent = Absent.INSTANCE;
            oculusDownloadListenerDispatcher.A01(new DownloadInfo(absent, absent, extrasA02, 16, i, longExtra, -1L, 0L));
            return;
        }
        DownloadInfo downloadInfo = (DownloadInfo) optionalA01.get();
        C0LP.A02(cls2, lValueOf, downloadInfo.extras, "On download complete: %d, extras = %s");
        Extras extras = downloadInfo.extras;
        boolean zA032 = extras.A03(DownloadExtrasKeys.KEY_IS_NOTIFICATION_SENT);
        extras.A01(DownloadExtrasKeys.KEY_EXPIRATION_TIMESTAMP, 0L);
        if (zA032) {
            return;
        }
        int i2 = downloadInfo.status;
        if (i2 == 8 || i2 == 16) {
            oculusFileDownloader.mDownloadListenerDispatcher.A01(downloadInfo);
            long jCurrentTimeMillis = System.currentTimeMillis();
            synchronized (oculusFileDownloader.mExtrasLock) {
                HashMap map = new HashMap(AnonymousClass000.A0e());
                String string = Boolean.toString(true);
                if (string == null) {
                    map.remove(DownloadExtrasKeys.KEY_IS_NOTIFICATION_SENT);
                } else {
                    map.put(DownloadExtrasKeys.KEY_IS_NOTIFICATION_SENT, string);
                }
                String string2 = Long.toString(jCurrentTimeMillis);
                if (string2 == null) {
                    map.remove(DownloadExtrasKeys.KEY_EXPIRATION_TIMESTAMP);
                } else {
                    map.put(DownloadExtrasKeys.KEY_EXPIRATION_TIMESTAMP, string2);
                }
                OculusFileDownloader.A03(oculusFileDownloader, new Extras(map), longExtra);
            }
        }
    }
}
