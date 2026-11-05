package com.oculus.horizon.cloudstorage2.task;

import android.content.Context;
import android.os.Handler;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.downloader.OculusFileDownloader;
import com.oculus.downloader.OculusDownloadListener;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.extras.Extras;
import com.oculus.horizon.cloudstorage2.DownloadFailureException;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.util.thread.ThreadUtils;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08661In;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FileDownloadTask extends AsyncWork<Map<String, String>> {
    public C0Tp _UL_mInjectionContext;
    public CloudFileDownloadManager downloadManager;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<OculusFileDownloader> mOculusFileDownloader;
    public final String mPrependUri;
    public final FileRequest[] mRequests;

    public class CloudFileDownloadManager implements OculusDownloadListener {
        public static final String EXTRA_KEY_RELATIVE_PATH = "relative_path";
        public static final String EXTRA_KEY_REQUEST_ID = "request_id";
        public final C08661In<Map<String, String>> mCompletionSource = C08661In.A01();
        public final Set<String> mRequestedFiles = AnonymousClass001.A03();
        public final Set<Long> mRequestedDownloads = AnonymousClass001.A03();
        public final Map<String, String> downloadedToFinalDestination = AnonymousClass000.A0l();

        @Override // com.oculus.downloader.OculusDownloadListener
        public final void A5F(DownloadInfo downloadInfo) throws DownloadFailureException {
            new Object[1][0] = Long.valueOf(downloadInfo.id);
            String strA01 = downloadInfo.extras.A01("request_id", "");
            if (this.mRequestedFiles.contains(strA01)) {
                this.mRequestedFiles.remove(strA01);
                long j = downloadInfo.id;
                if (j != -1) {
                    if (!this.mRequestedDownloads.contains(Long.valueOf(j))) {
                        A00(this, new DownloadFailureException(downloadInfo, StringFormatUtil.formatStrLocaleSafe("File request (%s) does not have a matching requested download!", strA01)));
                        return;
                    }
                    this.mRequestedDownloads.remove(Long.valueOf(downloadInfo.id));
                }
                try {
                    if (downloadInfo.status != 8) {
                        throw new DownloadFailureException(downloadInfo, "Status not successful");
                    }
                    String strOrNull = downloadInfo.localUri.orNull();
                    if (strOrNull == null) {
                        throw new DownloadFailureException(downloadInfo, "No localUri");
                    }
                    if (!downloadInfo.extras.mData.containsKey(EXTRA_KEY_RELATIVE_PATH)) {
                        throw new DownloadFailureException(downloadInfo, "No relativePath");
                    }
                    AnonymousClass000.A1H(new Object[1], 0, downloadInfo.id);
                    this.downloadedToFinalDestination.put(strOrNull, downloadInfo.extras.A01(EXTRA_KEY_RELATIVE_PATH, ""));
                    if (this.mRequestedFiles.isEmpty()) {
                        C08530qc.A0F(this).A04(this.downloadedToFinalDestination);
                    }
                } catch (DownloadFailureException e) {
                    A00(this, e);
                }
            }
        }

        public CloudFileDownloadManager() {
        }

        public static void A00(CloudFileDownloadManager cloudFileDownloadManager, Exception exc) {
            C08530qc.A0F(cloudFileDownloadManager).A05(exc);
            for (Long l : cloudFileDownloadManager.mRequestedDownloads) {
                final OculusFileDownloader oculusFileDownloader = FileDownloadTask.this.mOculusFileDownloader.get();
                final long jLongValue = l.longValue();
                ThreadUtils.A00();
                synchronized (oculusFileDownloader.mExtrasLock) {
                    HashMap map = new HashMap(OculusFileDownloader.A02(oculusFileDownloader, jLongValue).mData);
                    String string = Boolean.toString(true);
                    if (string == null) {
                        map.remove(OculusFileDownloader.KEY_USER_CANCELLED);
                    } else {
                        map.put(OculusFileDownloader.KEY_USER_CANCELLED, string);
                    }
                    OculusFileDownloader.A03(oculusFileDownloader, new Extras(map), jLongValue);
                    oculusFileDownloader.mDownloadManager.remove(jLongValue);
                    Runnable runnable = new Runnable() { // from class: com.oculus.appmanager.downloader.OculusFileDownloader.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            OculusFileDownloader.this.mDownloadManager.remove(jLongValue);
                        }
                    };
                    Handler handler = oculusFileDownloader.mHandler;
                    TimeUnit timeUnit = TimeUnit.SECONDS;
                    handler.postDelayed(runnable, timeUnit.toMillis(1L));
                    oculusFileDownloader.mHandler.postDelayed(runnable, timeUnit.toMillis(5L));
                }
            }
        }
    }

    public static class FileRequest {
        public final String cloudFileUri;
        public final String id;
        public final String relativePath;

        public FileRequest(String str, String str2, String str3) {
            this.id = str;
            this.cloudFileUri = str2;
            this.relativePath = str3;
        }
    }

    @Inject
    public FileDownloadTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted String str, @Assisted FileRequest[] fileRequestArr) {
        super(reporter);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mOculusFileDownloader = C08530qc.A0G(AnonymousClass123.A3y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mPrependUri = str;
        this.mRequests = fileRequestArr;
    }
}
