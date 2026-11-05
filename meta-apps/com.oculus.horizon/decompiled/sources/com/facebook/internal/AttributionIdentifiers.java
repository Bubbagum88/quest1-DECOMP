package com.facebook.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.Parcel;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class AttributionIdentifiers {
    public static final String ANDROID_ID_COLUMN_NAME = "androidid";
    public static final String ATTRIBUTION_ID_COLUMN_NAME = "aid";
    public static final String ATTRIBUTION_ID_CONTENT_PROVIDER = "com.facebook.katana.provider.AttributionIdProvider";
    public static final String ATTRIBUTION_ID_CONTENT_PROVIDER_WAKIZASHI = "com.facebook.wakizashi.provider.AttributionIdProvider";
    public static final int CONNECTION_RESULT_SUCCESS = 0;
    public static final long IDENTIFIER_REFRESH_INTERVAL_MILLIS = 3600000;
    public static final String LIMIT_TRACKING_COLUMN_NAME = "limit_tracking";
    public static final String TAG = "com.facebook.internal.AttributionIdentifiers";
    public static AttributionIdentifiers recentlyFetchedIdentifiers;
    public String androidAdvertiserId;
    public String androidInstallerPackage;
    public String attributionId;
    public long fetchTime;
    public boolean limitTracking;

    public static final class GoogleAdServiceConnection implements ServiceConnection {
        public AtomicBoolean consumed;
        public final BlockingQueue<IBinder> queue;

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }

        public IBinder getBinder() throws InterruptedException {
            if (this.consumed.compareAndSet(true, true)) {
                throw AnonymousClass000.A0J("Binder already consumed");
            }
            return this.queue.take();
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) throws InterruptedException {
            try {
                this.queue.put(iBinder);
            } catch (InterruptedException unused) {
            }
        }

        public GoogleAdServiceConnection() {
            this.consumed = C08540qd.A0y();
            this.queue = new LinkedBlockingDeque();
        }
    }

    public static AttributionIdentifiers getAndroidIdViaReflection(Context context) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        Method methodQuietly;
        Method method;
        Method method2;
        Object objInvoke;
        try {
            if (Looper.myLooper() == Looper.getMainLooper()) {
                throw C08540qd.A0K("getAndroidId cannot be called on the main thread.");
            }
            Method methodQuietly2 = Utility.getMethodQuietly("com.google.android.gms.common.GooglePlayServicesUtil", "isGooglePlayServicesAvailable", (Class<?>[]) new Class[]{Context.class});
            if (methodQuietly2 != null) {
                Object objInvoke2 = null;
                try {
                    objInvoke2 = methodQuietly2.invoke(null, context);
                } catch (IllegalAccessException | InvocationTargetException unused) {
                }
                if ((objInvoke2 instanceof Integer) && C08530qc.A01(objInvoke2) == 0 && (methodQuietly = Utility.getMethodQuietly("com.google.android.gms.ads.identifier.AdvertisingIdClient", "getAdvertisingIdInfo", (Class<?>[]) new Class[]{Context.class})) != null) {
                    try {
                        Object objInvoke3 = methodQuietly.invoke(null, context);
                        if (objInvoke3 != null) {
                            Class<?> cls = objInvoke3.getClass();
                            try {
                                method = cls.getMethod("getId", new Class[0]);
                            } catch (NoSuchMethodException unused2) {
                                method = null;
                            }
                            try {
                                method2 = cls.getMethod("isLimitAdTrackingEnabled", new Class[0]);
                            } catch (NoSuchMethodException unused3) {
                                method2 = null;
                            }
                            if (method != null && method2 != null) {
                                AttributionIdentifiers attributionIdentifiers = new AttributionIdentifiers();
                                Object objInvoke4 = null;
                                try {
                                    objInvoke4 = method.invoke(objInvoke3, new Object[0]);
                                } catch (IllegalAccessException | InvocationTargetException unused4) {
                                }
                                attributionIdentifiers.androidAdvertiserId = (String) objInvoke4;
                                try {
                                    objInvoke = method2.invoke(objInvoke3, new Object[0]);
                                } catch (IllegalAccessException | InvocationTargetException unused5) {
                                    objInvoke = null;
                                }
                                attributionIdentifiers.limitTracking = AnonymousClass000.A1X(objInvoke);
                                return attributionIdentifiers;
                            }
                        }
                    } catch (IllegalAccessException | InvocationTargetException unused6) {
                    }
                }
            }
            return null;
        } catch (Exception e) {
            Utility.logd("android_id", e);
            return null;
        }
    }

    public static AttributionIdentifiers getAndroidIdViaService(Context context) {
        GoogleAdServiceConnection googleAdServiceConnection = new GoogleAdServiceConnection();
        Intent intentA07 = C08530qc.A07("com.google.android.gms.ads.identifier.service.START");
        intentA07.setPackage("com.google.android.gms");
        if (context.bindService(intentA07, googleAdServiceConnection, 1)) {
            try {
                GoogleAdInfo googleAdInfo = new GoogleAdInfo(googleAdServiceConnection.getBinder());
                AttributionIdentifiers attributionIdentifiers = new AttributionIdentifiers();
                attributionIdentifiers.androidAdvertiserId = googleAdInfo.getAdvertiserId();
                attributionIdentifiers.limitTracking = googleAdInfo.isTrackingLimited();
                return attributionIdentifiers;
            } catch (Exception e) {
                Utility.logd("android_id", e);
            } finally {
                context.unbindService(googleAdServiceConnection);
            }
        }
        return null;
    }

    public static final class GoogleAdInfo implements IInterface {
        public static final int FIRST_TRANSACTION_CODE = 1;
        public static final int SECOND_TRANSACTION_CODE = 2;
        public IBinder binder;

        public GoogleAdInfo(IBinder iBinder) {
            this.binder = iBinder;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this.binder;
        }

        public String getAdvertiserId() throws RemoteException {
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.google.android.gms.ads.identifier.internal.IAdvertisingIdService");
                C08520qb.A0z(this.binder, parcelObtain, parcelObtain2, 1);
                return parcelObtain2.readString();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }

        public boolean isTrackingLimited() throws RemoteException {
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.google.android.gms.ads.identifier.internal.IAdvertisingIdService");
                parcelObtain.writeInt(1);
                C08520qb.A0z(this.binder, parcelObtain, parcelObtain2, 2);
                return parcelObtain2.readInt() != 0;
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
    }

    /* JADX WARN: Type inference failed for: r3v5 */
    public static AttributionIdentifiers getAttributionIdentifiers(Context context) {
        Cursor cursorQuery;
        AttributionIdentifiers attributionIdentifiers = recentlyFetchedIdentifiers;
        if (attributionIdentifiers != null) {
            if (System.currentTimeMillis() - attributionIdentifiers.fetchTime < 3600000) {
                return attributionIdentifiers;
            }
        }
        AttributionIdentifiers androidId = getAndroidId(context);
        try {
            try {
                String[] strArr = new String[3];
                C08530qc.A1S(strArr, ATTRIBUTION_ID_COLUMN_NAME, ANDROID_ID_COLUMN_NAME);
                strArr[2] = LIMIT_TRACKING_COLUMN_NAME;
                Uri uri = context.getPackageManager().resolveContentProvider(ATTRIBUTION_ID_CONTENT_PROVIDER, 0) != null ? Uri.parse("content://com.facebook.katana.provider.AttributionIdProvider") : context.getPackageManager().resolveContentProvider(ATTRIBUTION_ID_CONTENT_PROVIDER_WAKIZASHI, 0) != null ? Uri.parse("content://com.facebook.wakizashi.provider.AttributionIdProvider") : null;
                String installerPackageName = getInstallerPackageName(context);
                if (installerPackageName != null) {
                    androidId.androidInstallerPackage = installerPackageName;
                }
                if (uri == null) {
                    cacheAndReturnIdentifiers(androidId);
                    return androidId;
                }
                cursorQuery = context.getContentResolver().query(uri, strArr, null, null, null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            int columnIndex = cursorQuery.getColumnIndex(ATTRIBUTION_ID_COLUMN_NAME);
                            int columnIndex2 = cursorQuery.getColumnIndex(ANDROID_ID_COLUMN_NAME);
                            int columnIndex3 = cursorQuery.getColumnIndex(LIMIT_TRACKING_COLUMN_NAME);
                            androidId.attributionId = cursorQuery.getString(columnIndex);
                            if (columnIndex2 > 0 && columnIndex3 > 0 && androidId.androidAdvertiserId == null) {
                                androidId.androidAdvertiserId = cursorQuery.getString(columnIndex2);
                                androidId.limitTracking = Boolean.parseBoolean(cursorQuery.getString(columnIndex3));
                            }
                            cursorQuery.close();
                            cacheAndReturnIdentifiers(androidId);
                            return androidId;
                        }
                    } catch (Exception e) {
                        e = e;
                        e.toString();
                        if (cursorQuery != null) {
                            cursorQuery.close();
                        }
                        return null;
                    }
                }
                cacheAndReturnIdentifiers(androidId);
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                return androidId;
            } finally {
            }
        } catch (Exception e2) {
            e = e2;
            cursorQuery = null;
        } catch (Throwable th) {
            throw th;
        }
    }

    public static AttributionIdentifiers cacheAndReturnIdentifiers(AttributionIdentifiers attributionIdentifiers) {
        attributionIdentifiers.fetchTime = System.currentTimeMillis();
        recentlyFetchedIdentifiers = attributionIdentifiers;
        return attributionIdentifiers;
    }

    public static AttributionIdentifiers getAndroidId(Context context) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        AttributionIdentifiers androidIdViaReflection = getAndroidIdViaReflection(context);
        if (androidIdViaReflection != null) {
            return androidIdViaReflection;
        }
        AttributionIdentifiers androidIdViaService = getAndroidIdViaService(context);
        return androidIdViaService == null ? new AttributionIdentifiers() : androidIdViaService;
    }

    @Nullable
    public static String getInstallerPackageName(Context context) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            return packageManager.getInstallerPackageName(context.getPackageName());
        }
        return null;
    }

    public String getAndroidAdvertiserId() {
        return this.androidAdvertiserId;
    }

    public String getAndroidInstallerPackage() {
        return this.androidInstallerPackage;
    }

    public String getAttributionId() {
        return this.attributionId;
    }

    public boolean isTrackingLimited() {
        return this.limitTracking;
    }
}
