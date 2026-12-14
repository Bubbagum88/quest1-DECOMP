package com.facebook.b.a;

import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.b.c.a;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    protected final Context f5a;
    private final Handler b;
    private final String f;
    private com.facebook.d.a.a.a d = null;
    private final Map e = new HashMap();
    private c g = new com.facebook.b.a.b(this);
    private final com.facebook.common.b.a c = new com.facebook.common.b.a();

    /* renamed from: com.facebook.b.a.a$a, reason: collision with other inner class name */
    class ServiceConnectionC0000a implements ServiceConnection {

        /* renamed from: a, reason: collision with root package name */
        private final CountDownLatch f6a;
        private final String b;
        private volatile com.facebook.b.c.a c;

        private ServiceConnectionC0000a(String str) {
            this.f6a = new CountDownLatch(1);
            this.b = str;
        }

        /* synthetic */ ServiceConnectionC0000a(a aVar, String str, byte b) {
            this(str);
        }

        public final boolean a() {
            ComponentName componentName = new ComponentName(this.b, "com.facebook.mobileconfigservice.service.MobileConfigService");
            Intent intent = new Intent();
            intent.setComponent(componentName);
            return a.this.f5a.bindService(intent, this, 5);
        }

        public final void b() {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "disconnect()");
            a.this.f5a.unbindService(this);
            this.c = null;
        }

        public final void c() {
            try {
                this.f6a.await(30L, TimeUnit.SECONDS);
                if (this.c == null) {
                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                }
            } catch (InterruptedException e) {
                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                Thread.currentThread().interrupt();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            this.c = null;
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            this.c = a.AbstractBinderC0001a.a(iBinder);
            this.f6a.countDown();
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            this.c = null;
        }
    }

    static class b extends ContentObserver {

        /* renamed from: a, reason: collision with root package name */
        private final String f7a;
        private final com.facebook.b.b.a b;

        public b(Handler handler, String str, com.facebook.b.b.a aVar) {
            super(handler);
            this.f7a = str;
            this.b = aVar;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            super.onChange(z);
            this.b.a(this.f7a);
        }
    }

    public interface c {
        int a(String str);
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class d {

        /* renamed from: a, reason: collision with root package name */
        public static final int f8a = 1;
        public static final int b = 2;
        public static final int c = 3;
        public static final int d = 4;
        private static final /* synthetic */ int[] e = {1, 2, 3, 4};

        public static int[] a() {
            return (int[]) e.clone();
        }
    }

    public a(String str, Context context) {
        this.f5a = context;
        this.f = str;
        this.b = new Handler(this.f5a.getMainLooper());
    }

    private Uri a(Uri uri, Map map) {
        HashMap hashMap = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            hashMap.put(str, uri.getQueryParameter(str));
        }
        hashMap.put("session_info_package_name", this.f5a.getPackageName());
        hashMap.put("session_info_process_name", b());
        hashMap.put("session_info_pid", String.valueOf(Process.myPid()));
        hashMap.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            hashMap.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : hashMap.entrySet()) {
            clearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return clearQuery.build();
    }

    static /* synthetic */ String a(a aVar, Map map, String str, String str2) {
        if (map.containsKey(str) && map.get(str) != null) {
            return (String) map.get(str);
        }
        map.put(str, str2);
        return null;
    }

    private static void a(Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception unused) {
        }
    }

    protected static void a(Runnable runnable) {
        new Thread(runnable).start();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String b() {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return this.f5a.getPackageName();
        }
    }

    public final String a() {
        try {
            InputStream open = this.f5a.getAssets().open("params_map.txt", 3);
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
            com.facebook.a.a.b.d("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "IOException while trying to read params map", (Throwable) e);
            return null;
        }
    }

    public final Map a(String[] strArr, Uri uri, Map map, String str) {
        HashMap hashMap = new HashMap();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.f5a.getContentResolver().acquireUnstableContentProviderClient(uri);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    com.facebook.a.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return hashMap;
                }
                Cursor query = acquireUnstableContentProviderClient.query(a(uri, map), strArr, "", new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            for (boolean moveToFirst = query.moveToFirst(); moveToFirst; moveToFirst = query.moveToNext()) {
                                String string = query.getString(0);
                                String string2 = query.getString(1);
                                String string3 = query.getString(2);
                                String string4 = query.getString(3);
                                String string5 = query.getString(4);
                                String string6 = query.getString(5);
                                com.facebook.mobileconfig.factory.b bVar = com.facebook.mobileconfig.factory.b.UNKNOWN;
                                String string7 = query.getString(6);
                                if (string7 != null) {
                                    try {
                                        bVar = com.facebook.mobileconfig.factory.b.a(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                com.facebook.mobileconfig.factory.b bVar2 = bVar;
                                if (string2 == null) {
                                    com.facebook.a.a.b.b("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    String str2 = string6 == null ? string != null ? string : "" : string6;
                                    boolean parseBoolean = Boolean.parseBoolean(string5);
                                    try {
                                        int parseInt = Integer.parseInt(string2);
                                        Object obj = string3;
                                        if (parseInt == 1) {
                                            obj = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (parseInt == 2) {
                                            obj = Long.valueOf(Long.parseLong(string3));
                                        } else if (parseInt != 3) {
                                            if (parseInt != 4) {
                                                com.facebook.a.a.b.b("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            } else {
                                                obj = Double.valueOf(Double.parseDouble(string3));
                                            }
                                        }
                                        Object obj2 = obj;
                                        hashMap.put(string, bVar2 == null ? new g(parseInt, parseBoolean, obj2, string4, str2) : new g(parseInt, parseBoolean, obj2, string4, str2, bVar2));
                                    } catch (NumberFormatException e) {
                                        com.facebook.a.a.b.b("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.d != null) {
                                hashMap.keySet().toArray(new String[0]);
                            }
                            query.close();
                            acquireUnstableContentProviderClient.close();
                            return hashMap;
                        }
                    } catch (Throwable th) {
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th;
                    }
                }
                com.facebook.a.a.b.b("MobileConfigBaseClient", "no results returned for multipleConfigRequest %s", strArr);
                if (this.d != null) {
                    com.facebook.mobileconfig.factory.b bVar3 = com.facebook.mobileconfig.factory.b.DEFAULT__SERVICE_NOT_FOUND;
                }
                if (query != null) {
                    query.close();
                }
                acquireUnstableContentProviderClient.close();
                return hashMap;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e2) {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            return hashMap;
        }
    }

    public final void a(c cVar) {
        this.g = cVar;
    }

    public final void a(f fVar, com.facebook.d.a.a.a aVar) {
        this.c.a(fVar);
        this.d = null;
    }

    public final void a(com.facebook.b.b.b bVar, String str, Map map) {
        String a2 = a();
        if (a2 == null) {
            bVar.a("Can't fetch client params_map.txt");
            return;
        }
        String b2 = b();
        Uri withAppendedPath = Uri.withAppendedPath(com.facebook.b.d.a.f15a, b2);
        com.facebook.b.a.c cVar = new com.facebook.b.a.c(this, new Handler(this.f5a.getMainLooper()), withAppendedPath, bVar);
        try {
            this.f5a.getContentResolver().registerContentObserver(withAppendedPath, false, cVar);
            this.f5a.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.b.d.a.b, b2), false, cVar);
            this.f5a.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.b.d.a.c, b2), false, cVar);
            this.f5a.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.b.d.a.d, b2), false, cVar);
            com.facebook.a.a.b.b("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            a(new com.facebook.b.a.d(this, bVar, a2, map));
        } catch (SecurityException e) {
            bVar.a(e.getMessage());
        }
    }

    public final void a(String str, com.facebook.b.b.a aVar) {
        ContentProviderClient acquireUnstableContentProviderClient;
        synchronized (this.e) {
            if (this.e.containsKey(str)) {
                for (b bVar : (List) this.e.get(str)) {
                    if (bVar.b.equals(aVar)) {
                        break;
                    }
                }
            }
            bVar = null;
            if (bVar != null) {
                this.c.a("addChangeListener", str, true, "Already added");
                return;
            }
            b bVar2 = new b(this.b, str, aVar);
            try {
                this.f5a.getContentResolver().registerContentObserver(Uri.withAppendedPath(Uri.withAppendedPath(com.facebook.b.d.a.e, str), b()), false, bVar2);
                boolean z = !(this.e.containsKey(str) && ((List) this.e.get(str)).size() > 0);
                if (!this.e.containsKey(str)) {
                    this.e.put(str, new ArrayList());
                }
                ((List) this.e.get(str)).add(bVar2);
                if (!z) {
                    this.c.a("addChangeListener", str, true, "Already added in server");
                    return;
                }
                try {
                    acquireUnstableContentProviderClient = this.f5a.getContentResolver().acquireUnstableContentProviderClient(com.facebook.b.d.a.e);
                    try {
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (RemoteException | SecurityException e) {
                    this.c.a("addChangeListener", str, false, "Service not running");
                    com.facebook.a.a.b.a("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                if (acquireUnstableContentProviderClient != null) {
                    a(acquireUnstableContentProviderClient.query(com.facebook.b.d.a.e, new String[0], str, new String[0], b()));
                    this.c.a("addChangeListener", str, true, "");
                    acquireUnstableContentProviderClient.close();
                } else {
                    com.facebook.a.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    this.c.a("addChangeListener", str, false, "Service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                }
            } catch (SecurityException e2) {
                this.c.a("addChangeListener", str, false, "Service not running");
                com.facebook.a.a.b.a("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", (Throwable) e2);
            }
        }
    }

    public final void a(String str, boolean z) {
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.f5a.getContentResolver().acquireUnstableContentProviderClient(com.facebook.b.d.a.g);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    com.facebook.a.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? "1" : "0";
                a(acquireUnstableContentProviderClient.query(com.facebook.b.d.a.g, strArr, str, new String[0], null));
                acquireUnstableContentProviderClient.close();
            } catch (Throwable th) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }
}
