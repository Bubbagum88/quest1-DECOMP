package com.facebook.g.a;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.ServiceConnection;
import android.content.res.AssetManager;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.g.c.a;
import java.io.BufferedReader;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStreamReader;
import java.lang.reflect.InvocationTargetException;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.CountDownLatch;

/* loaded from: classes.dex */
public final class a {
    public final Handler a;
    public final Context b;
    final String f;
    private final String h = "SERVICE_RESPONSE_RECEIVED";
    private final String i = "BEFORE_SERVICE_REQUEST_SENT";
    private final String j = "FAILURE_CAUSE";
    private final String k = "FUNCTION_NAME";
    private final String l = "VALUE_SOURCE";
    private final String m = "EXTRA";
    public com.facebook.quicklog.b d = null;
    public final Map e = new HashMap();
    public c g = new com.facebook.g.a.b(this);
    public final f c = new f();

    /* renamed from: com.facebook.g.a.a$a, reason: collision with other inner class name */
    class ServiceConnectionC0007a implements ServiceConnection {
        final CountDownLatch a;
        final String b;
        volatile com.facebook.g.c.a c;

        private ServiceConnectionC0007a(String str) {
            this.a = new CountDownLatch(1);
            this.b = str;
        }

        /* synthetic */ ServiceConnectionC0007a(a aVar, String str, byte b) {
            this(str);
        }

        public final void a() {
            com.facebook.c.a.b.a("MobileConfigBaseClient", "disconnect()");
            a.this.b.unbindService(this);
            this.c = null;
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            this.c = null;
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
            this.c = a.AbstractBinderC0008a.a(iBinder);
            this.a.countDown();
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
            this.c = null;
        }
    }

    public static class b extends ContentObserver {
        private final String a;
        private final com.facebook.g.b.a b;

        public b(Handler handler, String str, com.facebook.g.b.a aVar) {
            super(handler);
            this.a = str;
            this.b = aVar;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            super.onChange(z);
            this.b.a(this.a);
        }
    }

    public interface c {
        int a(String str);
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class d {
        public static final int a = 1;
        public static final int b = 2;
        public static final int c = 3;
        public static final int d = 4;
        private static final /* synthetic */ int[] e = {a, b, c, d};

        public static int[] values$320a8c85() {
            return (int[]) e.clone();
        }
    }

    public a(String str, Context context) {
        this.b = context;
        this.f = str;
        this.a = new Handler(this.b.getMainLooper());
    }

    private Cursor a(String str, String str2, String str3, com.facebook.f.a.a aVar, Map map) {
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.b.getContentResolver().acquireUnstableContentProviderClient(com.facebook.g.d.a.b);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    com.facebook.c.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return null;
                }
                Cursor query = acquireUnstableContentProviderClient.query(a(com.facebook.g.d.a.b.buildUpon().appendQueryParameter("query_param_request_value_source", aVar.d ? "request_value_source" : com.oculus.d.a.a.e).build(), map), new String[]{str3, str2}, str, new String[0], null);
                if (query != null && query.moveToFirst()) {
                    acquireUnstableContentProviderClient.close();
                    return query;
                }
                com.facebook.c.a.b.b("MobileConfigBaseClient", "no results returned for %s", str);
                acquireUnstableContentProviderClient.close();
                return null;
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
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }

    private Uri a(Uri uri, Map map) {
        HashMap hashMap = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            hashMap.put(str, uri.getQueryParameter(str));
        }
        hashMap.put("session_info_package_name", this.b.getPackageName());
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

