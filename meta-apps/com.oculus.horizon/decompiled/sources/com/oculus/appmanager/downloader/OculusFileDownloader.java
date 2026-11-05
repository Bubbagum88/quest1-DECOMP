package com.oculus.appmanager.downloader;

import android.app.Application;
import android.app.DownloadManager;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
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
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OculusFileDownloader implements OculusDownloader {
    public static final String ACCEPT_BINARY_STREAM = "application/octet-stream";
    public static final String KEY_USER_CANCELLED = "key_user_cancelled";
    public static final Class<?> TAG = OculusFileDownloader.class;
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;
    public static volatile OculusFileDownloader _UL__ULSEP_com_oculus_appmanager_downloader_OculusFileDownloader_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<Context> mContext;
    public final DownloadManager mDownloadManager;
    public final OculusDownloadManagerUtils mDownloadManagerUtils;
    public final OculusDownloadRequestFactory mDownloadRequestFactory;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final Handler mHandler;
    public final InfoUtils mInfoUtils;
    public final String mUserAgentString;
    public final DownloadExtras mExtrasManager = (DownloadExtras) C04570f1.A00(AnonymousClass123.A3c);
    public final OculusDownloadListenerDispatcher mDownloadListenerDispatcher = (OculusDownloadListenerDispatcher) C04570f1.A00(AnonymousClass123.A5y);
    public final Object mExtrasLock = AnonymousClass001.A00();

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
            int columnIndex3 = cursor.getColumnIndex("reason");
            int columnIndex4 = cursor.getColumnIndex("local_uri");
            int columnIndex5 = cursor.getColumnIndex("total_size");
            int columnIndex6 = cursor.getColumnIndex("bytes_so_far");
            int columnIndex7 = cursor.getColumnIndex(Capability.COLUMN_DESCRIPTION);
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
                SQLiteDatabase writableDatabase = downloadExtras.mDownloadExtrasSQLHelper.getWritableDatabase();
                String[] strArrA1b = C08540qd.A1b();
                strArrA1b[0] = downloadExtras.mKeyColumnName;
                strArrA1b[1] = downloadExtras.mValueColumnName;
                Cursor cursorQuery = writableDatabase.query(downloadExtras.mTableName, strArrA1b, C003303x.A02(downloadExtras.mIdColumnName, " = ?"), new String[]{Long.toString(j)}, null, null, null);
                if (cursorQuery == null) {
                    extras = new Extras(new HashMap(AnonymousClass000.A0l()));
                } else if (cursorQuery.moveToFirst()) {
                    HashMap mapA0l = AnonymousClass000.A0l();
                    int columnIndex = cursorQuery.getColumnIndex(downloadExtras.mKeyColumnName);
                    int columnIndex2 = cursorQuery.getColumnIndex(downloadExtras.mValueColumnName);
                    while (!cursorQuery.isAfterLast()) {
                        String string = cursorQuery.getString(columnIndex);
                        String string2 = cursorQuery.getString(columnIndex2);
                        if (string != null && string2 != null) {
                            mapA0l.put(string, string2);
                        }
                        cursorQuery.moveToNext();
                    }
                    cursorQuery.close();
                    extras = new Extras(mapA0l);
                } else {
                    cursorQuery.close();
                    extras = new Extras(new HashMap(AnonymousClass000.A0l()));
                }
            }
        }
        return extras;
    }

    @Inject
    public OculusFileDownloader(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mUserAgentString = (String) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3k);
        this.mDownloadManager = (DownloadManager) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A23);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mInfoUtils = (InfoUtils) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A5K);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        OculusDownloadManagerUtils oculusDownloadManagerUtils = new OculusDownloadManagerUtils(C08520qb.A0A(this.mContext));
        this.mDownloadManagerUtils = oculusDownloadManagerUtils;
        this.mDownloadRequestFactory = new OculusDownloadRequestFactory(oculusDownloadManagerUtils);
        this.mHandler = C08520qb.A0K();
    }

    public static final Optional A01(OculusFileDownloader oculusFileDownloader, long j) {
        Optional optionalA00;
        ThreadUtils.A00();
        synchronized (oculusFileDownloader.mExtrasLock) {
            DownloadManager.Query query = new DownloadManager.Query();
            query.setFilterById(j);
            optionalA00 = Absent.INSTANCE;
            if (C08520qb.A0A(oculusFileDownloader.mContext).checkCallingOrSelfPermission("android.permission.INTERNET") == 0) {
                Cursor cursorQuery = oculusFileDownloader.mDownloadManager.query(query);
                try {
                    if (cursorQuery == null) {
                        ApkUpdateInfo apkUpdateInfoA00 = oculusFileDownloader.mInfoUtils.A00(j);
                        if (j == 0) {
                            C08530qc.A0R(oculusFileDownloader.mErrorReporter).A81(ErrorCategories.NULL_DOWNLOAD_ID, "Null download ID returned by DownloadManager");
                        } else if (apkUpdateInfoA00 != null && apkUpdateInfoA00.A01() == ApkUpdateInfoContract.UpdateState.DOWNLOADING) {
                            C08530qc.A0R(oculusFileDownloader.mErrorReporter).A81(ErrorCategories.VALID_DOWNLOAD_ID_NOT_IN_DB, "DownloadID valid but missing in DownloadManager's DB");
                        } else if (apkUpdateInfoA00 == null || apkUpdateInfoA00.A01() == ApkUpdateInfoContract.UpdateState.DOWNLOADING) {
                            C08530qc.A0R(oculusFileDownloader.mErrorReporter).A81(ErrorCategories.INVALID_DOWNLOAD_ID, "Invalid download ID returned by DownloadManager");
                        } else {
                            C08530qc.A0R(oculusFileDownloader.mErrorReporter).A81(ErrorCategories.DOWNLOAD_ID_NOT_IN_DOWNLOADING_STATE, "DownloadID not in DOWNLOADING state in entitlements DB");
                        }
                    } else {
                        try {
                            if (cursorQuery.moveToFirst()) {
                                optionalA00 = A00(cursorQuery, oculusFileDownloader);
                            }
                        } catch (Exception e) {
                            C0Qr.A06(TAG, "Exception raised while querying download info: ", e);
                        }
                        cursorQuery.close();
                    }
                } catch (Throwable th) {
                    cursorQuery.close();
                    throw th;
                }
            } else {
                C08530qc.A0R(oculusFileDownloader.mErrorReporter).A81(ErrorCategories.INTERNET_PERMISSION_MISSING, "DownloadManager Query missing INTERNET permission");
            }
        }
        return optionalA00;
    }

    public static final void A03(OculusFileDownloader oculusFileDownloader, Extras extras, long j) {
        ThreadUtils.A00();
        synchronized (oculusFileDownloader.mExtrasLock) {
            oculusFileDownloader.mExtrasManager.A00(extras, j);
        }
    }
}
