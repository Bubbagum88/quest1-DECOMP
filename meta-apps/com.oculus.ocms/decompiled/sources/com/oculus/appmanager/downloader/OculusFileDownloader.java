package com.oculus.appmanager.downloader;

import android.app.Application;
import android.app.DownloadManager;
import android.content.Context;
import android.database.Cursor;
import android.os.Handler;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Platform;
import com.google.common.base.Present;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.downloader.OculusDownloader;
import com.oculus.downloader.contract.DownloaderContract;
import com.oculus.downloader.dispatcher.OculusDownloadListenerDispatcher;
import com.oculus.downloader.extras.DownloadExtras;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.downloader.util.OculusDownloadManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OculusFileDownloader implements OculusDownloader {
    public static final String ACCEPT_BINARY_STREAM = "application/octet-stream";
    public static final String KEY_USER_CANCELLED = "key_user_cancelled";
    public static final Class<?> TAG = OculusFileDownloader.class;
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;
    public static volatile OculusFileDownloader _UL__ULSEP_com_oculus_appmanager_downloader_OculusFileDownloader_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final DownloadManager mDownloadManager;
    public final OculusDownloadManagerUtils mDownloadManagerUtils;
    public final OculusDownloadRequestFactory mDownloadRequestFactory;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final Handler mHandler;
    public final InfoUtils mInfoUtils;
    public final String mUserAgentString;
    public final DownloadExtras mExtrasManager = (DownloadExtras) C02660Uo.A00(C0xV.A0O);
    public final OculusDownloadListenerDispatcher mDownloadListenerDispatcher = (OculusDownloadListenerDispatcher) C02660Uo.A00(C0xV.A3i);
    public final Object mExtrasLock = C04790l0.A0i();

    public static class DownloadState {
        public long downloadedTimestamp;
        public boolean isNotificationSent;
    }

    public static final Optional A00(Cursor cursor, OculusFileDownloader oculusFileDownloader) {
        long j;
        int i;
        int i2;
        String string;
        long j2;
        long j3;
        String string2;
        Extras extrasA02;
        synchronized (oculusFileDownloader.mExtrasLock) {
            int columnIndex = cursor.getColumnIndex("_id");
            int columnIndex2 = cursor.getColumnIndex("status");
            int columnIndex3 = cursor.getColumnIndex(LoggingKeys.REASON);
            int columnIndex4 = cursor.getColumnIndex("local_uri");
            int columnIndex5 = cursor.getColumnIndex("total_size");
            int columnIndex6 = cursor.getColumnIndex("bytes_so_far");
            int columnIndex7 = cursor.getColumnIndex("description");
            j = cursor.getLong(columnIndex);
            i = cursor.getInt(columnIndex2);
            i2 = cursor.getInt(columnIndex3);
            string = cursor.getString(columnIndex4);
            j2 = cursor.getLong(columnIndex5);
            j3 = cursor.getLong(columnIndex6);
            string2 = cursor.getString(columnIndex7);
            if (!Platform.stringIsNullOrEmpty(string)) {
                String str = DownloaderContract.EXTERNAL_DOWNLOAD_SUB_DIRECTORY;
                if (string.contains(str)) {
                    string = string.substring(string.indexOf(str));
                }
            }
            extrasA02 = A02(oculusFileDownloader, j);
        }
        Optional present = string == null ? Absent.INSTANCE : new Present(string);
        if (string2 != null) {
            return new Present(new DownloadInfo(present, new Present(string2), extrasA02, i, i2, j, j2, j3));
        }
        throw null;
    }

    public static final Extras A02(OculusFileDownloader oculusFileDownloader, long j) {
        Extras extras;
        synchronized (oculusFileDownloader.mExtrasLock) {
            DownloadExtras downloadExtras = oculusFileDownloader.mExtrasManager;
            synchronized (downloadExtras) {
                Cursor cursorQuery = downloadExtras.mDownloadExtrasSQLHelper.getWritableDatabase().query(downloadExtras.mTableName, new String[]{downloadExtras.mKeyColumnName, downloadExtras.mValueColumnName}, AnonymousClass008.A06(downloadExtras.mIdColumnName, " = ?"), new String[]{Long.toString(j)}, null, null, null);
                if (cursorQuery == null) {
                    extras = new Extras(new HashMap(AnonymousClass000.A0e()));
                } else if (cursorQuery.moveToFirst()) {
                    HashMap mapA0e = AnonymousClass000.A0e();
                    int columnIndex = cursorQuery.getColumnIndex(downloadExtras.mKeyColumnName);
                    int columnIndex2 = cursorQuery.getColumnIndex(downloadExtras.mValueColumnName);
                    while (!cursorQuery.isAfterLast()) {
                        String string = cursorQuery.getString(columnIndex);
                        String string2 = cursorQuery.getString(columnIndex2);
                        if (string != null && string2 != null) {
                            mapA0e.put(string, string2);
                        }
                        cursorQuery.moveToNext();
                    }
                    cursorQuery.close();
                    extras = new Extras(mapA0e);
                } else {
                    cursorQuery.close();
                    extras = new Extras(new HashMap(AnonymousClass000.A0e()));
                }
            }
        }
        return extras;
    }

    @Inject
    public OculusFileDownloader(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mUserAgentString = (String) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0W);
        this.mDownloadManager = (DownloadManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2z);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        OculusDownloadManagerUtils oculusDownloadManagerUtils = new OculusDownloadManagerUtils(C04780kz.A0B(this.mContext));
        this.mDownloadManagerUtils = oculusDownloadManagerUtils;
        this.mDownloadRequestFactory = new OculusDownloadRequestFactory(oculusDownloadManagerUtils);
        this.mHandler = C04780kz.A0E();
    }

    public static final Optional A01(OculusFileDownloader oculusFileDownloader, long j) {
        Optional optionalA00;
        ThreadUtils.A01();
        synchronized (oculusFileDownloader.mExtrasLock) {
            DownloadManager.Query query = new DownloadManager.Query();
            query.setFilterById(j);
            optionalA00 = Absent.INSTANCE;
            if (C04780kz.A0B(oculusFileDownloader.mContext).checkCallingOrSelfPermission("android.permission.INTERNET") == 0) {
                Cursor cursorQuery = oculusFileDownloader.mDownloadManager.query(query);
                try {
                    if (cursorQuery == null) {
                        ApkUpdateInfo apkUpdateInfoA07 = oculusFileDownloader.mInfoUtils.A07(j, true);
                        if (j == 0) {
                            C04780kz.A0Y(oculusFileDownloader.mErrorReporter).A6Q(ErrorCategories.NULL_DOWNLOAD_ID, "Null download ID returned by DownloadManager");
                        } else if (apkUpdateInfoA07 != null && apkUpdateInfoA07.A01() == ApkUpdateInfoContract.UpdateState.DOWNLOADING) {
                            C04780kz.A0Y(oculusFileDownloader.mErrorReporter).A6Q(ErrorCategories.VALID_DOWNLOAD_ID_NOT_IN_DB, "DownloadID valid but missing in DownloadManager's DB");
                        } else if (apkUpdateInfoA07 == null || apkUpdateInfoA07.A01() == ApkUpdateInfoContract.UpdateState.DOWNLOADING) {
                            C04780kz.A0Y(oculusFileDownloader.mErrorReporter).A6Q(ErrorCategories.INVALID_DOWNLOAD_ID, "Invalid download ID returned by DownloadManager");
                        } else {
                            C04780kz.A0Y(oculusFileDownloader.mErrorReporter).A6Q(ErrorCategories.DOWNLOAD_ID_NOT_IN_DOWNLOADING_STATE, "DownloadID not in DOWNLOADING state in entitlements DB");
                        }
                    } else {
                        try {
                            if (cursorQuery.moveToFirst()) {
                                optionalA00 = A00(cursorQuery, oculusFileDownloader);
                            }
                        } catch (Exception e) {
                            Class<?> cls = TAG;
                            if (C0LP.A01.A45(5)) {
                                C0LP.A01.A6z(cls.getSimpleName(), "Exception raised while querying download info: ", e);
                            }
                        }
                        cursorQuery.close();
                    }
                } catch (Throwable th) {
                    cursorQuery.close();
                    throw th;
                }
            } else {
                C04780kz.A0Y(oculusFileDownloader.mErrorReporter).A6Q(ErrorCategories.INTERNET_PERMISSION_MISSING, "DownloadManager Query missing INTERNET permission");
            }
        }
        return optionalA00;
    }

    public static final void A03(OculusFileDownloader oculusFileDownloader, Extras extras, long j) {
        ThreadUtils.A01();
        synchronized (oculusFileDownloader.mExtrasLock) {
            oculusFileDownloader.mExtrasManager.A00(extras, j);
        }
    }
}
