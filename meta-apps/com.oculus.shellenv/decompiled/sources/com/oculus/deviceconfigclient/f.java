package com.oculus.deviceconfigclient;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.b.a.a;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.d;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public abstract class f {

    /* renamed from: a, reason: collision with root package name */
    protected static boolean f99a = false;
    private ScheduledExecutorService A;
    private final long B;
    protected final Context b;
    protected Map c;
    private final com.facebook.b.a.a g;
    private final long h;
    private final Map i;
    private boolean j;
    private final AtomicBoolean k;
    private final d m;
    private boolean n;
    private com.oculus.deviceconfigclient.d o;
    private com.oculus.deviceconfigclient.a.a.a p;
    private final Object q;
    private com.oculus.deviceconfigclient.a r;
    private String s;
    private final Object t;
    private Set u;
    private Set v;
    private Set w;
    private b x;
    private long y;
    private final Map z;
    private static final AtomicInteger l = new AtomicInteger();
    protected static final Boolean d = Boolean.FALSE;
    protected static final Double e = Double.valueOf(0.0d);
    protected static final Long f = 0L;

    class a implements a.c {
        a() {
        }

        /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
        /* JADX WARN: Removed duplicated region for block: B:9:0x002f  */
        @Override // com.facebook.b.a.a.c
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final int a(java.lang.String r6) {
            /*
                r5 = this;
                java.lang.String r0 = "DeviceConfigClient"
                r1 = -1
                com.oculus.deviceconfigclient.f r2 = com.oculus.deviceconfigclient.f.this     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                android.content.Context r2 = r2.b     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                android.content.pm.PackageManager r2 = r2.getPackageManager()     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                if (r2 == 0) goto L2d
                r3 = 0
                android.content.pm.PackageInfo r6 = r2.getPackageInfo(r6, r3)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                java.lang.String r6 = r6.versionName     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                java.lang.String r2 = "\\."
                r4 = 2
                java.lang.String[] r6 = r6.split(r2, r4)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                r6 = r6[r3]     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                int r6 = java.lang.Integer.parseInt(r6)     // Catch: java.lang.NumberFormatException -> L23 android.content.pm.PackageManager.NameNotFoundException -> L27
                r1 = r6
                goto L2d
            L23:
                r6 = move-exception
                java.lang.String r2 = "Cannot parse mobile config service app version"
                goto L2a
            L27:
                r6 = move-exception
                java.lang.String r2 = "Cannot find mobile config service app version"
            L2a:
                com.facebook.a.a.b.a(r0, r6, r2)
            L2d:
                if (r1 >= 0) goto L32
                int r6 = com.facebook.b.a.a.d.f8a
                return r6
            L32:
                r6 = 24
                if (r1 >= r6) goto L39
                int r6 = com.facebook.b.a.a.d.b
                return r6
            L39:
                r6 = 30
                if (r1 >= r6) goto L40
                int r6 = com.facebook.b.a.a.d.c
                return r6
            L40:
                int r6 = com.facebook.b.a.a.d.d
                return r6
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.f.a.a(java.lang.String):int");
        }
    }

    class b implements Runnable {

        /* renamed from: a, reason: collision with root package name */
        private final ScheduledExecutorService f101a;

        public b(ScheduledExecutorService scheduledExecutorService) {
            this.f101a = scheduledExecutorService;
        }

        private int a(String str, Map map, Object obj, String str2) {
            if (f.this.o == null) {
                return c.c;
            }
            p a2 = f.this.a(map, str);
            if (a2 == null || !a2.f()) {
                if (f.f99a) {
                    com.facebook.a.a.b.a("DeviceConfigClient", "Config param '%s' value not already set or returned. Update in memory state now.", str);
                }
                return c.b;
            }
            Object a3 = a2.a();
            if (a3 == null) {
                com.oculus.deviceconfigclient.shared.a.c.f(f.this.b, "Current value is null", str);
                return c.c;
            }
            String k = a2.k();
            if (a3.equals(obj) && TextUtils.equals(k, str2)) {
                if (f.f99a) {
                    com.facebook.a.a.b.a("DeviceConfigClient", "Config param '%s' previous and new values are equal. Update serialization only.", str);
                }
                return c.c;
            }
            com.oculus.deviceconfigclient.d unused = f.this.o;
            if (d.a.b == d.a.f98a) {
                if (f.f99a) {
                    com.facebook.a.a.b.a("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated in memory now.", str);
                }
                return c.f102a;
            }
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated at the next start.", str);
            }
            return c.c;
        }

        private boolean a(Set set) {
            boolean z;
            int a2;
            f fVar;
            Map a3;
            Object valueOf;
            Object obj;
            char c = 0;
            if (set.isEmpty()) {
                return false;
            }
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Prefetching asynchronously (%d) params : %s", Integer.valueOf(set.size()), TextUtils.join(", ", set));
            }
            String[] strArr = new String[set.size()];
            set.toArray(strArr);
            Map a4 = f.this.g.a(strArr, com.facebook.b.d.a.f, f.this.z, "getMultiple");
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Prefetched (%d) params", Integer.valueOf(a4.size()));
            }
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            boolean z2 = false;
            for (Map.Entry entry : a4.entrySet()) {
                String str = (String) entry.getKey();
                com.facebook.b.a.g gVar = (com.facebook.b.a.g) entry.getValue();
                String e = gVar.e();
                if (set.contains(e)) {
                    hashSet.add(str);
                    hashSet2.add(e);
                }
                Object c2 = gVar.c();
                String d = gVar.d();
                boolean b = gVar.b();
                com.facebook.mobileconfig.factory.b f = gVar.f();
                if (f.f99a) {
                    Object[] objArr = new Object[5];
                    objArr[c] = str;
                    objArr[1] = c2 != null ? c2 : "NULL";
                    objArr[2] = d != null ? d : "NULL";
                    objArr[3] = Boolean.valueOf(b);
                    objArr[4] = f.toString();
                    com.facebook.a.a.b.a("DeviceConfigClient", "ConfigParam %s fetched value: %s - logging id: %s - sessionless: %b - mobileConfigValueSouce: %s", objArr);
                }
                if (c2 == null) {
                    com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, "ConfigParam fetched a null. Skipping.", str);
                } else {
                    switch (k.f111a[f.ordinal()]) {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case g.e /* 5 */:
                        default:
                            z = true;
                            break;
                        case 6:
                        case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                            z = false;
                            break;
                    }
                    if (z) {
                        int a5 = gVar.a();
                        if (a5 == 1) {
                            f fVar2 = f.this;
                            p a6 = fVar2.a(fVar2.r.a(), str);
                            String k = a6 != null ? a6.k() : null;
                            if (j.a(a6, c2, d)) {
                                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, j.a(a6), c2.toString(), k, d, b, f);
                            }
                            a2 = a(str, f.this.r.a(), c2, d);
                            fVar = f.this;
                            a3 = fVar.r.a();
                            valueOf = Boolean.valueOf(((Boolean) c2).booleanValue());
                        } else if (a5 == 2) {
                            f fVar3 = f.this;
                            p a7 = fVar3.a(fVar3.r.c(), str);
                            String k2 = a7 != null ? a7.k() : null;
                            if (j.a(a7, c2, d)) {
                                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, j.a(a7), c2.toString(), k2, d, b, f);
                            }
                            a2 = a(str, f.this.r.c(), c2, d);
                            fVar = f.this;
                            a3 = fVar.r.c();
                            valueOf = Long.valueOf(((Long) c2).longValue());
                        } else if (a5 == 3) {
                            f fVar4 = f.this;
                            p a8 = fVar4.a(fVar4.r.d(), str);
                            String k3 = a8 != null ? a8.k() : null;
                            if (j.a(a8, c2, d)) {
                                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, j.a(a8), c2.toString(), k3, d, b, f);
                            }
                            a2 = a(str, f.this.r.d(), c2, d);
                            fVar = f.this;
                            a3 = fVar.r.d();
                            valueOf = (String) c2;
                        } else if (a5 != 4) {
                            com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, gVar.a());
                        } else {
                            f fVar5 = f.this;
                            p a9 = fVar5.a(fVar5.r.b(), str);
                            String k4 = a9 != null ? a9.k() : null;
                            if (j.a(a9, c2, d)) {
                                obj = c2;
                                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, j.a(a9), c2.toString(), k4, d, b, f);
                            } else {
                                obj = c2;
                            }
                            a2 = a(str, f.this.r.b(), obj, d);
                            fVar = f.this;
                            a3 = fVar.r.b();
                            valueOf = Double.valueOf(((Double) obj).doubleValue());
                        }
                        z2 |= f.a(fVar, a3, str, valueOf, a2, d, b, true);
                    } else {
                        com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, c2.toString(), d, b, f);
                    }
                }
                c = 0;
            }
            if (z2) {
                com.oculus.deviceconfigclient.b.a(f.this.b, f.this.r);
            }
            if (!set.isEmpty()) {
                if (f.this.o != null) {
                    hashSet.toArray(new String[hashSet.size()]);
                    com.oculus.deviceconfigclient.d unused = f.this.o;
                }
                if (set.size() != hashSet2.size()) {
                    HashSet hashSet3 = new HashSet(set);
                    hashSet3.removeAll(hashSet2);
                    com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
                }
            }
            return true;
        }

        private boolean a(Set set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Logging exposure asynchronously for %s: %s", z ? "sessionless" : "session-based", TextUtils.join(", ", set));
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                f.this.g.a(str, z);
                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str, Boolean.valueOf(z));
            }
            return true;
        }

        private boolean b() {
            Set set;
            Set set2;
            Set set3;
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "AsyncWorker: doWork(): start");
            }
            if (!f.this.k.get()) {
                f fVar = f.this;
                fVar.a("Unsubscribed - ParamsToPrefetch: ", fVar.w);
                f fVar2 = f.this;
                fVar2.a("Unsubscribed - LogExposure: ", fVar2.u);
                f fVar3 = f.this;
                fVar3.a("Unsubscribed - LogExposureSessionless: ", fVar3.v);
                return true;
            }
            synchronized (f.this.t) {
                set = f.this.u;
                set2 = f.this.v;
                set3 = f.this.w;
                f.this.u = new HashSet();
                f.this.v = new HashSet();
                f.this.w = new HashSet();
            }
            boolean a2 = a(set3) | a(set, false) | a(set2, true);
            if (f.f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "AsyncWorker: doWork(): end");
            }
            return a2;
        }

        public final void a() {
            this.f101a.schedule(this, f.this.y, TimeUnit.MILLISECONDS);
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                b();
            } catch (Throwable th) {
                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, th);
            }
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class c {

        /* renamed from: a, reason: collision with root package name */
        public static final int f102a = 1;
        public static final int b = 2;
        public static final int c = 3;
        private static final /* synthetic */ int[] d = {1, 2, 3};

        public static int[] a() {
            return (int[]) d.clone();
        }
    }

    class d implements com.facebook.b.b.a {
        d() {
        }

        @Override // com.facebook.b.b.a
        public final void a(String str) {
            String[] strArr;
            com.facebook.a.a.b.a("DeviceConfigClient", "Config '%s' updated.", str);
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
                com.oculus.deviceconfigclient.shared.a.c.f(f.this.b, "Config could not be found in params_map.txt", str);
                strArr = null;
            }
            if (strArr != null) {
                f.this.a(strArr);
            }
        }
    }

    public static class e {

        /* renamed from: a, reason: collision with root package name */
        private String f104a = "com.oculus.horizon";

        public final String a() {
            return this.f104a;
        }
    }

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unexpected branching in enum static init block */
    /* renamed from: com.oculus.deviceconfigclient.f$f, reason: collision with other inner class name */
    static final class EnumC0013f {

        /* renamed from: a, reason: collision with root package name */
        public static final int f105a = 1;
        public static final int b = 2;
    }

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unexpected branching in enum static init block */
    public static final class g {

        /* renamed from: a, reason: collision with root package name */
        public static final int f106a = 1;
        public static final int b = 2;
        public static final int c = 3;
        public static final int d = 4;
        public static final int e = 5;
    }

    class h implements com.facebook.b.b.b {

        /* renamed from: a, reason: collision with root package name */
        private com.oculus.deviceconfigclient.d f107a;
        private long b;

        public h(com.oculus.deviceconfigclient.d dVar, long j) {
            this.f107a = dVar;
            this.b = j;
        }

        @Override // com.facebook.b.b.b
        public final void a() {
            com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, System.currentTimeMillis() - this.b);
            f.this.k.set(true);
            f.b(f.this);
            f.c(f.this);
            this.f107a.a();
        }

        @Override // com.facebook.b.b.b
        public final void a(String str) {
            com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, str);
            this.f107a.b();
        }
    }

    class i implements Runnable {

        /* renamed from: a, reason: collision with root package name */
        private com.facebook.b.b.b f108a;

        public i(com.facebook.b.b.b bVar) {
            this.f108a = bVar;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (f.this.k.get()) {
                    com.facebook.a.a.b.b("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                    f.a(f.this, (ScheduledExecutorService) null);
                    return;
                }
                com.facebook.a.a.b.d("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, "Retry subscribe");
                ScheduledExecutorService scheduledExecutorService = f.this.A;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(f.this.new i(this.f108a), f.this.B, TimeUnit.MILLISECONDS);
                } else {
                    com.oculus.deviceconfigclient.shared.a.c.b(f.this.b, "Null Subscribe Executor");
                }
                f.this.g.a(this.f108a, null, f.this.z);
            } catch (Throwable th) {
                com.oculus.deviceconfigclient.shared.a.c.a(f.this.b, th);
            }
        }
    }

    public f(Context context, e eVar) {
        this(context, eVar, null, new com.facebook.soloader.k());
    }

    private f(Context context, e eVar, com.facebook.b.a.a aVar, com.oculus.deviceconfigclient.a.a.a aVar2) {
        this.i = new HashMap();
        this.k = new AtomicBoolean(false);
        this.m = new d();
        this.n = false;
        this.o = null;
        this.q = new Object();
        this.t = new Object();
        this.u = new HashSet();
        this.v = new HashSet();
        this.w = new HashSet();
        this.x = null;
        this.y = TimeUnit.SECONDS.toMillis(5L);
        this.z = new HashMap();
        this.B = TimeUnit.SECONDS.toMillis(30L);
        com.facebook.a.a.b.a("DeviceConfigClient", "Start to initialize DeviceConfigClient Instance.");
        this.h = System.currentTimeMillis();
        if (f99a) {
            com.facebook.a.a.b.a(2);
        }
        this.b = context.getApplicationContext();
        l.incrementAndGet();
        this.p = aVar2;
        new com.oculus.deviceconfigclient.i(this.b);
        this.g = new com.facebook.b.a.a(eVar.a(), this.b);
        try {
            this.g.a(new n(this.b), (com.facebook.d.a.a.a) null);
            String a2 = this.g.a();
            String str = "";
            a2 = a2 == null ? "" : a2;
            if (a2.startsWith("v2,")) {
                String[] split = a2.split("\\r?\\n");
                if (split.length != 0) {
                    String[] split2 = split[0].split(",");
                    if (split2.length >= 2) {
                        str = split2[1];
                    }
                }
            }
            this.s = str;
            this.c = com.facebook.mobileconfig.a.a.a(a2, 0);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, (Throwable) e2);
            this.s = "##UNKNOWN_VERSION##";
            this.c = new HashMap();
        }
        d();
        com.facebook.mobileconfig.factory.a.a().b();
        this.r = com.oculus.deviceconfigclient.b.a(this.b);
        com.facebook.a.a.b.a("DeviceConfigClient", "Successfully created the MemoryState from the StorageCache.");
        this.z.put("session_info_decorator_client_version", "1");
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Constructor()");
            o oVar = new o();
            oVar.e = true;
            Iterator it = this.r.a(oVar).iterator();
            while (it.hasNext()) {
                com.facebook.a.a.b.a("DeviceConfigClient", (String) it.next());
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public p a(Map map, String str) {
        p pVar;
        synchronized (this.q) {
            pVar = (p) map.get(str);
        }
        if (pVar == null) {
            return null;
        }
        return pVar;
    }

    private p a(Map map, String str, int i2) {
        p pVar;
        synchronized (this.q) {
            pVar = (p) map.get(str);
        }
        if (pVar == null) {
            return null;
        }
        if (i2 == EnumC0013f.f105a && !pVar.i()) {
            return null;
        }
        String k = pVar.k();
        if (!pVar.g() && !TextUtils.isEmpty(k)) {
            if (k == null) {
                throw new NullPointerException();
            }
            if (a(str, k, pVar.j())) {
                pVar.h();
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, str, String.valueOf(pVar.a()), k, Boolean.valueOf(pVar.j()));
            }
        }
        return pVar;
    }

    private Boolean a(String str, long j) {
        Boolean f2 = f(str);
        com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.f123a, str, String.valueOf(f2), System.currentTimeMillis() - j);
        return Boolean.valueOf(this.p.a(str, f2, "DEFAULT_VALUE"));
    }

    private Double a(String str) {
        Double g2;
        Double d2;
        p a2 = a(this.r.b(), str);
        if (a2 != null && (d2 = (Double) a2.a()) != null) {
            if (f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Overridding sample rate %s with cached value %s.", str, d2);
            }
            return d2;
        }
        if (e(str) == g.c && (g2 = g(str)) != null) {
            if (f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "Overriding sample rate %s with default value %s", str, g2);
            }
            return g2;
        }
        if (!f99a) {
            return null;
        }
        com.facebook.a.a.b.a("DeviceConfigClient", "Sample rate %s has no cached or default value.", str);
        return null;
    }

    static /* synthetic */ ScheduledExecutorService a(f fVar, ScheduledExecutorService scheduledExecutorService) {
        fVar.A = null;
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void a(String str, Set set) {
        String join;
        if (f99a) {
            synchronized (this.t) {
                join = set.isEmpty() ? null : TextUtils.join(", ", set);
            }
            if (join != null) {
                com.facebook.a.a.b.a("DeviceConfigClient", "%s: {%s}", str, join);
            }
        }
    }

    public static boolean a() {
        return l.get() != 0;
    }

    static /* synthetic */ boolean a(f fVar, Map map, String str, Object obj, int i2, String str2, boolean z, boolean z2) {
        return fVar.a(map, str, obj, i2, str2, z, true);
    }

    private boolean a(String str, int i2) {
        com.facebook.mobileconfig.b.a aVar = (com.facebook.mobileconfig.b.a) this.c.get(str);
        if (aVar == null) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, "Can't find param", str);
            return false;
        }
        if (aVar.d == i2) {
            return true;
        }
        com.oculus.deviceconfigclient.shared.a.c.b(this.b, i2 != 1 ? i2 != 2 ? i2 != 3 ? i2 != 4 ? "Param has an unknown type" : "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean", str);
        return false;
    }

    private boolean a(String str, String str2, boolean z) {
        Set set;
        boolean add;
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Add AsyncExposure for %s with %s", str, str2);
        }
        synchronized (this.t) {
            set = z ? this.v : this.u;
            add = set.add(str2);
        }
        if (add) {
            e();
        } else if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "no async log exposure needed");
            a(z ? "LogExposure" : "LogExposureSessionless", set);
        }
        return add;
    }

    private boolean a(Map map, String str, Object obj, int i2, String str2, boolean z, boolean z2) {
        p pVar;
        this.r.a(this.s);
        synchronized (this.q) {
            pVar = (p) map.get(str);
            if (pVar == null) {
                pVar = new p();
                map.put(str, pVar);
            }
        }
        r rVar = new r(obj, str2);
        int i3 = com.oculus.deviceconfigclient.h.f110a[i2 - 1];
        boolean z3 = false;
        if (i3 == 1) {
            z3 = pVar.a(rVar, z, true, z2);
        } else if (i3 == 2) {
            z3 = pVar.a(rVar, z, false, z2);
        } else if (i3 != 3) {
            com.oculus.deviceconfigclient.shared.a.c.b(this.b, "Incorrect CacheUpdateMode");
        } else {
            z3 = pVar.a(rVar);
        }
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Will %s write to storage cache : %s -> %s", z3 ? "" : "NOT", str, String.valueOf(obj));
        }
        return z3;
    }

    private Double b(String str, long j) {
        Double g2 = g(str);
        com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.b, str, String.valueOf(g2), System.currentTimeMillis() - j);
        return Double.valueOf(this.p.a(str, g2, "DEFAULT_VALUE"));
    }

    private String b(String str, int i2) {
        String bool;
        if (i2 == 1) {
            bool = Boolean.toString(f(str).booleanValue());
        } else if (i2 == 2) {
            bool = Long.toString(h(str).longValue());
        } else if (i2 == 3) {
            bool = i(str);
        } else if (i2 != 4) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, i2);
            bool = "";
        } else {
            bool = Double.toString(g(str).doubleValue());
        }
        return str + ":" + bool;
    }

    private ScheduledExecutorService b(String str) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new com.oculus.deviceconfigclient.g(this, str));
        scheduledThreadPoolExecutor.setMaximumPoolSize(1);
        scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
        return scheduledThreadPoolExecutor;
    }

    static /* synthetic */ void b(f fVar) {
        if (fVar.g == null) {
            com.facebook.a.a.b.d("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
            return;
        }
        if (fVar.n) {
            com.facebook.a.a.b.c("DeviceConfigClient", "ChangeListeners have been already added.");
            return;
        }
        Iterator it = fVar.i.entrySet().iterator();
        while (it.hasNext()) {
            fVar.g.a((String) ((Map.Entry) it.next()).getKey(), fVar.m);
        }
        fVar.n = true;
    }

    private void b(String[] strArr) {
        boolean addAll;
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Add AsyncPrefetch for %s", TextUtils.join(", ", strArr));
        }
        if (this.c.isEmpty()) {
            com.oculus.deviceconfigclient.shared.a.c.b(this.b, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        HashSet hashSet = new HashSet();
        for (String str : strArr) {
            com.facebook.mobileconfig.b.a aVar = (com.facebook.mobileconfig.b.a) this.c.get(str);
            if (aVar != null) {
                str = b(str, aVar.d);
            } else {
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, "Expected to fail with getMultiple()", str);
            }
            hashSet.add(str);
        }
        synchronized (this.t) {
            addAll = this.w.addAll(hashSet);
        }
        if (addAll) {
            e();
        } else if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "No async prefetch needed");
            a("ParamsToPrefetch", this.w);
        }
    }

    private Long c(String str, long j) {
        Long h2 = h(str);
        com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.c, str, String.valueOf(h2), System.currentTimeMillis() - j);
        return Long.valueOf(this.p.a(str, h2, "DEFAULT_VALUE"));
    }

    static /* synthetic */ void c(f fVar) {
        boolean addAll;
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Add AsyncPrefetch for all %s params", Integer.valueOf(fVar.c.size()));
        }
        HashSet hashSet = new HashSet();
        for (Map.Entry entry : fVar.c.entrySet()) {
            hashSet.add(fVar.b((String) entry.getKey(), ((com.facebook.mobileconfig.b.a) entry.getValue()).d));
        }
        synchronized (fVar.t) {
            addAll = fVar.w.addAll(hashSet);
        }
        if (addAll) {
            fVar.e();
        } else if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "No async prefetch needed");
            fVar.a("ParamsToPrefetch", fVar.w);
        }
    }

    private String d(String str, long j) {
        String i2 = i(str);
        com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.d, str, i2, System.currentTimeMillis() - j);
        return this.p.b(str, i2, "DEFAULT_VALUE");
    }

    private void d() {
        for (Map.Entry entry : this.c.entrySet()) {
            String str = (String) entry.getKey();
            String str2 = ((com.facebook.mobileconfig.b.a) entry.getValue()).f49a;
            Set set = (Set) this.i.get(str2);
            if (set == null) {
                set = new HashSet();
                this.i.put(str2, set);
            }
            set.add(str);
        }
    }

    private void e() {
        b bVar;
        synchronized (this.t) {
            if (this.x == null) {
                if (f99a) {
                    com.facebook.a.a.b.a("DeviceConfigClient", "Lazily create AsyncFetch instance");
                }
                this.x = new b(b("AsyncFetch"));
            }
            bVar = this.x;
        }
        bVar.a();
    }

    final void a(String[] strArr) {
        try {
            if (f99a) {
                com.facebook.a.a.b.a("DeviceConfigClient", "prefetch() called for the following params:");
                for (String str : strArr) {
                    com.facebook.a.a.b.a("DeviceConfigClient", "  %s", str);
                }
            }
            b(strArr);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, (Throwable) e2);
        }
    }

    public final boolean a(com.oculus.deviceconfigclient.d dVar) {
        if (f99a) {
            com.facebook.a.a.b.a("DeviceConfigClient", "Subscribe() called");
        }
        if (this.j) {
            com.facebook.a.a.b.c("DeviceConfigClient", "Subscribe() already called");
            return false;
        }
        this.j = true;
        try {
            this.o = dVar;
            h hVar = new h(dVar, System.currentTimeMillis());
            if (this.g != null) {
                this.g.a(new a());
                this.A = b("Subscribe");
                this.A.schedule(new i(hVar), this.B, TimeUnit.MILLISECONDS);
                this.g.a(hVar, null, this.z);
            }
            return true;
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, e2);
            dVar.b();
            return false;
        }
    }

    protected final void b() {
        p a2 = a(this.r.a(), "oculus_shared_deviceconfig:debug_logs");
        Boolean bool = a2 != null ? (Boolean) a2.a() : null;
        if (bool != null) {
            f99a = bool.booleanValue();
            com.oculus.deviceconfigclient.shared.a.c.a(bool.booleanValue());
        }
        com.oculus.deviceconfigclient.shared.a.c.b(a("oculus_shared_deviceconfig:logging_rate_debug"));
        com.oculus.deviceconfigclient.shared.a.c.a(a("oculus_shared_deviceconfig:logging_rate_success"));
        com.oculus.deviceconfigclient.shared.a.c.c(a("oculus_shared_deviceconfig:logging_rate_error"));
        com.oculus.deviceconfigclient.shared.a.c.d(a("oculus_shared_deviceconfig:logging_rate_exposure"));
        com.oculus.deviceconfigclient.shared.a.c.b(this.b, System.currentTimeMillis() - this.h);
        com.facebook.a.a.b.a("DeviceConfigClient", "Initialized DeviceConfigClient Instance");
    }

    protected abstract int e(String str);

    protected abstract Boolean f(String str);

    protected abstract Double g(String str);

    protected abstract Long h(String str);

    protected abstract String i(String str);

    protected final boolean j(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!a(str, 1)) {
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.f123a, str);
                return this.p.a(str, d, "DEFAULT_VALUE");
            }
            p a2 = a(this.r.a(), str, EnumC0013f.b);
            if (a2 == null) {
                return a(str, currentTimeMillis).booleanValue();
            }
            Boolean bool = (Boolean) a2.b();
            String c2 = a2.c();
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.f123a, str, String.valueOf(bool), c2, System.currentTimeMillis() - currentTimeMillis, a2.k(), Boolean.valueOf(a2.j()));
            return bool != null ? this.p.a(str, bool, c2) : a(str, currentTimeMillis).booleanValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.f123a, str, e2);
            return a(str, currentTimeMillis).booleanValue();
        }
    }

    protected final double k(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!a(str, 4)) {
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.b, str);
                return this.p.a(str, e, "DEFAULT_VALUE");
            }
            p a2 = a(this.r.b(), str, EnumC0013f.b);
            if (a2 == null) {
                return b(str, currentTimeMillis).doubleValue();
            }
            Double d2 = (Double) a2.b();
            String c2 = a2.c();
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.b, str, String.valueOf(d2), c2, System.currentTimeMillis() - currentTimeMillis, a2.k(), Boolean.valueOf(a2.j()));
            return d2 != null ? this.p.a(str, d2, c2) : b(str, currentTimeMillis).doubleValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.b, str, e2);
            return b(str, currentTimeMillis).doubleValue();
        }
    }

    protected final long l(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!a(str, 2)) {
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.c, str);
                return this.p.a(str, f, "DEFAULT_VALUE");
            }
            p a2 = a(this.r.c(), str, EnumC0013f.b);
            if (a2 == null) {
                return c(str, currentTimeMillis).longValue();
            }
            Long l2 = (Long) a2.b();
            String c2 = a2.c();
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.c, str, String.valueOf(l2), c2, System.currentTimeMillis() - currentTimeMillis, a2.k(), Boolean.valueOf(a2.j()));
            return l2 != null ? this.p.a(str, l2, c2) : c(str, currentTimeMillis).longValue();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.c, str, e2);
            return c(str, currentTimeMillis).longValue();
        }
    }

    protected final String m(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!a(str, 3)) {
                com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.d, str);
                return this.p.b(str, "", "DEFAULT_VALUE");
            }
            p a2 = a(this.r.d(), str, EnumC0013f.b);
            if (a2 == null) {
                return d(str, currentTimeMillis);
            }
            String str2 = (String) a2.b();
            String c2 = a2.c();
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.d, str, str2, c2, System.currentTimeMillis() - currentTimeMillis, a2.k(), Boolean.valueOf(a2.j()));
            return str2 != null ? this.p.b(str, str2, c2) : d(str, currentTimeMillis);
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.a(this.b, com.oculus.deviceconfigclient.shared.a.d.d, str, e2);
            return d(str, currentTimeMillis);
        }
    }
}
