package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Process;
import com.facebook.acra.c;
import java.io.Writer;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public final class f {
    private static volatile String a = "!";
    private static volatile com.facebook.acra.util.n b;
    private static final Map c = Collections.synchronizedMap(new TreeMap());

    static String a(Context context) {
        String b2 = b(context);
        return b2 == null ? "n/a" : b2;
    }

    private static void a(Context context, com.facebook.acra.c.a aVar, e eVar, Writer writer) {
        if (a("COMPONENTS_TOTAL", eVar, aVar) || a("COMPONENTS_ENABLED", eVar, aVar) || a("COMPONENTS_DISABLED", eVar, aVar) || a("COMPONENTS_DEFAULT", eVar, aVar) || a("COMPONENTS_DISABLED_NAMES", eVar, aVar) || a("COMPONENTS_DEFAULT_NAMES", eVar, aVar) || a("COMPONENTS_FLAG_STATE", eVar, aVar)) {
            try {
                c.a a2 = new c(context).a();
                if (a("COMPONENTS_TOTAL", eVar, aVar)) {
                    i.a("COMPONENTS_TOTAL", Integer.toString(a2.a), eVar, writer);
                }
                if (a("COMPONENTS_ENABLED", eVar, aVar)) {
                    i.a("COMPONENTS_ENABLED", Integer.toString(a2.b), eVar, writer);
                }
                if (a("COMPONENTS_DISABLED", eVar, aVar)) {
                    i.a("COMPONENTS_DISABLED", Integer.toString(a2.c), eVar, writer);
                }
                if (a("COMPONENTS_DEFAULT", eVar, aVar)) {
                    i.a("COMPONENTS_DEFAULT", Integer.toString(a2.d), eVar, writer);
                }
                if (a("COMPONENTS_DEFAULT_NAMES", eVar, aVar)) {
                    i.a("COMPONENTS_DEFAULT_NAMES", a2.g.toString(), eVar, writer);
                }
                if (a("COMPONENTS_DISABLED_NAMES", eVar, aVar)) {
                    i.a("COMPONENTS_DISABLED_NAMES", a2.f.toString(), eVar, writer);
                }
                if (a("COMPONENTS_FLAG_STATE", eVar, aVar)) {
                    i.a("COMPONENTS_FLAG_STATE", Integer.toString(a2.e), eVar, writer);
                }
            } catch (Throwable th) {
                i.a("COMPONENTS_TOTAL", th.toString(), eVar, writer);
                a(eVar, "COMPONENTS_TOTAL", th);
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x02e1  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x02e7 A[SYNTHETIC] */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void a(com.facebook.acra.c.a r23, com.facebook.acra.e r24, java.io.Writer r25) {
        /*
            Method dump skipped, instructions count: 840
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.f.a(com.facebook.acra.c.a, com.facebook.acra.e, java.io.Writer):void");
    }

    static void a(e eVar, String str, Throwable th) {
        try {
            if (eVar.c == null) {
                eVar.c = new ArrayList();
            }
            eVar.c.add(String.format("%s: [%s]", str, th));
        } catch (Throwable th2) {
            try {
                com.facebook.c.a.b.a(a.a, th2, "ignoring failing remembering failure for custom field: %s", str);
            } catch (Throwable unused) {
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(62:0|1|(2:335|336)|3|(2:9|10)|14|(3:16|17|18)|22|(3:24|(4:27|(3:29|30|32)(1:37)|33|25)|38)|39|(1:41)(1:334)|(49:328|329|330|44|(3:48|(3:50|(1:54)|(1:56))(4:59|(1:61)|62|(1:64))|57)|67|(2:70|71)|75|(2:78|79)|83|(2:323|324)|85|(2:318|319)|87|(2:313|314)|89|(4:305|306|(1:308)|309)|91|(3:298|299|(1:301))|93|(3:96|97|98)|102|(1:297)(5:106|107|108|109|110)|111|(4:114|115|(1:117)(1:120)|118)|123|(4:282|283|(1:285)(1:288)|286)|125|(1:281)(7:128|129|130|131|132|(1:134)(1:275)|135)|136|(2:139|140)|144|(2:269|270)|146|147|(4:149|(2:158|159)|151|(2:153|154))|163|(3:259|260|(1:262))|165|(4:167|(3:169|170|171)(1:242)|172|(4:174|(2:183|184)|176|(2:178|179)))(2:243|(12:(3:253|254|255)(1:246)|247|248|249|189|(3:192|193|(3:195|(1:197)|198))|202|(1:204)(1:238)|(4:206|(2:215|216)|208|(2:210|211))|(1:221)|222|(4:224|(2:229|230)|226|227)(1:237)))|188|189|(3:192|193|(0))|202|(0)(0)|(0)|(0)|222|(0)(0))|43|44|(4:46|48|(0)(0)|57)|67|(2:70|71)|75|(2:78|79)|83|(0)|85|(0)|87|(0)|89|(0)|91|(0)|93|(3:96|97|98)|102|(0)|297|111|(4:114|115|(0)(0)|118)|123|(0)|125|(0)|281|136|(2:139|140)|144|(0)|146|147|(0)|163|(0)|165|(0)(0)|188|189|(0)|202|(0)(0)|(0)|(0)|222|(0)(0)|(1:(1:235))) */
    /* JADX WARN: Code restructure failed: missing block: B:267:0x04ed, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:268:0x04ee, code lost:
    
        com.facebook.c.a.b.b(com.facebook.acra.a.a, r0, "unable to retrieve open FD info: not logging FD fields");
        r8 = null;
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0414 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x041e A[Catch: all -> 0x0439, TryCatch #12 {all -> 0x0439, blocks: (B:115:0x0416, B:117:0x041e, B:118:0x0435), top: B:114:0x0416 }] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0433  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0479 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x04ae A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:149:0x04f8  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x054e  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x05e4 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:195:0x05ec A[Catch: all -> 0x0620, TryCatch #1 {all -> 0x0620, blocks: (B:193:0x05e6, B:195:0x05ec, B:197:0x05f4, B:198:0x061a), top: B:192:0x05e6 }] */
    /* JADX WARN: Removed duplicated region for block: B:204:0x062c  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0631  */
    /* JADX WARN: Removed duplicated region for block: B:221:0x067d  */
    /* JADX WARN: Removed duplicated region for block: B:224:0x068a  */
    /* JADX WARN: Removed duplicated region for block: B:237:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:238:0x062e  */
    /* JADX WARN: Removed duplicated region for block: B:243:0x05a1  */
    /* JADX WARN: Removed duplicated region for block: B:259:0x0534 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:269:0x04cc A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:282:0x044a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:298:0x01a2 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:305:0x0175 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:313:0x015d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:318:0x0149 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:323:0x0131 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00bd A[Catch: all -> 0x00f2, TRY_ENTER, TryCatch #8 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00d8 A[Catch: all -> 0x00f2, TryCatch #8 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void a(com.facebook.acra.i r20, com.facebook.acra.c.a r21, java.lang.String r22, java.lang.Throwable r23, com.facebook.acra.e r24, java.io.Writer r25, com.facebook.acra.w.b r26, boolean r27, boolean r28) {
        /*
            Method dump skipped, instructions count: 1707
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.f.a(com.facebook.acra.i, com.facebook.acra.c.a, java.lang.String, java.lang.Throwable, com.facebook.acra.e, java.io.Writer, com.facebook.acra.w$b, boolean, boolean):void");
    }

    private static void a(i iVar, com.facebook.acra.c.a aVar, Throwable th, e eVar, Writer writer) {
        for (Map.Entry entry : i.d().entrySet()) {
            if (a((String) entry.getKey(), eVar, aVar)) {
                try {
                    i.a((String) entry.getKey(), (String) entry.getValue(), eVar, writer);
                } catch (Throwable th2) {
                    a(eVar, (String) entry.getKey(), th2);
                }
            }
        }
        for (Map.Entry entry2 : iVar.e().entrySet()) {
            if (a((String) entry2.getKey(), eVar, aVar)) {
                try {
                    i.a((String) entry2.getKey(), ((g) entry2.getValue()).getCustomData(th), eVar, writer);
                } catch (Throwable th3) {
                    a(eVar, (String) entry2.getKey(), th3);
                }
            }
        }
    }

    static boolean a(String str, e eVar, com.facebook.acra.c.a aVar) {
        return !eVar.containsKey(str);
    }

    private static String b(Context context) {
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
        String str = a;
        if (!"!".equals(str)) {
            return str;
        }
        int myPid = Process.myPid();
        ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
        String str2 = null;
        if (activityManager == null || (runningAppProcesses = activityManager.getRunningAppProcesses()) == null) {
            return null;
        }
        Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            ActivityManager.RunningAppProcessInfo next = it.next();
            if (next.pid == myPid) {
                str2 = next.processName;
                break;
            }
        }
        a = str2;
        return str2;
    }

    private static void b(com.facebook.acra.c.a aVar, e eVar, Writer writer) {
        if (a("DISK_SIZE_TOTAL", eVar, aVar)) {
            try {
                i.a("DISK_SIZE_TOTAL", Long.toString(com.facebook.acra.util.r.b(1024L)), eVar, writer);
            } catch (Exception e) {
                a(eVar, "DISK_SIZE_TOTAL", e);
            }
        }
        if (a("DISK_SIZE_AVAILABLE", eVar, aVar)) {
            try {
                i.a("DISK_SIZE_AVAILABLE", Long.toString(com.facebook.acra.util.r.a(1024L)), eVar, writer);
            } catch (Exception e2) {
                a(eVar, "DISK_SIZE_AVAILABLE", e2);
            }
        }
        if (a("DISK_SIZE_USED", eVar, aVar)) {
            try {
                i.a("DISK_SIZE_USED", Long.toString(com.facebook.acra.util.r.c(1024L)), eVar, writer);
            } catch (Exception e3) {
                a(eVar, "DISK_SIZE_USED", e3);
            }
        }
    }

    private static String c(Context context) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return "no package manager";
        }
        try {
            return packageManager.getPackageInfo(context.getApplicationInfo().packageName, 0) == null ? "no package info" : Long.toString(r2.versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            return e.toString();
        }
    }

    private static String d(Context context) {
        try {
            return context.createPackageContext(context.getPackageName(), 0).getApplicationInfo().publicSourceDir;
        } catch (PackageManager.NameNotFoundException unused) {
            return "package name not found";
        }
    }

    private static PackageInfo e(Context context) {
        try {
            String str = (String) ((Build.VERSION.SDK_INT < 21 || Build.VERSION.SDK_INT > 23) ? Class.forName("android.webkit.WebViewUpdateService").getMethod("getCurrentWebViewPackageName", new Class[0]).invoke(null, new Object[0]) : Class.forName("android.webkit.WebViewFactory").getMethod("getWebViewPackageName", new Class[0]).invoke(null, new Object[0]));
            if (str == null) {
                return null;
            }
            if (b == null) {
                b = new com.facebook.acra.util.n(context, a.a);
            }
            return b.a(str, 0);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }
}
