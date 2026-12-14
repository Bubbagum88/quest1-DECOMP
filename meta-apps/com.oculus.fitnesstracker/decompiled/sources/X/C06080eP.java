package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.SparseArray;
import android.view.Surface;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.mmapbuf.core.MmapBufferManager;
import com.facebook.profilo.provider.api.ExternalApiProvider;
import com.facebook.profilo.provider.constants.ExternalProviders;
import com.facebook.profilo.provider.device_info.DeviceInfoProvider;
import com.facebook.profilo.provider.stacktrace.StackFrameThread;
import com.facebook.profilo.provider.systemcounters.SystemCounterThread;
import com.facebook.profilo.provider.threadmetadata.ThreadMetadataProvider;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.ReactNativePanelApp;
import com.facebook.redex.IDxProviderShape0S1100000;
import com.facebook.redex.IDxProviderShape5S0000000_1;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.panellib.SystemProperties;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.io.File;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;
import javax.inject.Provider;

/* renamed from: X.0eP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06080eP {
    public static long A01;
    public final Context A00;

    /* JADX WARN: Type inference failed for: r6v0, types: [X.1Bt] */
    public static C1BV A01(final Context context) {
        final IDxProviderShape5S0000000_1 iDxProviderShape5S0000000_1 = new IDxProviderShape5S0000000_1(1);
        final IDxProviderShape5S0000000_1 iDxProviderShape5S0000000_12 = new IDxProviderShape5S0000000_1(2);
        Provider provider = new Provider() { // from class: X.1BN
            @Override // javax.inject.Provider
            public final Object get() {
                return new C1BM(context, iDxProviderShape5S0000000_1, iDxProviderShape5S0000000_12);
            }
        };
        C15531Bq c15531Bq = new C15531Bq();
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C03360Rq c03360Rq = new C03360Rq();
        C15481Bk c15481Bk = new C15481Bk();
        ?? r6 = new Object() { // from class: X.1Bt
        };
        C15541Br c15541Br = C15541Br.A00;
        if (c15541Br == null) {
            c15541Br = new C15541Br();
            C15541Br.A00 = c15541Br;
        }
        return new C1BV(c03360Rq, awakeTimeSinceBootClock, c15531Bq, c15541Br, c15481Bk, r6, new C0MF() { // from class: X.1Bu
        }, new InterfaceC05710de() { // from class: X.1Bv
        }, provider);
    }

    public static QuickPerformanceLogger A00(Context context, String str, long j) {
        final QuickPerformanceLogger quickPerformanceLogger = QuickPerformanceLoggerProvider.A01;
        if (quickPerformanceLogger == null) {
            quickPerformanceLogger = null;
        }
        C0RL c0rl = C01490Es.A00 ? C0RL.A05 : null;
        if (quickPerformanceLogger == null) {
            C1BV A012 = A01(context);
            A012.A01(new C15481Bk() { // from class: X.0Eb
                @Override // X.C15481Bk
                public final TriState A00() {
                    return TriState.valueOf("true".equals(SystemProperties.getString("fb.force_enable_qpl_debug_log", "")));
                }

                @Override // X.C15481Bk
                public final TriState A01() {
                    return TriState.valueOf("true".equals(SystemProperties.getString("fb.force_enable_qpl_debug_log", "")));
                }
            });
            A012.A02(new IDxProviderShape0S1100000(context, str, 1));
            A012.A04(new C01440Ed(context, str));
            A012.A03(c0rl != null ? new C0MB[]{c0rl} : null);
            quickPerformanceLogger = A012.A00();
            QuickPerformanceLoggerProvider.A01 = quickPerformanceLogger;
            QuickPerformanceLoggerProvider.A00 = j;
        }
        quickPerformanceLogger.markerStart(51707905, 0, j, TimeUnit.MILLISECONDS);
        final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
        Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: X.0EZ
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th) {
                C0H2.A01("PanelAppQplSupport", AnonymousClass000.A0O("Ending all QPL markers with APP_CRASH: ", th));
                QuickPerformanceLogger.this.endAllMarkers((short) 722, false);
                Thread.UncaughtExceptionHandler uncaughtExceptionHandler = defaultUncaughtExceptionHandler;
                if (uncaughtExceptionHandler != null) {
                    uncaughtExceptionHandler.uncaughtException(thread, th);
                }
            }
        });
        A02(context, quickPerformanceLogger);
        if (c0rl != null) {
            c0rl.A00 = quickPerformanceLogger;
        }
        return quickPerformanceLogger;
    }

    public final long A03(Bundle bundle, Surface surface, C0YL c0yl, Map map) {
        String str;
        String str2;
        C0KP A2y;
        String string = bundle.getString("_oc_launch_timestamp");
        long parseLong = string != null ? Long.parseLong(string) : 0L;
        String string2 = bundle.getString("_oc_userid");
        final Context context = this.A00;
        if (DeviceConfigHolder.getInstanceWithoutAutoSubscribe(context).internalGetDeviceBoolean("oculus_loom_params:tracing_enabled")) {
            AbstractC02260Kn[] abstractC02260KnArr = {ExternalProviders.A01, new ExternalApiProvider(), new ThreadMetadataProvider(), new StackFrameThread(context), new SystemCounterThread(), new C0RN(), new C0RT(context) { // from class: X.0E6
                public Context A00;

                /* JADX WARN: Code restructure failed: missing block: B:25:0x0065, code lost:
                
                    if (r3.isEmpty() == false) goto L21;
                 */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                private void A00(com.facebook.profilo.mmapbuf.core.Buffer r15) {
                    /*
                        r14 = this;
                        android.content.Context r1 = r14.A00     // Catch: java.lang.Throwable -> L84
                        java.lang.String r0 = "activity"
                        java.lang.Object r0 = r1.getSystemService(r0)     // Catch: java.lang.Throwable -> L84
                        android.app.ActivityManager r0 = (android.app.ActivityManager) r0     // Catch: java.lang.Throwable -> L84
                        if (r0 != 0) goto Ld
                        return
                    Ld:
                        java.util.List r0 = r0.getRunningAppProcesses()     // Catch: java.lang.Throwable -> L84
                        if (r0 == 0) goto L67
                        java.lang.StringBuilder r4 = X.AnonymousClass000.A0e()
                        java.util.Iterator r3 = r0.iterator()
                    L1b:
                        boolean r0 = r3.hasNext()
                        if (r0 == 0) goto L4c
                        java.lang.Object r2 = r3.next()
                        android.app.ActivityManager$RunningAppProcessInfo r2 = (android.app.ActivityManager.RunningAppProcessInfo) r2
                        int r1 = r2.uid
                        int r0 = android.os.Process.myUid()
                        if (r1 != r0) goto L1b
                        java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()
                        java.lang.String r0 = r2.processName
                        r1.append(r0)
                        java.lang.String r0 = "("
                        r1.append(r0)
                        int r0 = r2.pid
                        r1.append(r0)
                        java.lang.String r0 = "),"
                        java.lang.String r0 = X.AnonymousClass000.A0P(r0, r1)
                        r4.append(r0)
                        goto L1b
                    L4c:
                        int r0 = r4.length()
                        if (r0 == 0) goto L5b
                        int r0 = r4.length()
                        int r0 = r0 + (-1)
                        r4.deleteCharAt(r0)
                    L5b:
                        java.lang.String r3 = r4.toString()
                        if (r3 == 0) goto L67
                        boolean r0 = r3.isEmpty()
                        if (r0 == 0) goto L69
                    L67:
                        java.lang.String r3 = "PROCESS_METADATA_PROVIDER_FAILED_TO_GET_PROCESS_LIST"
                    L69:
                        r5 = 6
                        r6 = 76
                        r7 = 0
                        r9 = 0
                        r4 = r15
                        r10 = r9
                        r11 = r9
                        r12 = r7
                        int r2 = com.facebook.profilo.logger.BufferLogger.writeStandardEntry(r4, r5, r6, r7, r9, r10, r11, r12)
                        r1 = 56
                        java.lang.String r0 = "processes"
                        int r1 = com.facebook.profilo.logger.BufferLogger.writeBytesEntry(r15, r9, r1, r2, r0)
                        r0 = 57
                        com.facebook.profilo.logger.BufferLogger.writeBytesEntry(r15, r9, r0, r1, r3)
                    L84:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0E6.A00(com.facebook.profilo.mmapbuf.core.Buffer):void");
                }

                @Override // X.C0RT
                public final void A08(TraceContext traceContext, C0RR c0rr) {
                    A00(traceContext.A09);
                }

                @Override // X.C0RT
                public final void logOnTraceEnd(TraceContext traceContext, C0RR c0rr) {
                    A00(traceContext.A09);
                }

                {
                    this.A00 = context;
                }
            }, new C0RT(context) { // from class: X.0E7
                public int A00;
                public String A01;
                public String A02;
                public final Context A03;

                @Override // X.C0RT
                public final void logOnTraceEnd(TraceContext traceContext, C0RR c0rr) {
                    Context context2;
                    PackageManager packageManager;
                    if (this.A02 == null && (packageManager = (context2 = this.A03).getPackageManager()) != null) {
                        try {
                            PackageInfo packageInfo = packageManager.getPackageInfo(context2.getPackageName(), 0);
                            this.A02 = packageInfo.versionName;
                            this.A00 = packageInfo.versionCode;
                            try {
                                this.A01 = packageManager.getInstallerPackageName(context2.getPackageName());
                            } catch (RuntimeException unused) {
                                this.A01 = "<exception>";
                            }
                        } catch (PackageManager.NameNotFoundException | RuntimeException unused2) {
                        }
                    }
                    if (this.A02 != null) {
                        Buffer buffer = traceContext.A09;
                        BufferLogger.writeBytesEntry(buffer, 0, 57, BufferLogger.writeBytesEntry(buffer, 0, 56, BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, 8126519, 0, 0L), "App version"), this.A02);
                        BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, 8126518, 0, this.A00);
                        int writeBytesEntry = BufferLogger.writeBytesEntry(buffer, 0, 56, BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, 0, 0, 0L), "Installer");
                        String str3 = this.A01;
                        if (str3 == null) {
                            str3 = "null";
                        }
                        BufferLogger.writeBytesEntry(buffer, 0, 57, writeBytesEntry, str3);
                    }
                }

                {
                    Context applicationContext = context.getApplicationContext();
                    this.A03 = applicationContext != null ? applicationContext : context;
                }
            }, new DeviceInfoProvider(context), C0RL.A05};
            SparseArray sparseArray = new SparseArray(1);
            sparseArray.put(C0EC.A01, new C0EC());
            C0RY c0ry = new C0RY(context);
            c0ry.A04 = true;
            C0RQ[] c0rqArr = {new C0EB() { // from class: X.06y
                @Override // X.C0EB, X.C0L6
                public final void A6X(TraceContext traceContext, Throwable th) {
                    Log.e("Profilo/PanelApp", C000200j.A0D("Failed to write trace ", traceContext.A06), th);
                }
            }};
            if (c0ry.A2y() == null) {
                str = "Non-null config provider with null config";
            } else if (TextUtils.isEmpty("main")) {
                str = "Null or empty process name";
            } else {
                if (sparseArray.size() >= 1) {
                    C0RR c0rr = new C0RR(context, c0ry, abstractC02260KnArr);
                    AtomicReference atomicReference = C0RR.A0A;
                    if (atomicReference.compareAndSet(null, c0rr)) {
                        synchronized (c0rr) {
                            A2y = c0rr.A00.A2y();
                            if (A2y == null) {
                                throw AnonymousClass000.A0E("We only support v2 configs now!");
                            }
                        }
                        synchronized (c0rr) {
                            C0LK c0lk = c0rr.A02;
                            File file = c0lk.A06;
                            MmapBufferManager mmapBufferManager = new MmapBufferManager(c0lk.A03);
                            c0rr.A03 = mmapBufferManager;
                            if (C0Ky.A0A != null) {
                                throw AnonymousClass000.A0G("TraceControl already initialized");
                            }
                            synchronized (C0Ky.class) {
                                try {
                                    if (C0Ky.A0A != null) {
                                        throw AnonymousClass000.A0G("TraceControl already initialized");
                                    }
                                    C0Ky.A0A = new C0Ky(sparseArray, A2y, c0rr, c0rr, mmapBufferManager, file);
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            C05600dP.A02("profilo");
                            C0RR.A00(A2y, c0rr);
                            c0lk.A01 = TimeUnit.DAYS.toSeconds(1L) * 1000;
                            c0lk.A00 = 10;
                            c0rr.A06.A00.add(new C0EB() { // from class: X.072
                                @Override // X.C0EB, X.C0RQ
                                public final void A64(TraceContext traceContext, int i) {
                                    C0Kq c0Kq = ProvidersRegistry.A00;
                                    HashSet A0R = AnonymousClass001.A0R();
                                    ArrayList arrayList = c0Kq.A01;
                                    synchronized (arrayList) {
                                        Iterator it = arrayList.iterator();
                                        int i2 = 1;
                                        while (it.hasNext()) {
                                            Object next = it.next();
                                            if ((i2 & i) != 0) {
                                                A0R.add(next);
                                            }
                                            i2 <<= 1;
                                        }
                                    }
                                    StringBuilder A0e = AnonymousClass000.A0e();
                                    Iterator it2 = A0R.iterator();
                                    while (it2.hasNext()) {
                                        String A0T = AnonymousClass000.A0T(it2);
                                        if (A0e.length() != 0) {
                                            A0e.append(",");
                                        }
                                        A0e.append(A0T);
                                    }
                                    Buffer buffer = traceContext.A09;
                                    BufferLogger.writeBytesEntry(buffer, 0, 57, BufferLogger.writeBytesEntry(buffer, 0, 56, BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, 8126514, 0, 0L), "Active providers"), A0e.toString());
                                }

                                @Override // X.C0EB, X.C0RQ
                                public final void A63(TraceContext traceContext) {
                                    long nanoTime = System.nanoTime();
                                    Buffer buffer = traceContext.A09;
                                    BufferLogger.writeBytesEntry(buffer, 0, 83, BufferLogger.writeStandardEntry(buffer, 4, 21, nanoTime, 0, 0, 0, 0L), "Profilo.ProvidersInitialized");
                                    BufferLogger.writeStandardEntry(buffer, 4, 22, nanoTime, 0, 0, 0, 0L);
                                }
                            });
                        }
                        C0RQ c0rq = c0rqArr[0];
                        C0RR c0rr2 = (C0RR) atomicReference.get();
                        if (c0rr2 != null) {
                            c0rr2.A06.A00.add(c0rq);
                            C01490Es.A00 = true;
                        } else {
                            str2 = "TraceOrchestrator has not been initialized";
                        }
                    } else {
                        str2 = "Orchestrator already initialized";
                    }
                    throw AnonymousClass000.A0G(str2);
                }
                str = "Null or empty list of controllers";
            }
            throw AnonymousClass000.A0E(str);
        }
        A00(context, string2, parseLong).markerPoint(51707905, 0, "rn_panel_service_create", A01, TimeUnit.MILLISECONDS);
        return new ReactNativePanelApp(context, bundle, surface, c0yl, map).getNativePointer();
    }

    public C06080eP(Context context) {
        A01 = SystemClock.uptimeMillis();
        this.A00 = context;
    }

    public static void A02(final Context context, final QuickPerformanceLogger quickPerformanceLogger) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Ec
            public static final String __redex_internal_original_name = "PanelAppQplSupport$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                Context context2 = context;
                QuickPerformanceLogger quickPerformanceLogger2 = quickPerformanceLogger;
                SharedPreferences sharedPreferences = context2.getSharedPreferences("StartsSince", 0);
                if (sharedPreferences == null) {
                    C0H2.A01("PanelAppQplSupport", "Failed to open shared preferences file for StartsSince");
                    return;
                }
                long currentTimeMillis = (System.currentTimeMillis() - SystemClock.elapsedRealtime()) / 1000;
                long j = sharedPreferences.getLong("bootTime", 0L);
                int i = sharedPreferences.getInt("startsSinceInstalled", 0);
                int i2 = sharedPreferences.getInt("startsSinceBoot", 0);
                if (j != currentTimeMillis) {
                    i2 = 0;
                } else {
                    currentTimeMillis = j;
                }
                int i3 = i + 1;
                int i4 = i2 + 1;
                SharedPreferences.Editor edit = sharedPreferences.edit();
                edit.putLong("bootTime", currentTimeMillis);
                edit.putInt("startsSinceInstalled", i3);
                edit.putInt("startsSinceBoot", i4);
                edit.apply();
                quickPerformanceLogger2.markerAnnotate(51707905, 0, "starts_since_installed", i3);
                quickPerformanceLogger2.markerAnnotate(51707905, 0, "starts_since_boot", i4);
            }
        });
    }
}
