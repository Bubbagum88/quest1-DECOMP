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
import com.facebook.acra.ErrorReporter;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.mobileconfig.init.MobileConfigManagerUtil;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* renamed from: X.1Vc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vc {
    public final Context A01;
    public final Handler A05;
    public final Map<String, List<C05871ai>> A04 = AnonymousClass000.A0e();
    public InterfaceC07431lk A00 = new InterfaceC07431lk() { // from class: X.1Wq
        @Override // kotlin.InterfaceC07431lk
        public final Integer A53(String str) {
            return AnonymousClass003.A02;
        }
    };
    public final C050514p A02 = new C050514p();
    public final String A03 = "com.oculus.horizon";

    public C1Vc(Context context) {
        this.A01 = context;
        this.A05 = new Handler(context.getMainLooper());
    }

    @Nullable
    public static String A00(C1Vc c1Vc) {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            C0LP.A0M("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return c1Vc.A01.getPackageName();
        }
    }

    @Nullable
    public final String A02() {
        try {
            InputStream inputStreamOpen = this.A01.getAssets().open(MobileConfigManagerUtil.PARAMS_MAP_PATH, 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                try {
                    byte[] bArr = new byte[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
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
            C0LP.A0H("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0LP.A0M("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: ([Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)Ljava/util/Map<Ljava/lang/String;LX/1df;>; */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0150 A[Catch: all -> 0x015e, TryCatch #6 {all -> 0x015e, blocks: (B:20:0x00a9, B:22:0x00af, B:25:0x00b6, B:27:0x00da, B:29:0x00e4, B:51:0x014a, B:34:0x00f6, B:35:0x00fa, B:41:0x0107, B:42:0x010f, B:46:0x012b, B:50:0x0147, B:49:0x0140, B:43:0x0118, B:44:0x0121, B:48:0x0136, B:52:0x0150), top: B:81:0x00a9, outer: #4, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Map A03(java.util.Map r26, @javax.annotation.Nullable java.lang.String[] r27) {
        /*
            Method dump skipped, instructions count: 371
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Vc.A03(java.util.Map, java.lang.String[]):java.util.Map");
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002d A[Catch: all -> 0x00f3, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0014, B:9:0x001a, B:15:0x002d, B:46:0x00f1, B:16:0x0038, B:17:0x004e, B:18:0x0057, B:20:0x005d, B:23:0x006b, B:25:0x0071, B:26:0x0078, B:45:0x00e8, B:29:0x0084, B:36:0x00b9, B:40:0x00c3, B:42:0x00c5, B:44:0x00d7), top: B:57:0x0003, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0038 A[Catch: all -> 0x00f3, TRY_LEAVE, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0014, B:9:0x001a, B:15:0x002d, B:46:0x00f1, B:16:0x0038, B:17:0x004e, B:18:0x0057, B:20:0x005d, B:23:0x006b, B:25:0x0071, B:26:0x0078, B:45:0x00e8, B:29:0x0084, B:36:0x00b9, B:40:0x00c3, B:42:0x00c5, B:44:0x00d7), top: B:57:0x0003, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0071 A[Catch: all -> 0x00f3, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000a, B:7:0x0014, B:9:0x001a, B:15:0x002d, B:46:0x00f1, B:16:0x0038, B:17:0x004e, B:18:0x0057, B:20:0x005d, B:23:0x006b, B:25:0x0071, B:26:0x0078, B:45:0x00e8, B:29:0x0084, B:36:0x00b9, B:40:0x00c3, B:42:0x00c5, B:44:0x00d7), top: B:57:0x0003, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0084 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(com.oculus.deviceconfigclient.DeviceConfigClientBase.ChangeListener r13, java.lang.String r14) {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Vc.A05(com.oculus.deviceconfigclient.DeviceConfigClientBase$ChangeListener, java.lang.String):void");
    }

    public final void A06(String str, boolean z) {
        try {
            ContentResolver contentResolver = this.A01.getContentResolver();
            Uri uri = C05341Vk.A09;
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    C0LP.A0H("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? DiskLruCache.VERSION_1 : SettingsManager.DEFAULT_HW_DEVICE_ID;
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
            C0LP.A0M("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String; */
    @Nullable
    public static void A01(String str, String str2, @Nullable Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A04(final C1mY c1mY, @Nullable final Map map) {
        final String strA02 = A02();
        if (strA02 == null) {
            C04780kz.A1N(c1mY, "Can't fetch client params_map.txt");
            return;
        }
        String strA00 = A00(this);
        final Uri uriWithAppendedPath = Uri.withAppendedPath(C05341Vk.A0E, strA00);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.1Vi
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                boolean zAddAll;
                C1Vc c1Vc = this;
                super.onChange(z);
                if (!uri.equals(uriWithAppendedPath)) {
                    String[] strArrSplit = uri.getPath().split("/");
                    C04780kz.A1N(c1mY, strArrSplit[1]);
                    c1Vc.A02.A00("subscribe", "", strArrSplit[1], false);
                    return;
                }
                DeviceConfigClientBase.SubscribeCallback subscribeCallback = (DeviceConfigClientBase.SubscribeCallback) c1mY;
                Context context2 = subscribeCallback.this$0.mContext;
                long jCurrentTimeMillis = System.currentTimeMillis() - subscribeCallback.mSubscribeStart;
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context2, DeviceConfigTelemetryLogger.sLoggingRateSuccess);
                deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
                deviceConfigClientEvent.A01(jCurrentTimeMillis);
                deviceConfigClientEvent.A00();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    C0LP.A0G(DeviceConfigTelemetryLogger.TAG, "onSuccess()");
                }
                subscribeCallback.this$0.mSubscribeSucceeded.set(true);
                DeviceConfigClientBase deviceConfigClientBase = subscribeCallback.this$0;
                if (deviceConfigClientBase.mMobileConfigClient == null) {
                    C0LP.A0H("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
                } else if (deviceConfigClientBase.mChangeListenersAdded) {
                    C0LP.A0K("DeviceConfigClient", "ChangeListeners have been already added.");
                } else {
                    Iterator itA0g = AnonymousClass000.A0g(deviceConfigClientBase.mParamNamesByConfig);
                    while (itA0g.hasNext()) {
                        deviceConfigClientBase.mMobileConfigClient.A05(deviceConfigClientBase.mChangeListener, C04780kz.A0v(AnonymousClass000.A0h(itA0g)));
                    }
                    deviceConfigClientBase.mChangeListenersAdded = true;
                }
                DeviceConfigClientBase deviceConfigClientBase2 = subscribeCallback.this$0;
                if (DeviceConfigClientBase.sDebugLogs) {
                    C0LP.A0D(Integer.valueOf(deviceConfigClientBase2.mParamsMapEntries.size()), "DeviceConfigClient", "Add AsyncPrefetch for all %s params");
                }
                HashSet hashSetA11 = C04780kz.A11();
                Iterator itA0g2 = AnonymousClass000.A0g(deviceConfigClientBase2.mParamsMapEntries);
                while (itA0g2.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g2);
                    hashSetA11.add(DeviceConfigClientBase.A02(deviceConfigClientBase2, C04780kz.A0v(entryA0h), ((C1G2) entryA0h.getValue()).A06));
                }
                synchronized (deviceConfigClientBase2.mParamsLock) {
                    zAddAll = deviceConfigClientBase2.mParamsToPrefetch.addAll(hashSetA11);
                }
                if (zAddAll) {
                    DeviceConfigClientBase.A03(deviceConfigClientBase2);
                } else if (DeviceConfigClientBase.sDebugLogs) {
                    C0LP.A0G("DeviceConfigClient", "No async prefetch needed");
                    DeviceConfigClientBase.A04(deviceConfigClientBase2, "ParamsToPrefetch", deviceConfigClientBase2.mParamsToPrefetch);
                }
                if (subscribeCallback.mCallback instanceof DeviceConfigHolder.AnonymousClass1) {
                    DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribedSuccessfully;
                }
                c1Vc.A02.A00("subscribe", "", "", true);
            }
        };
        try {
            context.getContentResolver().registerContentObserver(uriWithAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C05341Vk.A0C, strA00), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C05341Vk.A0D, strA00), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C05341Vk.A0B, strA00), false, contentObserver);
            C0LP.A0I("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            new Thread(new Runnable() { // from class: X.1Vd
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    C1Vc c1Vc = this.A00;
                    String str = c1Vc.A03;
                    C1Vh c1Vh = new C1Vh(c1Vc, str);
                    Log.d("MobileConfigBaseClient", "connect()");
                    ComponentName componentName = new ComponentName(c1Vh.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    Context context2 = c1Vh.A03.A01;
                    if (!context2.bindService(intent, c1Vh, 5)) {
                        C04780kz.A1N(c1mY, "Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (c1Vh.A02 == null) {
                            Log.d("MobileConfigBaseClient", "awaitService()");
                            try {
                                c1Vh.A01.await(30L, TimeUnit.SECONDS);
                                if (c1Vh.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                            }
                            if (c1Vh.A02 == null) {
                                C04780kz.A1N(c1mY, "Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int iMyPid = Process.myPid();
                        String strA002 = C1Vc.A00(c1Vc);
                        if (strA002 == null) {
                            strA002 = "UNKNOWN_PROCESS_NAME";
                        }
                        switch (c1Vc.A00.A53(str).intValue()) {
                            case 1:
                                c1Vh.A02.A6Z(strA02);
                                break;
                            case 2:
                                c1Vh.A02.A6b(strA02, strA002, iMyPid);
                                break;
                            case 3:
                                Map<String, String> mapA0e = map;
                                if (mapA0e == null) {
                                    mapA0e = AnonymousClass000.A0e();
                                }
                                C1Vc.A01("session_info_package_name", c1Vc.A01.getPackageName(), mapA0e);
                                C1Vc.A01("session_info_process_name", strA002, mapA0e);
                                String strValueOf = String.valueOf(iMyPid);
                                C1Vc.A01("session_info_pid", strValueOf, mapA0e);
                                C1Vc.A01("session_info_id", strValueOf, mapA0e);
                                c1Vh.A02.A6c(strA02, mapA0e);
                                break;
                            default:
                                throw AnonymousClass000.A0H("Unexpected mobile config service version");
                        }
                        C0LP.A0G("MobileConfigBaseClient", "disconnect()");
                        context2.unbindService(c1Vh);
                        c1Vh.A02 = null;
                    } catch (Exception e2) {
                        C0LP.A0M("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        C04780kz.A1N(c1mY, message);
                        C0LP.A0G("MobileConfigBaseClient", "disconnect()");
                        context2.unbindService(c1Vh);
                        c1Vh.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            C04780kz.A1N(c1mY, e.getMessage());
        }
    }
}
