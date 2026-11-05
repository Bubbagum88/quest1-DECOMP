package com.facebook.appevents;

import android.content.Context;
import android.os.Bundle;
import com.facebook.FacebookSdk;
import com.facebook.LoggingBehavior;
import com.facebook.internal.AttributionIdentifiers;
import com.facebook.internal.Logger;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09081pm;
import kotlin.C1ob;
import kotlin.C1qG;

/* loaded from: classes2.dex */
public final class AppEventsLogger {
    public static Context A02;
    public static ScheduledThreadPoolExecutor A05;
    public static boolean A06;
    public static String A07;
    public static boolean A08;
    public final C1qG A00;
    public final String A01;
    public static Map<C1qG, C09081pm> A04 = new ConcurrentHashMap();
    public static Object A03 = AnonymousClass001.A00();

    public static C09081pm A00(Context context, C1qG c1qG) {
        C09081pm c09081pm;
        Map<C1qG, C09081pm> map = A04;
        AttributionIdentifiers attributionIdentifiers = map.get(c1qG) == null ? AttributionIdentifiers.getAttributionIdentifiers(context) : null;
        synchronized (A03) {
            c09081pm = map.get(c1qG);
            if (c09081pm == null) {
                context.getPackageName();
                c09081pm = new C09081pm(attributionIdentifiers, A01(context));
                map.put(c1qG, c09081pm);
            }
        }
        return c09081pm;
    }

    public static String A01(Context context) {
        if (A07 == null) {
            synchronized (A03) {
                if (A07 == null) {
                    String string = context.getSharedPreferences("com.facebook.sdk.appEventPreferences", 0).getString("anonymousAppDeviceGUID", null);
                    A07 = string;
                    if (string == null) {
                        A07 = C003303x.A02("XZ", C08530qc.A0f());
                        C08540qd.A18(C08530qc.A08(context, "com.facebook.sdk.appEventPreferences"), "anonymousAppDeviceGUID", A07);
                    }
                }
            }
        }
        return A07;
    }

