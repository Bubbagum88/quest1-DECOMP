package com.oculus.downloader.contract;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Environment;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloaderContract {
    public static final String EXTERNAL_DOWNLOAD_SUB_DIRECTORY;
    public static final String OCULUS_DOWNLOAD_SUB_FOLDER = "/oculus_downloaded_apks";
    public static final String PACKAGE_NAME = "com.android.providers.downloads";
    public static final String SERVICE_CLASS = "com.oculus.appmanager.downloader.OculusDownloadService";
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;

    public static class Contract {
        public static String ACTION_DOWNLOAD_COMPLETE = "download_complete";
        public static String EXTRA_DOWNLOAD_ID = "download_id";
    }

    static {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(Environment.getExternalStorageDirectory());
        sbA0b.append("/");
        sbA0b.append(Environment.DIRECTORY_DOWNLOADS);
        EXTERNAL_DOWNLOAD_SUB_DIRECTORY = AnonymousClass000.A0U(OCULUS_DOWNLOAD_SUB_FOLDER, sbA0b);
    }

    @Inject
    public DownloaderContract(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public final void A00(long j) {
        Intent intentA0B = C08540qd.A0B();
        intentA0B.setComponent(new ComponentName(this.mContext.getApplicationContext(), SERVICE_CLASS));
        intentA0B.setAction(Contract.ACTION_DOWNLOAD_COMPLETE);
        intentA0B.putExtra(Contract.EXTRA_DOWNLOAD_ID, j);
        if (C06710mL.A00().A02().A00(this.mContext.getApplicationContext(), intentA0B) == null) {
            C08530qc.A0R(this.mErrorReporter).A81("OculusDownloadService not found", String.valueOf(this.mContext.getApplicationContext().getPackageManager().queryIntentServices(intentA0B, 0)));
        }
    }
}
