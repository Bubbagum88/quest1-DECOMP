package com.oculus.appmanager.downloader;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.downloader.contract.DownloaderContract;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0To;
import kotlin.C0Tp;

/* loaded from: classes2.dex */
public class OculusDownloadManagerReceiver extends BroadcastReceiver implements C0To {
    public static final Class<?> TAG = OculusDownloadManagerReceiver.class;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public DownloaderContract mDownloaderContract;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        this.mDownloaderContract = (DownloaderContract) C08520qb.A0g(context, AnonymousClass123.A1u);
        this.mDownloaderContract.A00(intent.getLongExtra("extra_download_id", 0L));
    }
}
