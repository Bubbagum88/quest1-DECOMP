package com.oculus.appmanager.downloader;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.downloader.contract.DownloaderContract;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;

/* loaded from: classes2.dex */
public class OculusDownloadManagerReceiver extends BroadcastReceiver implements C0NK {
    public static final Class<?> TAG = OculusDownloadManagerReceiver.class;
    public C0NL _UL_mInjectionContext;

    @Nullable
    public DownloaderContract mDownloaderContract;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        this.mDownloaderContract = (DownloaderContract) C04780kz.A0k(context, C0xV.A2i);
        long longExtra = intent.getLongExtra("extra_download_id", 0L);
        C0LP.A03(TAG, Long.valueOf(longExtra), "Download complete: %d");
        this.mDownloaderContract.A00(longExtra);
    }
}
