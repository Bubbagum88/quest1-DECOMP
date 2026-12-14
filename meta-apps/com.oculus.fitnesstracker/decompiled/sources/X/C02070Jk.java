package X;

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
import android.os.IBinder;
import android.os.Parcel;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.BiConsumer;

/* renamed from: X.0Jk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02070Jk {
    public final Context A01;
    public final Handler A02;
    public final String A04;
    public final Map A05 = AnonymousClass000.A0j();
    public InterfaceC02050Ji A00 = new InterfaceC02050Ji() { // from class: X.0Rc
        @Override // X.InterfaceC02050Ji
        public final EnumC02060Jj pickServiceAPI(String str) {
            return EnumC02060Jj.WITH_PROCESS_NAME_AND_PID;
        }
    };
    public final C02080Jl A03 = new C02080Jl();

    public static Cursor A00(C0JD c0jd, C02070Jk c02070Jk, String str, String str2, String str3, Map map) {
        Closeable closeable = null;
        try {
            ContentResolver contentResolver = c02070Jk.A01.getContentResolver();
            Uri uri = C0K4.A03;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                try {
                    if (acquireUnstableContentProviderClient == null) {
                        C0H2.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        return null;
                    }
                    Cursor query = acquireUnstableContentProviderClient.query(A01(uri.buildUpon().appendQueryParameter("query_param_request_value_source", c0jd.A01 ? "request_value_source" : "").build(), c02070Jk, map), new String[]{str3, str2}, str, new String[0], null);
                    if (query != null) {
                        try {
                            if (query.moveToFirst()) {
                                acquireUnstableContentProviderClient.close();
                                return query;
                            }
                        } catch (Throwable th) {
                            th = th;
                            if (acquireUnstableContentProviderClient != null) {
                                try {
                                    acquireUnstableContentProviderClient.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    }
                    if (query != null) {
                        try {
                            query.close();
                        } catch (IOException unused2) {
                        }
                    }
                    C0H2.A08("MobileConfigBaseClient", "no results returned for %s", str);
                    acquireUnstableContentProviderClient.close();
                    return null;
                } catch (RemoteException | SecurityException e) {
                    e = e;
                    if (0 != 0) {
                        try {
                            closeable.close();
                        } catch (IOException unused3) {
                        }
                    }
                    C0H2.A03("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                    return null;
                }
            } catch (Throwable th2) {
                th = th2;
            }
        } catch (RemoteException | SecurityException e2) {
            e = e2;
        }
    }

    public static C02040Jh A02(C02070Jk c02070Jk, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        Map map = c02070Jk.A05;
        if (!map.containsKey(str)) {
            return null;
        }
        for (C02040Jh c02040Jh : (List) map.get(str)) {
            if (c02040Jh.A00.equals(changeListener)) {
                return c02040Jh;
            }
        }
        return null;
    }

    public final String A04() {
        try {
            InputStream open = this.A01.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(open.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int read = open.read(bArr);
                        if (read == -1) {
                            String obj = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            open.close();
                            return obj;
                        }
                        byteArrayOutputStream.write(bArr, 0, read);
                    }
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException unused3) {
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            C0H2.A01("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0H2.A03("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    public C02070Jk(Context context, String str) {
        this.A01 = context;
        this.A04 = str;
        this.A02 = new Handler(context.getMainLooper());
    }

    public static Uri A01(Uri uri, C02070Jk c02070Jk, Map map) {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator<String> it = uri.getQueryParameterNames().iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            A0j.put(A0T, uri.getQueryParameter(A0T));
        }
        A0j.put("session_info_package_name", c02070Jk.A01.getPackageName());
        A0j.put("session_info_process_name", Application.getProcessName());
        A0j.put("session_info_pid", String.valueOf(Process.myPid()));
        A0j.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            A0j.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        Iterator A0m = AnonymousClass000.A0m(A0j);
        while (A0m.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0m);
            clearQuery.appendQueryParameter(AnonymousClass000.A0U(A0p), (String) A0p.getValue());
        }
        return clearQuery.build();
    }

    public static void A03(String str, String str2, Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A05(final InterfaceC02100Jn interfaceC02100Jn, final Map map) {
        final String A04 = A04();
        if (A04 == null) {
            interfaceC02100Jn.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        String processName = Application.getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(C0K4.A0E, processName);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.0Jb
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                C02070Jk c02070Jk = this;
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    interfaceC02100Jn.onMobileConfigSubscribeSuccess();
                    c02070Jk.A03.A01("subscribe", "", "", true);
                } else {
                    String[] split = uri.getPath().split("/");
                    interfaceC02100Jn.onMobileConfigSubscribeFailure(split[1]);
                    c02070Jk.A03.A01("subscribe", "", split[1], false);
                }
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C0K4.A0C, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C0K4.A0D, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C0K4.A0B, processName), false, contentObserver);
            new Thread(new Runnable() { // from class: X.0Je
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r5v0, types: [java.lang.String] */
                /* JADX WARN: Type inference failed for: r5v4, types: [android.os.Parcel] */
                /* JADX WARN: Type inference failed for: r5v6 */
                /* JADX WARN: Type inference failed for: r5v7 */
                /* JADX WARN: Type inference failed for: r5v8 */
                /* JADX WARN: Type inference failed for: r6v10 */
                /* JADX WARN: Type inference failed for: r6v11 */
                /* JADX WARN: Type inference failed for: r6v4, types: [android.os.Parcel] */
                /* JADX WARN: Type inference failed for: r6v8, types: [java.util.concurrent.TimeUnit] */
                /* JADX WARN: Type inference failed for: r6v9 */
                @Override // java.lang.Runnable
                public final void run() {
                    Parcel parcel;
                    int i;
                    IBinder iBinder;
                    C02070Jk c02070Jk = C02070Jk.this;
                    Parcel parcel2 = c02070Jk.A04;
                    ServiceConnectionC02030Jg serviceConnectionC02030Jg = new ServiceConnectionC02030Jg(c02070Jk, parcel2);
                    ComponentName componentName = new ComponentName(serviceConnectionC02030Jg.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    Context context2 = serviceConnectionC02030Jg.A03.A01;
                    if (!context2.bindService(intent, serviceConnectionC02030Jg, 5)) {
                        interfaceC02100Jn.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (serviceConnectionC02030Jg.A02 == null) {
                            try {
                                CountDownLatch countDownLatch = serviceConnectionC02030Jg.A01;
                                parcel = TimeUnit.SECONDS;
                                countDownLatch.await(30L, parcel);
                                if (serviceConnectionC02030Jg.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                            }
                            if (serviceConnectionC02030Jg.A02 == null) {
                                interfaceC02100Jn.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = Application.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        try {
                            switch (c02070Jk.A00.pickServiceAPI(parcel2).ordinal()) {
                                case 1:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy = serviceConnectionC02030Jg.A02;
                                    String str = A04;
                                    Parcel obtain = Parcel.obtain();
                                    Parcel obtain2 = Parcel.obtain();
                                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain.writeString(str);
                                    i = 1;
                                    iBinder = iMobileConfig$Stub$Proxy.A00;
                                    parcel2 = obtain2;
                                    parcel = obtain;
                                    break;
                                case 2:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy2 = serviceConnectionC02030Jg.A02;
                                    String str2 = A04;
                                    Parcel obtain3 = Parcel.obtain();
                                    Parcel obtain4 = Parcel.obtain();
                                    obtain3.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain3.writeString(str2);
                                    obtain3.writeString(processName2);
                                    obtain3.writeInt(myPid);
                                    i = 2;
                                    iBinder = iMobileConfig$Stub$Proxy2.A00;
                                    parcel2 = obtain4;
                                    parcel = obtain3;
                                    break;
                                case 3:
                                    Map map2 = map;
                                    if (map2 == null) {
                                        map2 = AnonymousClass000.A0j();
                                    }
                                    C02070Jk.A03("session_info_package_name", c02070Jk.A01.getPackageName(), map2);
                                    C02070Jk.A03("session_info_process_name", processName2, map2);
                                    String valueOf = String.valueOf(myPid);
                                    C02070Jk.A03("session_info_pid", valueOf, map2);
                                    C02070Jk.A03("session_info_id", valueOf, map2);
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy3 = serviceConnectionC02030Jg.A02;
                                    String str3 = A04;
                                    final Parcel obtain5 = Parcel.obtain();
                                    Parcel obtain6 = Parcel.obtain();
                                    obtain5.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain5.writeString(str3);
                                    obtain5.writeInt(map2.size());
                                    map2.forEach(new BiConsumer() { // from class: X.0Jv
                                        @Override // java.util.function.BiConsumer
                                        public final void accept(Object obj, Object obj2) {
                                            Parcel parcel3 = obtain5;
                                            parcel3.writeString((String) obj);
                                            parcel3.writeString((String) obj2);
                                        }
                                    });
                                    i = 3;
                                    iBinder = iMobileConfig$Stub$Proxy3.A00;
                                    parcel2 = obtain6;
                                    parcel = obtain5;
                                    break;
                                default:
                                    throw AnonymousClass000.A0G("Unexpected mobile config service version");
                            }
                            iBinder.transact(i, parcel, parcel2, 0);
                            parcel2.readException();
                            parcel2.recycle();
                            parcel.recycle();
                            context2.unbindService(serviceConnectionC02030Jg);
                            serviceConnectionC02030Jg.A02 = null;
                        } catch (Throwable th) {
                            parcel2.recycle();
                            parcel.recycle();
                        }
                    } catch (Exception e2) {
                        C0H2.A03("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        interfaceC02100Jn.onMobileConfigSubscribeFailure(message);
                        context2.unbindService(serviceConnectionC02030Jg);
                        serviceConnectionC02030Jg.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            interfaceC02100Jn.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }
}
