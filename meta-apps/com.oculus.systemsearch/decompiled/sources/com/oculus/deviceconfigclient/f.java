package com.oculus.deviceconfigclient;

import android.content.ContentProviderClient;
import android.content.Context;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.g.a.a;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.d;
import com.oculus.deviceconfigclient.l;
import com.oculus.deviceconfigclient.shared.a;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class f {
    protected final Context a;
    protected Map b;
    private final com.facebook.g.a.a f;
    private final com.facebook.f.a.a g;
    private final j h;
    private final Map i;
    private final AtomicBoolean j;
    private final d l;
    private boolean m;
    private com.oculus.deviceconfigclient.d n;
    private final Object o;
    private com.oculus.deviceconfigclient.a p;
    private String q;
    private final Object r;
    private Set s;
    private Set t;
    private Set u;
    private a v;
    private int w;
    private final Map x;
    private static final AtomicInteger k = new AtomicInteger();
    protected static final Boolean c = Boolean.FALSE;
    protected static final Double d = Double.valueOf(0.0d);
    protected static final Long e = 0L;

    class a {
        final C0021f a = new C0021f(0);
        final AtomicBoolean b = new AtomicBoolean(false);
        private final Thread d;

        public a() {
            f.a(f.this, "StartThread - ParamsToPrefetch: ", f.this.u);
            f.a(f.this, "StartThread - LogExposure: ", f.this.s);
            f.a(f.this, "StartThread - LogExposureSessionless: ", f.this.t);
            this.d = f.this.new b(this);
            this.d.setName("DeviceConfig-AsyncFetch");
            this.d.start();
        }

        private int a(String str, Map map, Object obj) {
            if (f.this.n == null) {
                return c.c;
            }
            l a = f.this.a(map, str);
            if (a == null || !a.c) {
                return c.b;
            }
            if (a.b != null) {
                return c.c;
            }
            Object a2 = a.a();
            if (a2 == null) {
                com.oculus.deviceconfigclient.shared.a.e(f.this.a, "Current value is null", str);
                return c.c;
            }
            if (!a2.equals(obj) && f.this.n.a(str, a2, obj) == d.a.a) {
                return c.a;
            }
            return c.c;
        }

        private boolean a(Set set) {
            int a;
            f fVar;
            Map map;
            Object valueOf;
            if (set.isEmpty()) {
                return false;
            }
            String[] strArr = new String[set.size()];
            set.toArray(strArr);
            Map a2 = f.this.f.a(strArr, f.this.x);
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            for (Map.Entry entry : a2.entrySet()) {
                String str = (String) entry.getKey();
                com.facebook.g.a.h hVar = (com.facebook.g.a.h) entry.getValue();
                String str2 = hVar.e;
                if (set.contains(str2)) {
                    hashSet.add(str);
                    hashSet2.add(str2);
                }
                Object obj = hVar.c;
                if (obj == null) {
                    com.oculus.deviceconfigclient.shared.a.a(f.this.a, "ConfigParam fetched a null. Skipping.", str);
                } else {
                    String str3 = hVar.d;
                    boolean z = hVar.b;
                    int i = hVar.a;
                    if (i == 1) {
                        a = a(str, f.this.p.a, obj);
                        fVar = f.this;
                        map = fVar.p.a;
                        valueOf = Boolean.valueOf(((Boolean) obj).booleanValue());
                    } else if (i == 2) {
                        a = a(str, f.this.p.c, obj);
                        fVar = f.this;
                        map = fVar.p.c;
                        valueOf = Long.valueOf(((Long) obj).longValue());
                    } else if (i == 3) {
                        a = a(str, f.this.p.d, obj);
                        fVar = f.this;
                        map = fVar.p.d;
                        valueOf = (String) obj;
                    } else if (i != 4) {
                        com.oculus.deviceconfigclient.shared.a.a(f.this.a, hVar.a);
                    } else {
                        a = a(str, f.this.p.b, obj);
                        fVar = f.this;
                        map = fVar.p.b;
                        valueOf = Double.valueOf(((Double) obj).doubleValue());
                    }
                    fVar.a(map, str, valueOf, a, str3, z);
                }
            }
            if (!set.isEmpty()) {
                if (f.this.n != null) {
                    String[] strArr2 = new String[hashSet.size()];
                    hashSet.toArray(strArr2);
                    f.this.n.a(strArr2);
                }
                if (set.size() != hashSet2.size()) {
                    HashSet hashSet3 = new HashSet(set);
                    hashSet3.removeAll(hashSet2);
                    com.oculus.deviceconfigclient.shared.a.a(f.this.a, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
                }
            }
            return true;
        }

        private boolean a(Set set, boolean z) {
            ContentProviderClient acquireUnstableContentProviderClient;
            if (set.isEmpty()) {
                return false;
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                try {
                    acquireUnstableContentProviderClient = f.this.f.b.getContentResolver().acquireUnstableContentProviderClient(com.facebook.g.d.a.n);
                } catch (RemoteException | SecurityException e) {
                    com.facebook.c.a.b.b("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                if (acquireUnstableContentProviderClient == null) {
                    try {
                        com.facebook.c.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        if (acquireUnstableContentProviderClient != null) {
                        }
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    String[] strArr = new String[1];
                    strArr[0] = z ? "1" : "0";
                    com.facebook.g.a.a.a(acquireUnstableContentProviderClient.query(com.facebook.g.d.a.n, strArr, str, new String[0], null));
                }
                acquireUnstableContentProviderClient.close();
            }
            return true;
        }

        public final void a() {
            C0021f c0021f = this.a;
            Context context = f.this.a;
            long j = f.this.w;
            if (!c0021f.a.get()) {
                try {
                    synchronized (c0021f) {
                        c0021f.wait(j);
                    }
                } catch (InterruptedException unused) {
                    com.oculus.deviceconfigclient.shared.a.c(context, "Signal wait() got interrupted");
                    Thread.currentThread().interrupt();
                }
            }
            c0021f.a.set(false);
        }

        public final boolean b() {
            Set set;
            Set set2;
            Set set3;
            if (!f.this.j.get()) {
                f fVar = f.this;
                f.a(fVar, "Unsubscribed - ParamsToPrefetch: ", fVar.u);
                f fVar2 = f.this;
                f.a(fVar2, "Unsubscribed - LogExposure: ", fVar2.s);
                f fVar3 = f.this;
                f.a(fVar3, "Unsubscribed - LogExposureSessionless: ", fVar3.t);
                return true;
            }
            synchronized (f.this.r) {
                set = f.this.s;
                set2 = f.this.t;
                set3 = f.this.u;
                f.this.s = new HashSet();
                f.this.t = new HashSet();
                f.this.u = new HashSet();
            }
            return a(set3) | a(set, false) | a(set2, true);
        }
    }

    class b extends Thread {
        private final a b;

        public b(a aVar) {
            this.b = aVar;
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x0038, code lost:
        
            com.facebook.c.a.b.a("DeviceConfigClient", "AsyncFetchThread has been idle for a while. Stopping it.");
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r7 = this;
                long r0 = com.oculus.deviceconfigclient.f.a()     // Catch: java.lang.Exception -> L46
            L4:
                boolean r2 = java.lang.Thread.interrupted()     // Catch: java.lang.Exception -> L46
                if (r2 != 0) goto L4e
                com.oculus.deviceconfigclient.f$a r2 = r7.b     // Catch: java.lang.Exception -> L46
                java.util.concurrent.atomic.AtomicBoolean r2 = r2.b     // Catch: java.lang.Exception -> L46
                boolean r2 = r2.get()     // Catch: java.lang.Exception -> L46
                if (r2 != 0) goto L4e
                com.oculus.deviceconfigclient.f$a r2 = r7.b     // Catch: java.lang.Exception -> L46
                boolean r2 = r2.b()     // Catch: java.lang.Exception -> L46
                if (r2 == 0) goto L21
                long r0 = com.oculus.deviceconfigclient.f.a()     // Catch: java.lang.Exception -> L46
                goto L40
            L21:
                long r2 = com.oculus.deviceconfigclient.f.a()     // Catch: java.lang.Exception -> L46
                long r2 = r2 - r0
                r4 = 60000(0xea60, double:2.9644E-319)
                int r6 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                if (r6 <= 0) goto L40
                com.oculus.deviceconfigclient.f r2 = com.oculus.deviceconfigclient.f.this     // Catch: java.lang.Exception -> L46
                com.oculus.deviceconfigclient.f$a r3 = r7.b     // Catch: java.lang.Exception -> L46
                r4 = 1
                boolean r2 = com.oculus.deviceconfigclient.f.a(r2, r3, r4)     // Catch: java.lang.Exception -> L46
                if (r2 == 0) goto L40
                java.lang.String r0 = "DeviceConfigClient"
                java.lang.String r1 = "AsyncFetchThread has been idle for a while. Stopping it."
                com.facebook.c.a.b.a(r0, r1)     // Catch: java.lang.Exception -> L46
                goto L4e
            L40:
                com.oculus.deviceconfigclient.f$a r2 = r7.b     // Catch: java.lang.Exception -> L46
                r2.a()     // Catch: java.lang.Exception -> L46
                goto L4
            L46:
                r0 = move-exception
                com.oculus.deviceconfigclient.f r1 = com.oculus.deviceconfigclient.f.this
                android.content.Context r1 = r1.a
                com.oculus.deviceconfigclient.shared.a.b(r1, r0)
            L4e:
                com.oculus.deviceconfigclient.f r0 = com.oculus.deviceconfigclient.f.this
                com.oculus.deviceconfigclient.f$a r1 = r7.b
                r2 = 0
                com.oculus.deviceconfigclient.f.a(r0, r1, r2)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.f.b.run():void");
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class c {
        public static final int a = 1;
        public static final int b = 2;
        public static final int c = 3;
        private static final /* synthetic */ int[] d = {a, b, c};

        public static int[] values$1515da9() {
            return (int[]) d.clone();
        }
    }

    class d implements com.facebook.g.b.a {
        d() {
        }

        @Override // com.facebook.g.b.a
        public final void a(String str) {
            String[] strArr;
            com.facebook.c.a.b.b("DeviceConfigClient", "Config '%s' updated.", str);
            Set set = (Set) f.this.i.get(str);
            if (set != null) {
                strArr = new String[set.size()];
                int i = 0;
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    strArr[i] = (String) it.next();
                    i++;
                }
            } else {
                com.oculus.deviceconfigclient.shared.a.e(f.this.a, "Config could not be found in params_map.txt", str);
                strArr = null;
            }
            if (strArr != null) {
                f.this.b(strArr);
            }
        }
    }

    public static class e {
        String a = com.oculus.d.a.a.d;
    }

    /* renamed from: com.oculus.deviceconfigclient.f$f, reason: collision with other inner class name */
    static class C0021f {
        final AtomicBoolean a;

        private C0021f() {
            this.a = new AtomicBoolean(false);
        }

        /* synthetic */ C0021f(byte b) {
            this();
        }

        public final void a() {
            this.a.set(true);
            synchronized (this) {
                notifyAll();
            }
        }
    }

    public f(Context context, e eVar) {
        this(context, eVar, null);
    }

    private f(Context context, e eVar, com.facebook.g.a.a aVar) {
        this.i = new HashMap();
        this.j = new AtomicBoolean(false);
        this.l = new d();
        this.m = false;
        this.n = null;
        this.o = new Object();
        this.r = new Object();
        this.s = new HashSet();
        this.t = new HashSet();
        this.u = new HashSet();
        this.v = null;
        this.w = 10000;
        this.x = new HashMap();
        long currentTimeMillis = System.currentTimeMillis();
        this.a = context;
        k.incrementAndGet();
        this.h = new j(context);
        this.f = new com.facebook.g.a.a(eVar.a, context);
        try {
            com.facebook.g.a.a aVar2 = this.f;
            aVar2.c.a = new k(context);
            aVar2.d = null;
            String a2 = this.f.a();
            String str = com.oculus.d.a.a.e;
            a2 = a2 == null ? com.oculus.d.a.a.e : a2;
            if (a2.startsWith("v2,")) {
                String[] split = a2.split("\\r?\\n");
                if (split.length != 0) {
                    String[] split2 = split[0].split(",");
                    if (split2.length >= 2) {
                        str = split2[1];
                    }
                }
            }
            this.q = str;
            this.b = com.facebook.f.b.a.a(a2, 0);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.b(this.a, e2);
            this.q = "##UNKNOWN_VERSION##";
            this.b = new HashMap();
        }
        b();
        this.g = com.facebook.f.a.a.a().b();
        this.p = com.oculus.deviceconfigclient.b.a(context);
        this.x.put("session_info_decorator_client_version", "1");
        com.oculus.deviceconfigclient.shared.a.b(this.a, System.currentTimeMillis() - currentTimeMillis);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public l a(Map map, String str) {
        l lVar;
        synchronized (this.o) {
            lVar = (l) map.get(str);
        }
        if (lVar == null) {
            return null;
        }
        if (lVar.b == null) {
            if (!(lVar.d == l.a.FromService)) {
                return null;
            }
        }
        return lVar;
    }

    private static String a(com.facebook.f.a.a aVar) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE"};
        int i = aVar.e.l;
        return (i < 0 || i >= 7) ? "UNKNOWN" : strArr[i];
    }

    static /* synthetic */ void a(f fVar, String str, Set set) {
    }

    private void a(String str, boolean z) {
        boolean add;
        Set set = z ? this.t : this.s;
        synchronized (this.r) {
            add = set.add(str);
        }
        if (add) {
            c();
        }
    }

    private void a(Map map, String str, Object obj) {
        a(map, str, obj, c.a, null, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void a(Map map, String str, Object obj, int i, String str2, boolean z) {
        l lVar;
        this.p.e = this.q;
        synchronized (this.o) {
            lVar = (l) map.get(str);
            if (lVar == null) {
                lVar = new l();
                map.put(str, lVar);
            }
        }
        int i2 = i.a[i - 1];
        boolean z2 = false;
        if (i2 == 1) {
            z2 = lVar.a(obj, true);
        } else if (i2 == 2) {
            z2 = lVar.a(obj, false);
        } else if (i2 != 3) {
            com.oculus.deviceconfigclient.shared.a.c(this.a, "Incorrect CacheUpdateMode");
        } else {
            z2 = lVar.a(obj);
        }
        if (z2) {
            com.oculus.deviceconfigclient.b.a(this.a, this.p);
        }
        if (str2 != null) {
            lVar.a(str2, z);
        } else {
            lVar.e = true;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0029 A[Catch: all -> 0x0030, TryCatch #0 {, blocks: (B:4:0x0003, B:8:0x000b, B:10:0x0013, B:12:0x001b, B:17:0x0029, B:18:0x002c), top: B:3:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean a(com.oculus.deviceconfigclient.f.a r4, boolean r5) {
        /*
            r3 = this;
            java.lang.Object r0 = r3.r
            monitor-enter(r0)
            com.oculus.deviceconfigclient.f$a r1 = r3.v     // Catch: java.lang.Throwable -> L30
            r2 = 0
            if (r1 != r4) goto L2e
            r4 = 1
            if (r5 == 0) goto L26
            java.util.Set r5 = r3.s     // Catch: java.lang.Throwable -> L30
            boolean r5 = r5.isEmpty()     // Catch: java.lang.Throwable -> L30
            if (r5 == 0) goto L24
            java.util.Set r5 = r3.t     // Catch: java.lang.Throwable -> L30
            boolean r5 = r5.isEmpty()     // Catch: java.lang.Throwable -> L30
            if (r5 == 0) goto L24
            java.util.Set r5 = r3.u     // Catch: java.lang.Throwable -> L30
            boolean r5 = r5.isEmpty()     // Catch: java.lang.Throwable -> L30
            if (r5 == 0) goto L24
            goto L26
        L24:
            r5 = 0
            goto L27
        L26:
            r5 = 1
        L27:
            if (r5 == 0) goto L2e
            r5 = 0
            r3.v = r5     // Catch: java.lang.Throwable -> L30
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L30
            return r4
        L2e:
            monitor-exit(r0)
            return r2
        L30:
            r4 = move-exception
            monitor-exit(r0)
            throw r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.f.a(com.oculus.deviceconfigclient.f$a, boolean):boolean");
    }

    private boolean a(String str, int i) {
        com.facebook.f.b.a aVar = (com.facebook.f.b.a) this.b.get(str);
        if (aVar == null) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, "Can't find param", str);
            return false;
        }
        if (aVar.g == i) {
            return true;
        }
        com.oculus.deviceconfigclient.shared.a.b(this.a, i != 1 ? i != 2 ? i != 3 ? i != 4 ? "Param has an unknown type" : "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean", str);
        return false;
    }

    private l b(Map map, String str) {
        l lVar;
        synchronized (this.o) {
            lVar = (l) map.get(str);
        }
        if (lVar == null) {
            return null;
        }
        if (lVar.b != null) {
            return lVar;
        }
        String str2 = lVar.f;
        if (!lVar.e && !TextUtils.isEmpty(str2)) {
            a(str2, lVar.g);
            lVar.e = true;
        }
        return lVar;
    }

    private String b(String str, int i) {
        String bool;
        if (i == 1) {
            bool = Boolean.toString(i(str).booleanValue());
        } else if (i == 2) {
            bool = Long.toString(k(str).longValue());
        } else if (i == 3) {
            bool = l(str);
        } else if (i != 4) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, i);
            bool = com.oculus.d.a.a.e;
        } else {
            bool = Double.toString(j(str).doubleValue());
        }
        return str + ":" + bool;
    }

    private void b() {
        for (Map.Entry entry : this.b.entrySet()) {
            String str = (String) entry.getKey();
            String str2 = ((com.facebook.f.b.a) entry.getValue()).a;
            Set set = (Set) this.i.get(str2);
            if (set == null) {
                set = new HashSet();
                this.i.put(str2, set);
            }
            set.add(str);
        }
    }

    static /* synthetic */ void b(f fVar) {
        com.facebook.g.b.a aVar;
        if (fVar.f == null) {
            com.facebook.c.a.b.d("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
            return;
        }
        if (fVar.m) {
            com.facebook.c.a.b.c("DeviceConfigClient", "ChangeListeners have been already added.");
            return;
        }
        Iterator it = fVar.i.entrySet().iterator();
        while (it.hasNext()) {
            String str = (String) ((Map.Entry) it.next()).getKey();
            com.facebook.g.a.a aVar2 = fVar.f;
            d dVar = fVar.l;
            synchronized (aVar2.e) {
                if (aVar2.e.containsKey(str)) {
                    for (a.b bVar : (List) aVar2.e.get(str)) {
                        aVar = bVar.b;
                        if (aVar.equals(dVar)) {
                            break;
                        }
                    }
                }
                bVar = null;
                if (bVar != null) {
                    aVar2.c.a("addChangeListener", str, true, "Already added");
                } else {
                    a.b bVar2 = new a.b(aVar2.a, str, dVar);
                    aVar2.b.getContentResolver().registerContentObserver(Uri.withAppendedPath(Uri.withAppendedPath(com.facebook.g.d.a.g, str), aVar2.b()), false, bVar2);
                    boolean z = !(aVar2.e.containsKey(str) && ((List) aVar2.e.get(str)).size() > 0);
                    if (!aVar2.e.containsKey(str)) {
                        aVar2.e.put(str, new ArrayList());
                    }
                    ((List) aVar2.e.get(str)).add(bVar2);
                    if (z) {
                        try {
                            ContentProviderClient acquireUnstableContentProviderClient = aVar2.b.getContentResolver().acquireUnstableContentProviderClient(com.facebook.g.d.a.g);
                            if (acquireUnstableContentProviderClient == null) {
                                try {
                                    com.facebook.c.a.b.d("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                                    aVar2.c.a("addChangeListener", str, false, "Service not found");
                                    if (acquireUnstableContentProviderClient != null) {
                                        acquireUnstableContentProviderClient.close();
                                    }
                                } catch (Throwable th) {
                                    if (acquireUnstableContentProviderClient != null) {
                                        try {
                                            acquireUnstableContentProviderClient.close();
                                        } catch (Throwable unused) {
                                        }
                                    }
                                    throw th;
                                }
                            } else {
                                com.facebook.g.a.a.a(acquireUnstableContentProviderClient.query(com.facebook.g.d.a.g, new String[0], str, new String[0], aVar2.b()));
                                aVar2.c.a("addChangeListener", str, true, com.oculus.d.a.a.e);
                                acquireUnstableContentProviderClient.close();
                            }
                        } catch (RemoteException | SecurityException e2) {
                            aVar2.c.a("addChangeListener", str, false, "Service not running");
                            com.facebook.c.a.b.b("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
                        }
                    } else {
                        aVar2.c.a("addChangeListener", str, true, "Already added in server");
                    }
                }
            }
        }
        fVar.m = true;
    }

    private void c() {
        a aVar;
        synchronized (this.r) {
            if (this.v == null) {
                this.v = new a();
            }
            aVar = this.v;
        }
        aVar.a.a();
    }

    static /* synthetic */ void c(f fVar) {
        boolean addAll;
        HashSet hashSet = new HashSet();
        for (Map.Entry entry : fVar.b.entrySet()) {
            hashSet.add(fVar.b((String) entry.getKey(), ((com.facebook.f.b.a) entry.getValue()).g));
        }
        synchronized (fVar.r) {
            addAll = fVar.u.addAll(hashSet);
        }
        if (addAll) {
            fVar.c();
        }
    }

    private void c(String[] strArr) {
        boolean addAll;
        if (this.b.isEmpty()) {
            com.oculus.deviceconfigclient.shared.a.c(this.a, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        HashSet hashSet = new HashSet();
        for (String str : strArr) {
            com.facebook.f.b.a aVar = (com.facebook.f.b.a) this.b.get(str);
            if (aVar != null) {
                str = b(str, aVar.g);
            } else {
                com.oculus.deviceconfigclient.shared.a.a(this.a, "Expected to fail with getMultiple()", str);
            }
            hashSet.add(str);
        }
        synchronized (this.r) {
            addAll = this.u.addAll(hashSet);
        }
        if (addAll) {
            c();
        }
    }

    public final void a(String... strArr) {
        b(strArr);
    }

    public final boolean a(com.oculus.deviceconfigclient.d dVar) {
        if (this.j.get()) {
            com.facebook.c.a.b.c("DeviceConfigClient", "Subscribe() already called");
            return false;
        }
        try {
            this.n = dVar;
            g gVar = new g(this, System.currentTimeMillis(), dVar);
            if (this.f == null) {
                return true;
            }
            this.f.g = new h(this);
            this.f.a(gVar, null, this.x);
            return true;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, e2);
            dVar.a("subscribe() threw an exception");
            return false;
        }
    }

    final void b(String[] strArr) {
        try {
            c(strArr);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.b(this.a, e2);
        }
    }

    protected abstract Boolean i(String str);

    protected abstract Double j(String str);

    protected abstract Long k(String str);

    protected abstract String l(String str);

    protected final boolean m(String str) {
        try {
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 1)) {
                return c.booleanValue();
            }
            l b2 = b(this.p.a, str);
            if (b2 == null) {
                return i(str).booleanValue();
            }
            Boolean bool = (Boolean) b2.a();
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.BOOLEAN, str, bool, b2.b != null ? "OVERRIDDEN" : "CACHED", System.currentTimeMillis() - currentTimeMillis);
            if (bool == null) {
                bool = i(str);
            }
            return bool.booleanValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.BOOLEAN, str, e2);
            return i(str).booleanValue();
        }
    }

    protected final double n(String str) {
        try {
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 4)) {
                return d.doubleValue();
            }
            l b2 = b(this.p.b, str);
            if (b2 == null) {
                return j(str).doubleValue();
            }
            Double d2 = (Double) b2.a();
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DOUBLE, str, d2, b2.b != null ? "OVERRIDDEN" : "CACHED", System.currentTimeMillis() - currentTimeMillis);
            if (d2 == null) {
                d2 = j(str);
            }
            return d2.doubleValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DOUBLE, str, e2);
            return j(str).doubleValue();
        }
    }

    protected final long o(String str) {
        try {
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 2)) {
                return e.longValue();
            }
            l b2 = b(this.p.c, str);
            if (b2 == null) {
                return k(str).longValue();
            }
            Long l = (Long) b2.a();
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.LONG, str, l, b2.b != null ? "OVERRIDDEN" : "CACHED", System.currentTimeMillis() - currentTimeMillis);
            if (l == null) {
                l = k(str);
            }
            return l.longValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.LONG, str, e2);
            return k(str).longValue();
        }
    }

    protected final String p(String str) {
        try {
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 3)) {
                return com.oculus.d.a.a.e;
            }
            l b2 = b(this.p.d, str);
            if (b2 == null) {
                return l(str);
            }
            String str2 = (String) b2.a();
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.STRING, str, str2, b2.b != null ? "OVERRIDDEN" : "CACHED", System.currentTimeMillis() - currentTimeMillis);
            return str2 != null ? str2 : l(str);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.STRING, str, e2);
            return l(str);
        }
    }

    protected final boolean q(String str) {
        Boolean bool;
        try {
            if (!this.j.get()) {
                com.oculus.deviceconfigclient.shared.a.b(this.a, String.format("Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", str));
                return m(str);
            }
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 1)) {
                return c.booleanValue();
            }
            l a2 = a(this.p.a, str);
            if (a2 != null && (bool = (Boolean) a2.a()) != null) {
                com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_BOOLEAN, str, bool, a2.b != null ? "OVERRIDDEN" : "SERVICE_CACHED", System.currentTimeMillis() - currentTimeMillis);
                return bool.booleanValue();
            }
            boolean booleanValue = i(str).booleanValue();
            if (this.f == null) {
                return booleanValue;
            }
            boolean a3 = this.f.a(str, booleanValue, this.g, this.x);
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_BOOLEAN, str, Boolean.valueOf(a3), a(this.g), System.currentTimeMillis() - currentTimeMillis);
            a(this.p.a, str, Boolean.valueOf(a3));
            return a3;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_BOOLEAN, str, e2);
            return i(str).booleanValue();
        }
    }

    protected final double r(String str) {
        Double d2;
        try {
            if (!this.j.get()) {
                com.oculus.deviceconfigclient.shared.a.b(this.a, String.format("Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", str));
                return n(str);
            }
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 4)) {
                return d.doubleValue();
            }
            l a2 = a(this.p.b, str);
            if (a2 != null && (d2 = (Double) a2.a()) != null) {
                com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_DOUBLE, str, d2, a2.b != null ? "OVERRIDDEN" : "SERVICE_CACHED", System.currentTimeMillis() - currentTimeMillis);
                return d2.doubleValue();
            }
            double doubleValue = j(str).doubleValue();
            if (this.f == null) {
                return doubleValue;
            }
            double a3 = this.f.a(str, doubleValue, this.g, this.x);
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_DOUBLE, str, Double.valueOf(a3), a(this.g), System.currentTimeMillis() - currentTimeMillis);
            a(this.p.b, str, Double.valueOf(a3));
            return a3;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_DOUBLE, str, e2);
            return j(str).doubleValue();
        }
    }

    protected final long s(String str) {
        Long l;
        try {
            if (!this.j.get()) {
                com.oculus.deviceconfigclient.shared.a.b(this.a, String.format("Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", str));
                return o(str);
            }
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 2)) {
                return e.longValue();
            }
            l a2 = a(this.p.c, str);
            if (a2 != null && (l = (Long) a2.a()) != null) {
                com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_LONG, str, l, a2.b != null ? "OVERRIDDEN" : "SERVICE_CACHED", System.currentTimeMillis() - currentTimeMillis);
                return l.longValue();
            }
            long longValue = k(str).longValue();
            if (this.f == null) {
                return longValue;
            }
            long a3 = this.f.a(str, longValue, this.g, this.x);
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_LONG, str, Long.valueOf(a3), a(this.g), System.currentTimeMillis() - currentTimeMillis);
            a(this.p.c, str, Long.valueOf(a3));
            return a3;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_LONG, str, e2);
            return k(str).longValue();
        }
    }

    protected final String t(String str) {
        String str2;
        try {
            if (!this.j.get()) {
                com.oculus.deviceconfigclient.shared.a.b(this.a, String.format("Calling getDeviceString(%s) when not subscribed. Return value from local cache.", str));
                return p(str);
            }
            long currentTimeMillis = System.currentTimeMillis();
            if (!a(str, 3)) {
                return com.oculus.d.a.a.e;
            }
            l a2 = a(this.p.d, str);
            if (a2 != null && (str2 = (String) a2.a()) != null) {
                com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_STRING, str, str2, a2.b != null ? "OVERRIDDEN" : "SERVICE_CACHED", System.currentTimeMillis() - currentTimeMillis);
                return str2;
            }
            String l = l(str);
            if (this.f == null) {
                return l;
            }
            String a3 = this.f.a(str, l, this.g, this.x);
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_STRING, str, a3, a(this.g), System.currentTimeMillis() - currentTimeMillis);
            a(this.p.d, str, a3);
            return a3;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.a(this.a, a.b.DEVICE_STRING, str, e2);
            return l(str);
        }
    }
}
