package kotlin;

import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* renamed from: X.1fS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fS {
    public final Context A01;
    public final Handler A05;
    public final Map<String, List<C1gS>> A04 = AnonymousClass000.A0l();
    public C1fY A00 = new C1fY() { // from class: X.1fX
        @Override // kotlin.C1fY
        public final Integer A69(String str) {
            return AnonymousClass004.A07;
        }
    };
    public final C1fQ A02 = new C1fQ();
    public final String A03 = "com.oculus.horizon";

    public C1fS(Context context) {
        this.A01 = context;
        this.A05 = new Handler(context.getMainLooper());
    }

    public static Cursor A00(C1hX c1hX, C1fS c1fS, String str, String str2, @Nullable String str3, Map map) throws Throwable {
        Closeable closeable = null;
        try {
            ContentResolver contentResolver = c1fS.A01.getContentResolver();
            Uri uri = C1fV.A03;
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                try {
                    if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                        C0Qr.A0D("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        return null;
                    }
                    Uri uriA01 = c1fS.A01(uri.buildUpon().appendQueryParameter("query_param_request_value_source", c1hX.A02 ? "request_value_source" : "").build(), map);
                    String[] strArrA1b = C08540qd.A1b();
                    C08540qd.A1X(str3, str2, strArrA1b);
                    Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(uriA01, strArrA1b, str, new String[0], null);
                    if (cursorQuery != null) {
                        try {
                            if (cursorQuery.moveToFirst()) {
                                contentProviderClientAcquireUnstableContentProviderClient.close();
                                return cursorQuery;
                            }
                        } catch (Throwable th) {
                            th = th;
                            if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                                try {
                                    contentProviderClientAcquireUnstableContentProviderClient.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    }
                    if (cursorQuery != null) {
                        try {
                            cursorQuery.close();
                        } catch (IOException unused2) {
                        }
                    }
                    C08530qc.A1J(str, "MobileConfigBaseClient", "no results returned for %s");
                    contentProviderClientAcquireUnstableContentProviderClient.close();
                    return null;
                } catch (RemoteException | SecurityException e) {
                    e = e;
                    if (0 != 0) {
                        try {
                            closeable.close();
                        } catch (IOException unused3) {
                        }
                    }
                    C0Qr.A0H("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                    return null;
                }
            } catch (Throwable th2) {
                th = th2;
            }
        } catch (RemoteException | SecurityException e2) {
            e = e2;
        }
    }

    @Nullable
    public static String A02(C1fS c1fS) {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            C0Qr.A0H("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return c1fS.A01.getPackageName();
        }
    }

    @Nullable
    public final String A04() throws IOException {
        try {
            InputStream inputStreamOpen = this.A01.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int i = inputStreamOpen.read(bArr);
                        if (i == -1) {
                            String string = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            inputStreamOpen.close();
                            return string;
                        }
                        byteArrayOutputStream.write(bArr, 0, i);
                    }
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException unused3) {
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            C0Qr.A0D("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0Qr.A0H("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: ([Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)Ljava/util/Map<Ljava/lang/String;LX/1hq;>; */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00e2 A[Catch: all -> 0x00f0, TryCatch #0 {all -> 0x00f0, blocks: (B:9:0x0038, B:11:0x003e, B:14:0x0045, B:16:0x0069, B:23:0x007b, B:24:0x007f, B:30:0x008c, B:42:0x00dc, B:31:0x0094, B:37:0x00bf, B:38:0x00c8, B:36:0x00ad, B:32:0x009d, B:33:0x00a2, B:40:0x00cd, B:41:0x00d7, B:43:0x00e2), top: B:62:0x0038, outer: #3, inners: #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Map A05(java.util.Map r32, @javax.annotation.Nullable java.lang.String[] r33) {
        /*
            Method dump skipped, instructions count: 261
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1fS.A05(java.util.Map, java.lang.String[]):java.util.Map");
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002b A[Catch: all -> 0x00ed, TryCatch #4 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0012, B:9:0x0018, B:15:0x002b, B:46:0x00eb, B:16:0x0036, B:17:0x004c, B:18:0x0055, B:20:0x005b, B:23:0x0067, B:25:0x006d, B:26:0x0074, B:45:0x00e2, B:29:0x007e, B:36:0x00b3, B:40:0x00bd, B:42:0x00bf, B:44:0x00d1), top: B:59:0x0003, inners: #2, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0036 A[Catch: all -> 0x00ed, TRY_LEAVE, TryCatch #4 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0012, B:9:0x0018, B:15:0x002b, B:46:0x00eb, B:16:0x0036, B:17:0x004c, B:18:0x0055, B:20:0x005b, B:23:0x0067, B:25:0x006d, B:26:0x0074, B:45:0x00e2, B:29:0x007e, B:36:0x00b3, B:40:0x00bd, B:42:0x00bf, B:44:0x00d1), top: B:59:0x0003, inners: #2, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x006d A[Catch: all -> 0x00ed, TryCatch #4 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0012, B:9:0x0018, B:15:0x002b, B:46:0x00eb, B:16:0x0036, B:17:0x004c, B:18:0x0055, B:20:0x005b, B:23:0x0067, B:25:0x006d, B:26:0x0074, B:45:0x00e2, B:29:0x007e, B:36:0x00b3, B:40:0x00bd, B:42:0x00bf, B:44:0x00d1), top: B:59:0x0003, inners: #2, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007d  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x007e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(com.oculus.deviceconfigclient.DeviceConfigClientBase.ChangeListener r13, java.lang.String r14) {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1fS.A07(com.oculus.deviceconfigclient.DeviceConfigClientBase$ChangeListener, java.lang.String):void");
    }

    public final void A08(String str, boolean z) {
        try {
            ContentResolver contentResolver = this.A01.getContentResolver();
            Uri uri = C1fV.A09;
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    C0Qr.A0D("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? DiskLruCache.VERSION_1 : "0";
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(uri, strArr, str, new String[0], null);
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (Exception unused) {
                    }
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } catch (Throwable th) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            C0Qr.A0H("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    private Uri A01(Uri uri, @Nullable Map<String, String> map) {
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator<String> it = uri.getQueryParameterNames().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            mapA0l.put(strA0Z, uri.getQueryParameter(strA0Z));
        }
        mapA0l.put("session_info_package_name", this.A01.getPackageName());
        mapA0l.put("session_info_process_name", A02(this));
        mapA0l.put("session_info_pid", String.valueOf(Process.myPid()));
        mapA0l.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            mapA0l.putAll(map);
        }
        Uri.Builder builderClearQuery = uri.buildUpon().clearQuery();
        Iterator itA0n = AnonymousClass000.A0n(mapA0l);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            builderClearQuery.appendQueryParameter(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
        }
        return builderClearQuery.build();
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String; */
    @Nullable
    public static void A03(String str, String str2, @Nullable Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A06(final C1fZ c1fZ, @Nullable final Map map) throws IOException {
        final String strA04 = A04();
        if (strA04 == null) {
            C08530qc.A1I(c1fZ, "Can't fetch client params_map.txt");
            return;
        }
        String strA02 = A02(this);
        final Uri uriWithAppendedPath = Uri.withAppendedPath(C1fV.A0E, strA02);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.1fU
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                boolean zAddAll;
                C1fS c1fS = this;
                super.onChange(z);
                if (!uri.equals(uriWithAppendedPath)) {
                    String[] strArrSplit = uri.getPath().split("/");
                    C08530qc.A1I(c1fZ, strArrSplit[1]);
                    c1fS.A02.A00("subscribe", "", strArrSplit[1], false);
                    return;
                }
                DeviceConfigClientBase.SubscribeCallback subscribeCallback = (DeviceConfigClientBase.SubscribeCallback) c1fZ;
                Context context2 = subscribeCallback.this$0.mContext;
                long jCurrentTimeMillis = System.currentTimeMillis() - subscribeCallback.mSubscribeStart;
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context2, DeviceConfigTelemetryLogger.sLoggingRateSuccess);
                deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
                deviceConfigClientEvent.A02(jCurrentTimeMillis);
                deviceConfigClientEvent.A00();
                subscribeCallback.this$0.mSubscribeSucceeded.set(true);
                DeviceConfigClientBase deviceConfigClientBase = subscribeCallback.this$0;
                if (deviceConfigClientBase.mMobileConfigClient == null) {
                    C0Qr.A0D("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
                } else if (deviceConfigClientBase.mChangeListenersAdded) {
                    C0Qr.A0F("DeviceConfigClient", "ChangeListeners have been already added.");
                } else {
                    Iterator itA0n = AnonymousClass000.A0n(deviceConfigClientBase.mParamNamesByConfig);
                    while (itA0n.hasNext()) {
                        deviceConfigClientBase.mMobileConfigClient.A07(deviceConfigClientBase.mChangeListener, AnonymousClass000.A0a(AnonymousClass000.A0p(itA0n)));
                    }
                    deviceConfigClientBase.mChangeListenersAdded = true;
                }
                DeviceConfigClientBase deviceConfigClientBase2 = subscribeCallback.this$0;
                if (DeviceConfigClientBase.sDebugLogs) {
                    deviceConfigClientBase2.mParamsMapEntries.size();
                }
                HashSet hashSetA03 = AnonymousClass001.A03();
                Iterator itA0n2 = AnonymousClass000.A0n(deviceConfigClientBase2.mParamsMapEntries);
                while (itA0n2.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n2);
                    hashSetA03.add(DeviceConfigClientBase.A07(deviceConfigClientBase2, AnonymousClass000.A0a(entryA0p), ((C1gC) entryA0p.getValue()).A06));
                }
                synchronized (deviceConfigClientBase2.mParamsLock) {
                    zAddAll = deviceConfigClientBase2.mParamsToPrefetch.addAll(hashSetA03);
                }
                if (zAddAll) {
                    DeviceConfigClientBase.A09(deviceConfigClientBase2);
                } else if (DeviceConfigClientBase.sDebugLogs) {
                    DeviceConfigClientBase.A0A(deviceConfigClientBase2, deviceConfigClientBase2.mParamsToPrefetch);
                }
                subscribeCallback.mCallback.A01();
                c1fS.A02.A00("subscribe", "", "", true);
            }
        };
        try {
            context.getContentResolver().registerContentObserver(uriWithAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1fV.A0C, strA02), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1fV.A0D, strA02), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1fV.A0B, strA02), false, contentObserver);
            C0Qr.A0E("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            new Thread(new Runnable() { // from class: X.1fT
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    C1fS c1fS = this.A00;
                    String str = c1fS.A03;
                    C1fW c1fW = new C1fW(c1fS, str);
                    ComponentName componentName = new ComponentName(c1fW.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intentA0B = C08540qd.A0B();
                    intentA0B.setComponent(componentName);
                    Context context2 = c1fW.A03.A01;
                    if (!context2.bindService(intentA0B, c1fW, 5)) {
                        C08530qc.A1I(c1fZ, "Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (c1fW.A02 == null) {
                            try {
                                c1fW.A01.await(30L, TimeUnit.SECONDS);
                                if (c1fW.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                C08530qc.A0v();
                            }
                            if (c1fW.A02 == null) {
                                C08530qc.A1I(c1fZ, "Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int iMyPid = Process.myPid();
                        String strA022 = C1fS.A02(c1fS);
                        if (strA022 == null) {
                            strA022 = "UNKNOWN_PROCESS_NAME";
                        }
                        switch (c1fS.A00.A69(str).intValue()) {
                            case 1:
                                c1fW.A02.A8M(strA04);
                                break;
                            case 2:
                                c1fW.A02.A8R(strA04, strA022, iMyPid);
                                break;
                            case 3:
                                Map<String, String> mapA0l = map;
                                if (mapA0l == null) {
                                    mapA0l = AnonymousClass000.A0l();
                                }
                                C1fS.A03("session_info_package_name", c1fS.A01.getPackageName(), mapA0l);
                                C1fS.A03("session_info_process_name", strA022, mapA0l);
                                String strValueOf = String.valueOf(iMyPid);
                                C1fS.A03("session_info_pid", strValueOf, mapA0l);
                                C1fS.A03("session_info_id", strValueOf, mapA0l);
                                c1fW.A02.A8V(strA04, mapA0l);
                                break;
                            default:
                                throw AnonymousClass000.A0J("Unexpected mobile config service version");
                        }
                        context2.unbindService(c1fW);
                        c1fW.A02 = null;
                    } catch (Exception e2) {
                        C0Qr.A0H("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        C08530qc.A1I(c1fZ, message);
                        context2.unbindService(c1fW);
                        c1fW.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            C08530qc.A1I(c1fZ, e.getMessage());
        }
    }
}
