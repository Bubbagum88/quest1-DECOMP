package com.oculus.downloader.contract;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Environment;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1T5;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloaderContract {
    public static final String EXTERNAL_DOWNLOAD_SUB_DIRECTORY;
    public static final String OCULUS_DOWNLOAD_SUB_FOLDER = "/oculus_downloaded_apks";
    public static final String PACKAGE_NAME = "com.android.providers.downloads";
    public static final String SERVICE_CLASS = "com.oculus.appmanager.downloader.OculusDownloadService";
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    public static class Contract {
        public static String ACTION_DOWNLOAD_COMPLETE = "download_complete";
        public static String EXTRA_DOWNLOAD_ID = "download_id";
    }

    public final void A00(long j) {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(this.mContext.getApplicationContext(), SERVICE_CLASS));
        intent.setAction(Contract.ACTION_DOWNLOAD_COMPLETE);
        intent.putExtra(Contract.EXTRA_DOWNLOAD_ID, j);
        if (C1T5.A00().A01().A01(this.mContext.getApplicationContext(), intent) == null) {
            C04780kz.A0Y(this.mErrorReporter).A6Q("OculusDownloadService not found", String.valueOf(this.mContext.getApplicationContext().getPackageManager().queryIntentServices(intent, 0)));
        }
    }

    static {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(Environment.getExternalStorageDirectory());
        sbA0U.append("/");
        sbA0U.append(Environment.DIRECTORY_DOWNLOADS);
        EXTERNAL_DOWNLOAD_SUB_DIRECTORY = AnonymousClass000.A0Q(OCULUS_DOWNLOAD_SUB_FOLDER, sbA0U);
    }

    @Inject
    public DownloaderContract(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
