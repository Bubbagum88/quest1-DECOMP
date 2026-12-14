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
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* renamed from: X.0di, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02740di {
    public final Context A01;
    public final Handler A02;
    public final String A04;
    public final Map<String, List<C02710df>> A05 = AnonymousClass001.A0p();
    public InterfaceC02720dg A00 = new InterfaceC02720dg() { // from class: X.0r6
        @Override // kotlin.InterfaceC02720dg
        public final EnumC02730dh pickServiceAPI(String str) {
            return EnumC02730dh.WITH_PROCESS_NAME_AND_PID;
        }
    };
    public final C02750dj A03 = new C02750dj();

    public static Cursor A00(C0d4 c0d4, C02740di c02740di, String str, String str2, @Nullable String str3, Map map) {
        Closeable closeable = null;
        try {
            ContentResolver contentResolver = c02740di.A01.getContentResolver();
            Uri uri = C02850e4.A03;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                try {
                    if (acquireUnstableContentProviderClient == null) {
                        C0P1.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        return null;
                    }
                    Cursor query = acquireUnstableContentProviderClient.query(A01(uri.buildUpon().appendQueryParameter("query_param_request_value_source", c0d4.A01 ? "request_value_source" : "").build(), c02740di, map), new String[]{str3, str2}, str, new String[0], null);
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
                    C0P1.A0A("MobileConfigBaseClient", "no results returned for %s", str);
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
                    C0P1.A04("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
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
    public static C02710df A02(C02740di c02740di, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        Map<String, List<C02710df>> map = c02740di.A05;
        if (!map.containsKey(str)) {
            return null;
        }
        for (C02710df c02710df : AnonymousClass001.A0u(str, map)) {
            if (c02710df.A00.equals(changeListener)) {
                return c02710df;
            }
        }
        return null;
    }

    @Nullable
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
                            String byteArrayOutputStream2 = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            open.close();
                            return byteArrayOutputStream2;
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
            C0P1.A01("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0P1.A04("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    public C02740di(Context context, String str) {
        this.A01 = context;
        this.A04 = str;
        this.A02 = new Handler(context.getMainLooper());
    }

    public static Uri A01(Uri uri, @Nullable C02740di c02740di, Map map) {
        HashMap A0p = AnonymousClass001.A0p();
        Iterator<String> it = uri.getQueryParameterNames().iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            A0p.put(A0d, uri.getQueryParameter(A0d));
        }
        A0p.put("session_info_package_name", c02740di.A01.getPackageName());
        A0p.put("session_info_process_name", Application.getProcessName());
        A0p.put("session_info_pid", String.valueOf(Process.myPid()));
        A0p.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            A0p.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        Iterator A0t = AnonymousClass001.A0t(A0p);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            clearQuery.appendQueryParameter(AnonymousClass001.A0f(A0w), (String) A0w.getValue());
        }
        return clearQuery.build();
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

    public final void A05(final InterfaceC02770dl interfaceC02770dl, @Nullable final Map map) {
        final String A04 = A04();
        if (A04 == null) {
            interfaceC02770dl.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        String processName = Application.getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(C02850e4.A0E, processName);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.0dZ
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                C02740di c02740di = this;
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    interfaceC02770dl.onMobileConfigSubscribeSuccess();
                    c02740di.A03.A00("subscribe", "", true, "");
                } else {
                    String[] split = uri.getPath().split("/");
                    interfaceC02770dl.onMobileConfigSubscribeFailure(split[1]);
                    c02740di.A03.A00("subscribe", "", false, split[1]);
                }
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C02850e4.A0C, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C02850e4.A0D, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C02850e4.A0B, processName), false, contentObserver);
            new Thread(new Runnable() { // from class: X.0dc
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                @Override // java.lang.Runnable
                public final void run() {
                    C02740di c02740di = C02740di.this;
                    String str = c02740di.A04;
                    ServiceConnectionC02700de serviceConnectionC02700de = new ServiceConnectionC02700de(c02740di, str);
                    ComponentName componentName = new ComponentName(serviceConnectionC02700de.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    Context context2 = serviceConnectionC02700de.A03.A01;
                    if (!context2.bindService(intent, serviceConnectionC02700de, 5)) {
                        interfaceC02770dl.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (serviceConnectionC02700de.A02 == null) {
                            try {
                                serviceConnectionC02700de.A01.await(30L, TimeUnit.SECONDS);
                                if (serviceConnectionC02700de.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                AnonymousClass001.A13();
                            }
                            if (serviceConnectionC02700de.A02 == null) {
                                interfaceC02770dl.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = Application.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        switch (c02740di.A00.pickServiceAPI(str).ordinal()) {
                            case 1:
                                serviceConnectionC02700de.A02.A9T(A04);
                                break;
                            case 2:
                                serviceConnectionC02700de.A02.A9V(A04, processName2, myPid);
                                break;
                            case 3:
                                Map<String, String> map2 = map;
                                if (map2 == null) {
                                    map2 = AnonymousClass001.A0p();
                                }
                                C02740di.A03("session_info_package_name", c02740di.A01.getPackageName(), map2);
                                C02740di.A03("session_info_process_name", processName2, map2);
                                String valueOf = String.valueOf(myPid);
                                C02740di.A03("session_info_pid", valueOf, map2);
                                C02740di.A03("session_info_id", valueOf, map2);
                                serviceConnectionC02700de.A02.A9W(A04, map2);
                                break;
                            default:
                                throw AnonymousClass001.A0N("Unexpected mobile config service version");
                        }
                        context2.unbindService(serviceConnectionC02700de);
                        serviceConnectionC02700de.A02 = null;
                    } catch (Exception e2) {
                        C0P1.A04("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        interfaceC02770dl.onMobileConfigSubscribeFailure(message);
                        context2.unbindService(serviceConnectionC02700de);
                        serviceConnectionC02700de.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            interfaceC02770dl.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }
}
