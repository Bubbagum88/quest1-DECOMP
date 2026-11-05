package com.oculus.appmanager.downloader;

import android.app.IntentService;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C0Tp;

/* loaded from: classes2.dex */
public class OculusDownloadService extends IntentService {
    public static final Class<?> TAG = OculusDownloadService.class;
    public C0Tp _UL_mInjectionContext;
    public final OculusFileDownloader mOculusDownloader;

    public OculusDownloadService() {
        super("FileDownloaderService");
        this.mOculusDownloader = (OculusFileDownloader) C04570f1.A00(AnonymousClass123.A3y);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0050  */
    @Override // android.app.IntentService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onHandleIntent(android.content.Intent r15) {
        /*
            Method dump skipped, instructions count: 276
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.downloader.OculusDownloadService.onHandleIntent(android.content.Intent):void");
    }
}