    public static void A02(Bundle bundle, AppEventsLogger appEventsLogger, String str, boolean z) {
        final C1ob c1ob = new C1ob(bundle, appEventsLogger.A01, str, z);
        final Context context = A02;
        final C1qG c1qG = appEventsLogger.A00;
        FacebookSdk.getExecutor().execute(new Runnable() { // from class: X.1oh
            public static final String __redex_internal_original_name = "AppEventsLogger$5";

            /* JADX WARN: Removed duplicated region for block: B:29:0x0054 A[Catch: all -> 0x006a, TRY_ENTER, TryCatch #2 {, blocks: (B:11:0x002c, B:13:0x002e, B:29:0x0054, B:30:0x0062, B:37:0x0069), top: B:47:0x002c }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r5 = this;
                    android.content.Context r1 = r1
                    X.1qG r0 = r2
                    X.1pm r3 = com.facebook.appevents.AppEventsLogger.A00(r1, r0)
                    X.1ob r2 = r3
                    monitor-enter(r3)
                    java.util.List<X.1ob> r0 = r3.A03     // Catch: java.lang.Throwable -> L6d
                    int r1 = r0.size()     // Catch: java.lang.Throwable -> L6d
                    java.util.List<X.1ob> r0 = r3.A04     // Catch: java.lang.Throwable -> L6d
                    int r0 = r0.size()     // Catch: java.lang.Throwable -> L6d
                    int r1 = r1 + r0
                    r0 = 1000(0x3e8, float:1.401E-42)
                    if (r1 < r0) goto L23
                    int r0 = r3.A00     // Catch: java.lang.Throwable -> L6d
                    int r0 = r0 + 1
                    r3.A00 = r0     // Catch: java.lang.Throwable -> L6d
                    goto L28
                L23:
                    java.util.List<X.1ob> r0 = r3.A03     // Catch: java.lang.Throwable -> L6d
                    r0.add(r2)     // Catch: java.lang.Throwable -> L6d
                L28:
                    monitor-exit(r3)
                    java.lang.Object r4 = com.facebook.appevents.AppEventsLogger.A03
                    monitor-enter(r4)
                    monitor-enter(r4)     // Catch: java.lang.Throwable -> L6a
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L67
                    monitor-enter(r4)     // Catch: java.lang.Throwable -> L6a
                    r3 = 0
                    java.util.Map<X.1qG, X.1pm> r0 = com.facebook.appevents.AppEventsLogger.A04     // Catch: java.lang.Throwable -> L64
                    java.util.Iterator r2 = kotlin.C08520qb.A0s(r0)     // Catch: java.lang.Throwable -> L64
                L36:
                    boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L64
                    if (r0 == 0) goto L4f
                    java.lang.Object r1 = r2.next()     // Catch: java.lang.Throwable -> L64
                    X.1pm r1 = (kotlin.C09081pm) r1     // Catch: java.lang.Throwable -> L64
                    monitor-enter(r1)     // Catch: java.lang.Throwable -> L64
                    java.util.List<X.1ob> r0 = r1.A03     // Catch: java.lang.Throwable -> L4c
                    int r0 = r0.size()     // Catch: java.lang.Throwable -> L4c
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L64
                    int r3 = r3 + r0
                    goto L36
                L4c:
                    r0 = move-exception
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L64
                    throw r0     // Catch: java.lang.Throwable -> L64
                L4f:
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L64
                    r0 = 100
                    if (r3 <= r0) goto L62
                    java.lang.Integer r2 = kotlin.AnonymousClass004.A09     // Catch: java.lang.Throwable -> L6a
                    java.util.concurrent.Executor r1 = com.facebook.FacebookSdk.getExecutor()     // Catch: java.lang.Throwable -> L6a
                    X.1qo r0 = new X.1qo     // Catch: java.lang.Throwable -> L6a
                    r0.<init>()     // Catch: java.lang.Throwable -> L6a
                    r1.execute(r0)     // Catch: java.lang.Throwable -> L6a
                L62:
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L6a
                    return
                L64:
                    r0 = move-exception
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L64
                    goto L69
                L67:
                    r0 = move-exception
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L67
                L69:
                    throw r0     // Catch: java.lang.Throwable -> L6a
                L6a:
                    r0 = move-exception
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L6a
                    throw r0
                L6d:
                    r0 = move-exception
                    monitor-exit(r3)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C1oh.run():void");
            }
        });
        if (c1ob.isImplicit || A06) {
            return;
        }
        if (c1ob.name == "fb_mobile_activate_app") {
            A06 = true;
        } else {
            Logger.log(LoggingBehavior.APP_EVENTS, "AppEvents", "Warning: Please call AppEventsLogger.activateApp(...)from the long-lived activity's onResume() methodbefore logging other app events.");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x009d A[Catch: Exception -> 0x01b1, TryCatch #9 {Exception -> 0x01b1, blocks: (B:37:0x0084, B:38:0x0097, B:40:0x009d, B:41:0x00a3, B:45:0x00ad, B:47:0x00c6, B:48:0x00ca, B:50:0x00d5, B:51:0x00d7, B:65:0x0110, B:67:0x0120, B:69:0x012a, B:71:0x0130, B:72:0x0134, B:74:0x013a, B:77:0x0148, B:78:0x014f, B:80:0x0157, B:76:0x0142, B:68:0x0126, B:86:0x016e, B:87:0x016f, B:89:0x0175, B:90:0x0187, B:92:0x018c, B:93:0x0197, B:95:0x019d), top: B:135:0x0084, inners: #2, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0175 A[Catch: Exception -> 0x01b1, TryCatch #9 {Exception -> 0x01b1, blocks: (B:37:0x0084, B:38:0x0097, B:40:0x009d, B:41:0x00a3, B:45:0x00ad, B:47:0x00c6, B:48:0x00ca, B:50:0x00d5, B:51:0x00d7, B:65:0x0110, B:67:0x0120, B:69:0x012a, B:71:0x0130, B:72:0x0134, B:74:0x013a, B:77:0x0148, B:78:0x014f, B:80:0x0157, B:76:0x0142, B:68:0x0126, B:86:0x016e, B:87:0x016f, B:89:0x0175, B:90:0x0187, B:92:0x018c, B:93:0x0197, B:95:0x019d), top: B:135:0x0084, inners: #2, #5 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(java.lang.Integer r17) throws org.json.JSONException, java.io.UnsupportedEncodingException {
        /*
            Method dump skipped, instructions count: 494
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.appevents.AppEventsLogger.A03(java.lang.Integer):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x003c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AppEventsLogger(android.content.Context r8, java.lang.String r9) {
        /*
            r7 = this;
            r7.<init>()
            java.lang.String r0 = "context"
            com.facebook.internal.Validate.notNull(r8, r0)
            java.lang.String r0 = com.facebook.internal.Utility.getActivityName(r8)
            r7.A01 = r0
            com.facebook.AccessToken r1 = kotlin.C08540qd.A0J()
            if (r1 == 0) goto L2f
            if (r9 == 0) goto L1e
            java.lang.String r0 = r1.applicationId
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L35
        L1e:
            java.lang.String r2 = r1.token
            java.lang.String r0 = kotlin.C08540qd.A0k()
            X.1qG r1 = new X.1qG
            r1.<init>(r2, r0)
        L29:
            r7.A00 = r1
            java.lang.Object r2 = com.facebook.appevents.AppEventsLogger.A03
            monitor-enter(r2)
            goto L3c
        L2f:
            if (r9 != 0) goto L35
            java.lang.String r9 = com.facebook.internal.Utility.getMetadataApplicationId(r8)
        L35:
            r0 = 0
            X.1qG r1 = new X.1qG
            r1.<init>(r0, r9)
            goto L29
        L3c:
            android.content.Context r0 = com.facebook.appevents.AppEventsLogger.A02     // Catch: java.lang.Throwable -> L78
            if (r0 != 0) goto L46
            android.content.Context r0 = r8.getApplicationContext()     // Catch: java.lang.Throwable -> L78
            com.facebook.appevents.AppEventsLogger.A02 = r0     // Catch: java.lang.Throwable -> L78
        L46:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L78
            monitor-enter(r2)
            java.util.concurrent.ScheduledThreadPoolExecutor r0 = com.facebook.appevents.AppEventsLogger.A05     // Catch: java.lang.Throwable -> L75
            if (r0 == 0) goto L4e
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L75
            return
        L4e:
            r1 = 1
            java.util.concurrent.ScheduledThreadPoolExecutor r0 = new java.util.concurrent.ScheduledThreadPoolExecutor     // Catch: java.lang.Throwable -> L75
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L75
            com.facebook.appevents.AppEventsLogger.A05 = r0     // Catch: java.lang.Throwable -> L75
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L75
            X.1qF r1 = new X.1qF
            r1.<init>()
            java.util.concurrent.ScheduledThreadPoolExecutor r0 = com.facebook.appevents.AppEventsLogger.A05
            r2 = 0
            r4 = 15
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.SECONDS
            r0.scheduleAtFixedRate(r1, r2, r4, r6)
            X.1on r1 = new X.1on
            r1.<init>()
            java.util.concurrent.ScheduledThreadPoolExecutor r0 = com.facebook.appevents.AppEventsLogger.A05
            r4 = 86400(0x15180, double:4.26873E-319)
            r0.scheduleAtFixedRate(r1, r2, r4, r6)
            return
        L75:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L75
            throw r0
        L78:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L78
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.appevents.AppEventsLogger.<init>(android.content.Context, java.lang.String):void");
    }
}
