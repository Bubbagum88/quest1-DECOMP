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
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1WG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1WG {
    public final Context A01;
    public final Handler A02;
    public final Map A05 = AnonymousClass001.A11();
    public C1WR A00 = new C1WR() { // from class: X.1WP
        @Override // X.C1WR
        public final Integer A4s(String str) {
            return AnonymousClass006.A04;
        }
    };
    public final C1MA A03 = new C1MA();
    public final String A04 = "com.oculus.horizon";

    public C1WG(Context context) {
        this.A01 = context;
        this.A02 = new Handler(context.getMainLooper());
    }

    public static Cursor A00(C1Wo c1Wo, C1WG c1wg, String str, String str2, String str3, Map map) {
        Closeable closeable = null;
        try {
            ContentResolver contentResolver = c1wg.A01.getContentResolver();
            Uri uri = C1WK.A03;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                try {
                    if (acquireUnstableContentProviderClient == null) {
                        C0Ki.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        return null;
                    }
                    Cursor query = acquireUnstableContentProviderClient.query(A01(uri.buildUpon().appendQueryParameter("query_param_request_value_source", c1Wo.A01 ? "request_value_source" : "").build(), c1wg, map), new String[]{str3, str2}, str, new String[0], null);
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
                    C0Ki.A0B("MobileConfigBaseClient", "no results returned for %s", str);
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
                    C0Ki.A04("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                    return null;
                }
            } catch (Throwable th2) {
                th = th2;
            }
        } catch (RemoteException | SecurityException e2) {
            e = e2;
        }
    }

    public final String A03() {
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
            C0Ki.A01("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0Ki.A04("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    public static Uri A01(Uri uri, C1WG c1wg, Map map) {
        HashMap A11 = AnonymousClass001.A11();
        Iterator<String> it = uri.getQueryParameterNames().iterator();
        while (it.hasNext()) {
            String A0y = AnonymousClass001.A0y(it);
            A11.put(A0y, uri.getQueryParameter(A0y));
        }
        A11.put("session_info_package_name", c1wg.A01.getPackageName());
        A11.put("session_info_process_name", Application.getProcessName());
        A11.put("session_info_pid", String.valueOf(Process.myPid()));
        A11.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            A11.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        Iterator A0z = AnonymousClass002.A0z(A11);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            clearQuery.appendQueryParameter(AnonymousClass003.A0T(A17), (String) A17.getValue());
        }
        return clearQuery.build();
    }

    public static void A02(String str, String str2, Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A04(final C1WS c1ws, final Map map) {
        final String A03 = A03();
        if (A03 == null) {
            C02000zV.A1N(c1ws, "Can't fetch client params_map.txt");
            return;
        }
        String processName = Application.getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(C1WK.A0E, processName);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.1WI
            /* JADX WARN: Code restructure failed: missing block: B:65:0x0104, code lost:
            
                if (((java.util.List) r9.get(r12)).size() <= 0) goto L38;
             */
            @Override // android.database.ContentObserver
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onChange(boolean r23, android.net.Uri r24) {
                /*
                    Method dump skipped, instructions count: 505
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1WI.onChange(boolean, android.net.Uri):void");
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1WK.A0C, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1WK.A0D, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1WK.A0B, processName), false, contentObserver);
            new Thread(new Runnable() { // from class: X.1WH
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                @Override // java.lang.Runnable
                public final void run() {
                    C1WG c1wg = C1WG.this;
                    String str = c1wg.A04;
                    C1WJ c1wj = new C1WJ(c1wg, str);
                    ComponentName componentName = new ComponentName(c1wj.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    Context context2 = c1wj.A03.A01;
                    if (!context2.bindService(intent, c1wj, 5)) {
                        C02000zV.A1N(c1ws, "Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (c1wj.A02 == null) {
                            try {
                                c1wj.A01.await(30L, TimeUnit.SECONDS);
                                if (c1wj.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                            }
                            if (c1wj.A02 == null) {
                                C02000zV.A1N(c1ws, "Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = Application.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        switch (c1wg.A00.A4s(str).intValue()) {
                            case 1:
                                c1wj.A02.A6O(A03);
                                break;
                            case 2:
                                c1wj.A02.A6W(A03, processName2, myPid);
                                break;
                            case 3:
                                Map map2 = map;
                                if (map2 == null) {
                                    map2 = AnonymousClass001.A11();
                                }
                                C1WG.A02("session_info_package_name", c1wg.A01.getPackageName(), map2);
                                C1WG.A02("session_info_process_name", processName2, map2);
                                String valueOf = String.valueOf(myPid);
                                C1WG.A02("session_info_pid", valueOf, map2);
                                C1WG.A02("session_info_id", valueOf, map2);
                                c1wj.A02.A6a(A03, map2);
                                break;
                            default:
                                throw AnonymousClass000.A0Z("Unexpected mobile config service version");
                        }
                        context2.unbindService(c1wj);
                        c1wj.A02 = null;
                    } catch (Exception e2) {
                        C0Ki.A04("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        C02000zV.A1N(c1ws, message);
                        context2.unbindService(c1wj);
                        c1wj.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            C02000zV.A1N(c1ws, e.getMessage());
        }
    }
}
