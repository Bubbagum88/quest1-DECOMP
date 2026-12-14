package com.oculus.messagequeue;

import X.AnonymousClass000;
import X.AnonymousClass006;
import X.C03411Up;
import X.C03491fb;
import X.C03501fd;
import X.C03541fq;
import X.C03851go;
import X.C03871gs;
import X.C1Uq;
import X.C1h1;
import X.InterfaceC04341i7;
import X.InterfaceC04561ic;
import android.os.Message;
import android.os.SystemClock;
import androidx.core.app.NotificationCompat;
import com.facebook.errorreporting.lacrima.sender.post.networkutil.NetworkUtil;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.os.OculusObserver;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedList;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OculusMessageObserverWrapper implements OculusObserver {
    public final InterfaceC04341i7 mObserver;

    public void dispatchingThrewException(Object obj, Message message, Exception exc) {
    }

    public String dumpAllMessages() {
        InterfaceC04561ic interfaceC04561ic;
        ArrayList arrayList;
        String str;
        long j;
        Object obj;
        int i;
        C03491fb c03491fb = C03491fb.A04;
        if (c03491fb != null) {
            InterfaceC04561ic[] interfaceC04561icArr = c03491fb.A03;
            int length = interfaceC04561icArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                interfaceC04561ic = interfaceC04561icArr[i2];
                if ("anr_looper_history".equals("anr_looper_history")) {
                    break;
                }
            }
        }
        interfaceC04561ic = null;
        if (interfaceC04561ic == null) {
            return "Message Queue Doctor Disabled.";
        }
        long uptimeMillis = SystemClock.uptimeMillis();
        C03541fq c03541fq = (C03541fq) interfaceC04561ic;
        JSONObject jSONObject = new JSONObject();
        try {
            long uptimeMillis2 = SystemClock.uptimeMillis();
            jSONObject.put("current_uptime_ms", uptimeMillis2);
            jSONObject.put("anr_received_uptime_ms", uptimeMillis);
            jSONObject.put("from_anr_time_to_current", uptimeMillis2 - uptimeMillis);
            jSONObject.put("config_duration_ms", 45000L);
            jSONObject.put("config_threshold_ms", 18L);
            try {
                long[] jArr = c03541fq.A04;
                int length2 = jArr.length;
                long[] jArr2 = new long[length2];
                synchronized (jArr) {
                    jSONObject.put("is_currently_fg", C03871gs.A02.A00.get());
                    System.arraycopy(jArr, 0, jArr2, 0, length2);
                }
                Arrays.sort(jArr2);
                JSONArray jSONArray = new JSONArray();
                jSONObject.put("app_status_history", jSONArray);
                for (i = 0; i < length2; i++) {
                    long j2 = jArr2[i];
                    if (j2 != 0) {
                        jSONArray.put(uptimeMillis2 - j2);
                    }
                }
            } catch (Throwable unused) {
            }
            jSONObject.put("exec_monitor_threshold_ms", NetworkUtil.MIN_ELAPSED_TIME_MS);
            JSONArray jSONArray2 = new JSONArray();
            jSONObject.put("history", jSONArray2);
            LinkedList linkedList = c03541fq.A03;
            synchronized (linkedList) {
                arrayList = new ArrayList(linkedList);
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    ((C03501fd) it.next()).A01++;
                }
            }
            Iterator it2 = arrayList.iterator();
            while (it2.hasNext()) {
                C03501fd c03501fd = (C03501fd) it2.next();
                long j3 = uptimeMillis2 - 45000;
                JSONObject jSONObject2 = new JSONObject();
                try {
                    JSONObject jSONObject3 = new JSONObject();
                    if (c03501fd.A0F) {
                        if (c03501fd.A0B == AnonymousClass006.A01) {
                            jSONObject3.put("msg_target", "nativePollOnce:bg");
                        } else {
                            jSONObject3.put("msg_target", "nativePollOnce");
                        }
                        jSONObject3.put("msg_what", 0);
                    } else {
                        Class cls = c03501fd.A09;
                        if (cls != null) {
                            jSONObject3.put("msg_target", cls.getName());
                        }
                        Class cls2 = c03501fd.A07;
                        if (cls2 != null) {
                            jSONObject3.put("msg_callback", cls2.getName());
                        }
                        jSONObject3.put("msg_what", c03501fd.A00);
                        Class cls3 = c03501fd.A08;
                        if (cls3 != null) {
                            jSONObject3.put("msg_obj", cls3.getName());
                        }
                        long j4 = c03501fd.A06;
                        long j5 = j4 > 0 ? c03501fd.A03 - j4 : -1L;
                        if (j5 > 0) {
                            jSONObject3.put("wait_time_ms", j5);
                        }
                    }
                    jSONObject2.put(NotificationCompat.CATEGORY_MESSAGE, jSONObject3);
                    long j6 = c03501fd.A03;
                    long j7 = uptimeMillis2 - j6;
                    long j8 = uptimeMillis - j6;
                    long j9 = c03501fd.A05;
                    long j10 = -1;
                    if (AnonymousClass000.A1S((j9 > (-1L) ? 1 : (j9 == (-1L) ? 0 : -1)))) {
                        jSONObject2.put("current-from_ms_ago", j7);
                        if (uptimeMillis > c03501fd.A03 && uptimeMillis > j3) {
                            jSONObject2.put("sigquit-from_ms_ago", j8);
                        }
                        long j11 = c03501fd.A05;
                        if (j11 == -1) {
                            j11 = SystemClock.uptimeMillis();
                        }
                        jSONObject2.put("duration_ms", j11 - c03501fd.A03);
                        str = "duration_cpu_ms";
                        j10 = c03501fd.A05 != -1 ? c03501fd.A04 - c03501fd.A02 : 0L;
                    } else {
                        jSONObject2.put("current-running_ms", j7);
                        if (uptimeMillis > c03501fd.A03) {
                            jSONObject2.put("sigquit-running_ms", j8);
                        }
                        str = "current-running_cpu_ms";
                        C1Uq c1Uq = C1Uq.A03;
                        if (c1Uq != null) {
                            C03411Up c03411Up = c1Uq.A00;
                            long[] jArr3 = c03411Up.A06;
                            if (C03411Up.A00(c03411Up, jArr3)) {
                                j10 = ((jArr3[0] - c03411Up.A01) / 1000) / 1000;
                            }
                        }
                    }
                    jSONObject2.put(str, j10);
                    Integer num = c03501fd.A0A;
                    if (num != AnonymousClass006.A00) {
                        switch (num.intValue()) {
                            case 1:
                                obj = "bg";
                                break;
                            case 2:
                                obj = "fg";
                                break;
                            default:
                                obj = "unknown";
                                break;
                        }
                        jSONObject2.put("app_finishing_status", obj);
                    }
                    if (c03501fd.A0D != null) {
                        JSONArray jSONArray3 = new JSONArray();
                        long j12 = c03501fd.A05;
                        if (AnonymousClass000.A1S((j12 > (-1L) ? 1 : (j12 == (-1L) ? 0 : -1)))) {
                            if (j12 == -1) {
                                j12 = SystemClock.uptimeMillis();
                            }
                            j = j12 - c03501fd.A03;
                        } else {
                            j = uptimeMillis2 - c03501fd.A03;
                        }
                        for (C1h1 c1h1 : c03501fd.A0D) {
                            long j13 = c03501fd.A03;
                            if (c1h1.A01 - j13 < j) {
                                JSONObject jSONObject4 = new JSONObject();
                                try {
                                    jSONObject4.put("when", c1h1.A01 - j13);
                                    jSONObject4.put("duration", c1h1.A00 - c1h1.A01);
                                    if (c1h1.A05 != null) {
                                        JSONArray jSONArray4 = new JSONArray();
                                        for (StackTraceElement stackTraceElement : c1h1.A05) {
                                            jSONArray4.put(stackTraceElement.toString());
                                        }
                                        jSONObject4.put(ApkUpdateInfoContract.EXTRA_STACK_TRACE, jSONArray4);
                                    }
                                    String str2 = c1h1.A03;
                                    if (str2 != null) {
                                        jSONObject4.put("thread_state", str2);
                                    }
                                    jSONObject4.put("app_status", c1h1.A04 ? "fg" : "bg");
                                    C03851go c03851go = c1h1.A02;
                                    if (c03851go != null) {
                                        String str3 = c03851go.A09;
                                        if (str3 != null) {
                                            jSONObject4.put("thread_cpu_usage", str3);
                                        }
                                        String str4 = c03851go.A08;
                                        if (str4 != null) {
                                            jSONObject4.put("proc_cpu_usage", str4);
                                        }
                                        String str5 = c03851go.A0A;
                                        if (str5 != null) {
                                            jSONObject4.put("thread_sched_stat", str5);
                                        }
                                        if (c03851go.A04 > 0) {
                                            boolean z = false;
                                            long j14 = c03851go.A03;
                                            if (j14 != 0) {
                                                jSONObject4.put("gc_count", j14);
                                                jSONObject4.put("gc_time", c03851go.A05);
                                                z = true;
                                            }
                                            long j15 = c03851go.A00;
                                            if (j15 != 0) {
                                                jSONObject4.put("blocking_gc_count", j15);
                                                jSONObject4.put("blocking_gc_time", c03851go.A01);
                                            } else if (z) {
                                            }
                                            jSONObject4.put("gc_monitor_interval", c03851go.A04);
                                        }
                                        if (c03851go.A07 != -1) {
                                            jSONObject4.put("max_java_heap_size", c03851go.A06);
                                            jSONObject4.put("current_java_heap_size", c03851go.A07);
                                            jSONObject4.put("available_java_heap", c03851go.A02);
                                            jSONObject4.put("total_available_java_heap", (c03851go.A06 - c03851go.A07) + c03851go.A02);
                                            long j16 = c03851go.A07;
                                            jSONObject4.put("java_heap_usage_percentage", ((j16 - c03851go.A02) * 100) / j16);
                                        }
                                    }
                                } catch (Throwable unused2) {
                                }
                                jSONArray3.put(jSONObject4);
                            }
                        }
                        if (jSONArray3.length() > 0) {
                            jSONObject2.put("exec_record", jSONArray3);
                        }
                    }
                } catch (Throwable unused3) {
                }
                jSONArray2.put(jSONObject2);
                c03501fd.A00();
            }
        } catch (Throwable unused4) {
        }
        return jSONObject.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x00b6, code lost:
    
        if (r2 != null) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x004a, code lost:
    
        if (r4 == null) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0078, code lost:
    
        if (r4 != null) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x0014, code lost:
    
        if (r2 == null) goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object messageDispatchStarting(android.os.Message r10) {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messagequeue.OculusMessageObserverWrapper.messageDispatchStarting(android.os.Message):java.lang.Object");
    }

    public void messageDispatched(Object obj, Message message) {
        C03491fb c03491fb = (C03491fb) this.mObserver;
        if (message != null) {
            C03501fd c03501fd = c03491fb.A00;
            if (c03501fd != null) {
                c03501fd.A05 = SystemClock.uptimeMillis();
                c03501fd.A04 = SystemClock.currentThreadTimeMillis();
                C03501fd c03501fd2 = c03491fb.A00;
                c03501fd2.A0E = true;
                c03491fb.A02.A02.add(c03501fd2);
                c03491fb.A00 = null;
                return;
            }
            return;
        }
        C03501fd c03501fd3 = c03491fb.A00;
        if (c03501fd3 != null) {
            c03501fd3.A05 = SystemClock.uptimeMillis();
            c03501fd3.A04 = SystemClock.currentThreadTimeMillis();
            C03501fd c03501fd4 = c03491fb.A00;
            c03501fd4.A0E = true;
            c03491fb.A02.A02.add(c03501fd4);
            c03491fb.A00 = null;
        }
    }

    public OculusMessageObserverWrapper(InterfaceC04341i7 interfaceC04341i7) {
        this.mObserver = interfaceC04341i7;
    }
}