    @SuppressLint({"CatchGeneralException"})
    public static void a(Closeable closeable) {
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

    public final double a(String str, double d2, com.facebook.f.a.a aVar, Map map) {
        try {
            if (str.isEmpty()) {
                this.c.a("getDouble", str, false, com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                aVar.e = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.d != null) {
                    com.facebook.f.a.b bVar = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return d2;
            }
            com.facebook.f.a.a b2 = aVar.b();
            Cursor a = a(str, Double.toString(d2), "double", b2, map);
            if (a == null) {
                this.c.a("getDouble", str, false, com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND.toString());
                b2.e = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                if (this.d != null) {
                    com.facebook.f.a.b bVar2 = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                }
                a(a);
                return d2;
            }
            double d3 = a.getDouble(0);
            com.facebook.f.a.b a2 = com.facebook.f.a.b.a(a.getInt(1));
            b2.e = a2;
            this.c.a("getDouble", str, true, b2.e.toString());
            if (this.d != null) {
                int i = a2.l;
            }
            a(a);
            return d3;
        } catch (Exception e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Cannot retrieve MC value", (Throwable) e);
            return d2;
        } finally {
            a((Closeable) null);
        }
    }

    public final long a(String str, long j, com.facebook.f.a.a aVar, Map map) {
        try {
            if (str.isEmpty()) {
                this.c.a("getLong", str, false, com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                aVar.e = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.d != null) {
                    com.facebook.f.a.b bVar = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return j;
            }
            com.facebook.f.a.a b2 = aVar.b();
            Cursor a = a(str, Long.toString(j), "long", b2, map);
            if (a == null) {
                this.c.a("getLong", str, false, com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND.toString());
                b2.e = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                if (this.d != null) {
                    com.facebook.f.a.b bVar2 = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                }
                a(a);
                return j;
            }
            long j2 = a.getLong(0);
            com.facebook.f.a.b a2 = com.facebook.f.a.b.a(a.getInt(1));
            b2.e = a2;
            this.c.a("getLong", str, true, b2.e.toString());
            if (this.d != null) {
                int i = a2.l;
            }
            a(a);
            return j2;
        } catch (Exception e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Cannot retrieve MC value", (Throwable) e);
            return j;
        } finally {
            a((Closeable) null);
        }
    }

    public final String a() {
        AssetManager assets = this.b.getAssets();
        StringBuilder sb = new StringBuilder();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(assets.open("params_map.txt")));
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        bufferedReader.close();
                        return sb.toString();
                    }
                    sb.append(readLine);
                    sb.append('\n');
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        } catch (IOException e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "IOException while trying to read params map", (Throwable) e);
            return null;
        }
    }

    public final String a(String str, String str2, com.facebook.f.a.a aVar, Map map) {
        try {
            if (str.isEmpty()) {
                this.c.a("getString", str, false, com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                aVar.e = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.d != null) {
                    com.facebook.f.a.b bVar = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return str2;
            }
            com.facebook.f.a.a b2 = aVar.b();
            Cursor a = a(str, str2, "string", b2, map);
            if (a == null) {
                this.c.a("getString", str, false, com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND.toString());
                b2.e = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                if (this.d != null) {
                    com.facebook.f.a.b bVar2 = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                if (this.d != null) {
                    com.facebook.f.a.b bVar3 = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                }
                a(a);
                return str2;
            }
            String string = a.getString(0);
            com.facebook.f.a.b a2 = com.facebook.f.a.b.a(a.getInt(1));
            b2.e = a2;
            this.c.a("getString", str, true, b2.e.toString());
            if (this.d != null) {
                int i = a2.l;
            }
            a(a);
            return string;
        } catch (Exception e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Cannot retrieve MC value", (Throwable) e);
            return str2;
        } finally {
            a((Closeable) null);
        }
    }

    public final Map a(String[] strArr, Map map) {
        String str;
        HashMap hashMap = new HashMap();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.b.getContentResolver().acquireUnstableContentProviderClient(com.facebook.g.d.a.j);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    com.facebook.c.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return hashMap;
                }
                Cursor query = acquireUnstableContentProviderClient.query(a(com.facebook.g.d.a.j, map), strArr, com.oculus.d.a.a.e, new String[0], null);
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
                                com.facebook.f.a.b bVar = com.facebook.f.a.b.UNKNOWN;
                                String string7 = query.getString(6);
                                if (string7 != null) {
                                    try {
                                        bVar = com.facebook.f.a.b.a(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                com.facebook.f.a.b bVar2 = bVar;
                                if (string2 == null) {
                                    com.facebook.c.a.b.b("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    if (string6 == null) {
                                        com.facebook.c.a.b.b("MobileConfigBaseClient", "Null query passed for config param %s", string);
                                        str = string;
                                    } else {
                                        str = string6;
                                    }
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
                                                com.facebook.c.a.b.b("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            } else {
                                                obj = Double.valueOf(Double.parseDouble(string3));
                                            }
                                        }
                                        Object obj2 = obj;
                                        hashMap.put(string, bVar2 == null ? new h(parseInt, parseBoolean, obj2, string4, str) : new h(parseInt, parseBoolean, obj2, string4, str, bVar2));
                                    } catch (NumberFormatException unused2) {
                                        com.facebook.c.a.b.b("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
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
                            } catch (Throwable unused3) {
                            }
                        }
                        throw th;
                    }
                }
                com.facebook.c.a.b.b("MobileConfigBaseClient", "no results returned for queryString %s", TextUtils.join(",", strArr));
                if (this.d != null) {
                    com.facebook.f.a.b bVar3 = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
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
                    } catch (Throwable unused4) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            return hashMap;
        }
    }

    public final void a(com.facebook.g.b.b bVar, String str, Map map) {
        String a = a();
        if (a == null) {
            bVar.a("Can't fetch client params_map.txt");
            return;
        }
        String b2 = b();
        Uri withAppendedPath = Uri.withAppendedPath(com.facebook.g.d.a.c, b2);
        com.facebook.g.a.c cVar = new com.facebook.g.a.c(this, new Handler(this.b.getMainLooper()), withAppendedPath, bVar);
        try {
            this.b.getContentResolver().registerContentObserver(withAppendedPath, false, cVar);
            this.b.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.g.d.a.d, b2), false, cVar);
            this.b.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.g.d.a.e, b2), false, cVar);
            this.b.getContentResolver().registerContentObserver(Uri.withAppendedPath(com.facebook.g.d.a.f, b2), false, cVar);
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            a(new com.facebook.g.a.d(this, bVar, a, map));
        } catch (SecurityException e) {
            bVar.a(e.getMessage());
        }
    }

    public final boolean a(String str, boolean z, com.facebook.f.a.a aVar, Map map) {
        try {
            if (str.isEmpty()) {
                this.c.a("getBoolean", str, false, com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                aVar.e = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.d != null) {
                    com.facebook.f.a.b bVar = com.facebook.f.a.b.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return z;
            }
            com.facebook.f.a.a b2 = aVar.b();
            Cursor a = a(str, Boolean.toString(z), "bool", b2, map);
            if (a == null) {
                this.c.a("getBoolean", str, false, com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND.toString());
                b2.e = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                if (this.d != null) {
                    com.facebook.f.a.b bVar2 = com.facebook.f.a.b.DEFAULT__SERVICE_NOT_FOUND;
                }
                a(a);
                return z;
            }
            boolean z2 = a.getInt(0) > 0;
            com.facebook.f.a.b a2 = com.facebook.f.a.b.a(a.getInt(1));
            b2.e = a2;
            a.close();
            this.c.a("getBoolean", str, true, b2.e.toString());
            if (this.d != null) {
                int i = a2.l;
            }
            a(a);
            return z2;
        } catch (Exception e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Cannot retrieve MC value", (Throwable) e);
            return z;
        } finally {
            a((Closeable) null);
        }
    }

    public String b() {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return this.b.getPackageName();
        }
    }
}
