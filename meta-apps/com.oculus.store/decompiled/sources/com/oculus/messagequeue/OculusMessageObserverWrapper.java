package com.oculus.messagequeue;

import X.AbstractC48392Tr;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C1VU;
import X.C2D0;
import X.C2Tq;
import X.C2Tt;
import X.C2Tu;
import X.C2U3;
import X.C2U5;
import X.C2U9;
import X.C2UA;
import X.C45062Cz;
import X.C48332Tk;
import X.C48352Tm;
import X.C48372To;
import X.C48382Tp;
import X.C48422Tw;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import horizonos.os.diagnostics.utils.HorizonMessageQueueObserver;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class OculusMessageObserverWrapper implements HorizonMessageQueueObserver {
    public final C2U3 mObserver;

    public OculusMessageObserverWrapper(C2U3 c2u3) {
        this.mObserver = c2u3;
    }

    public void dispatchingThrewException(Object obj, Message message, Exception exc) {
    }

    public String dumpAllMessages() {
        C2U9 c2u9;
        ArrayList arrayListA0v;
        String str;
        long j;
        boolean z;
        Object obj;
        int i;
        C48332Tk c48332Tk = C48332Tk.A07.get(Looper.getMainLooper());
        if (c48332Tk != null) {
            for (C2UA c2ua : c48332Tk.A05) {
                if (c2ua instanceof C2U9) {
                    c2u9 = (C2U9) c2ua;
                    break;
                }
            }
            c2u9 = null;
        } else {
            c2u9 = null;
        }
        if (c2u9 == null) {
            return "Message Queue Doctor Disabled.";
        }
        long jUptimeMillis = SystemClock.uptimeMillis();
        C48372To c48372To = (C48372To) c2u9;
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        try {
            long jUptimeMillis2 = SystemClock.uptimeMillis();
            Object obj2 = c48372To.A03;
            if (obj2 != null) {
                jSONObjectA13.put("interceptor_mode", obj2);
            }
            jSONObjectA13.put("history_start_uptime", c48372To.A00);
            jSONObjectA13.put("current_uptime_ms", jUptimeMillis2);
            jSONObjectA13.put("anr_received_uptime_ms", jUptimeMillis);
            jSONObjectA13.put("from_anr_time_to_current", jUptimeMillis2 - jUptimeMillis);
            jSONObjectA13.put("config_duration_ms", 45000L);
            jSONObjectA13.put("config_threshold_ms", 18L);
            List<C2U5> list = c48372To.A08;
            for (C2U5 c2u5 : list) {
                if (c2u5 instanceof C48382Tp) {
                    long[][] jArr = ((C48382Tp) c2u5).A00;
                    int length = jArr.length;
                    if (length != 0) {
                        try {
                            JSONArray jSONArray = new JSONArray();
                            jSONObjectA13.put("gc_history", jSONArray);
                            StringBuilder sbA0l = AnonymousClass000.A0l();
                            long j2 = jUptimeMillis2 - 60000;
                            int i2 = 0;
                            do {
                                int i3 = i2 + 1;
                                long[] jArr2 = jArr[i2];
                                long j3 = jArr2[0];
                                if (j3 != 0 && j3 >= j2) {
                                    sbA0l.append(j3);
                                    sbA0l.append(',');
                                    C2U5.A00(sbA0l, jArr2, 1);
                                    C2U5.A00(sbA0l, jArr2, 2);
                                    C2U5.A00(sbA0l, jArr2, 3);
                                    C2U5.A00(sbA0l, jArr2, 4);
                                    C2U5.A00(sbA0l, jArr2, 5);
                                    C2U5.A00(sbA0l, jArr2, 6);
                                    C2U5.A00(sbA0l, jArr2, 7);
                                    C2U5.A00(sbA0l, jArr2, 8);
                                    sbA0l.append(jArr2[9]);
                                    jSONArray.put(sbA0l.toString());
                                    sbA0l.setLength(0);
                                }
                                i2 = i3 % length;
                            } while (i2 != 0);
                        } catch (Throwable unused) {
                            continue;
                        }
                    }
                } else {
                    long[] jArr3 = ((C2Tq) c2u5).A00;
                    int length2 = jArr3.length;
                    long[] jArr4 = new long[length2];
                    synchronized (jArr3) {
                        jSONObjectA13.put("is_currently_fg", C2Tu.A02.A00.get());
                        System.arraycopy(jArr3, 0, jArr4, 0, length2);
                    }
                    Arrays.sort(jArr4);
                    JSONArray jSONArray2 = new JSONArray();
                    jSONObjectA13.put("app_status_history", jSONArray2);
                    for (i = 0; i < length2; i++) {
                        long j4 = jArr4[i];
                        if (j4 != 0) {
                            jSONArray2.put(jUptimeMillis2 - j4);
                        }
                    }
                }
            }
            jSONObjectA13.put("exec_monitor_threshold_ms", 5000L);
            JSONArray jSONArray3 = new JSONArray();
            jSONObjectA13.put("history", jSONArray3);
            LinkedList<C48352Tm> linkedList = c48372To.A07;
            synchronized (linkedList) {
                arrayListA0v = AnonymousClass000.A0v(linkedList);
                Iterator it = arrayListA0v.iterator();
                while (it.hasNext()) {
                    ((C48352Tm) it.next()).A08.incrementAndGet();
                }
            }
            long j5 = jUptimeMillis2 - 45000;
            Iterator it2 = arrayListA0v.iterator();
            while (it2.hasNext()) {
                C48352Tm c48352Tm = (C48352Tm) it2.next();
                JSONObject jSONObjectA132 = AnonymousClass000.A13();
                try {
                    JSONObject jSONObjectA133 = AnonymousClass000.A13();
                    if (c48352Tm.A09) {
                        jSONObjectA133.put("msg_target", c48352Tm.A02 == C1VU.A01 ? "nativePollOnce:bg" : "nativePollOnce");
                        jSONObjectA133.put("msg_what", 0);
                    } else {
                        Class<?> cls = ((AbstractC48392Tr) c48352Tm).A08;
                        if (cls != null) {
                            jSONObjectA133.put("msg_target", cls.getName());
                        }
                        Class<?> cls2 = ((AbstractC48392Tr) c48352Tm).A06;
                        if (cls2 != null) {
                            jSONObjectA133.put("msg_callback", cls2.getName());
                        }
                        jSONObjectA133.put("msg_what", ((AbstractC48392Tr) c48352Tm).A00);
                        Class<?> cls3 = ((AbstractC48392Tr) c48352Tm).A07;
                        if (cls3 != null) {
                            jSONObjectA133.put("msg_obj", cls3.getName());
                        }
                        long j6 = ((AbstractC48392Tr) c48352Tm).A05;
                        if (j6 > 0) {
                            long j7 = ((AbstractC48392Tr) c48352Tm).A02 - j6;
                            if (j7 > 0) {
                                jSONObjectA133.put("wait_time_ms", j7);
                            }
                        }
                    }
                    long j8 = c48352Tm.A00;
                    long j9 = -1;
                    if (j8 != -1) {
                        jSONObjectA133.put("msg_sequence", j8);
                    }
                    jSONObjectA132.put("msg", jSONObjectA133);
                    long j10 = ((AbstractC48392Tr) c48352Tm).A02;
                    long j11 = jUptimeMillis2 - j10;
                    long j12 = jUptimeMillis - j10;
                    if (AnonymousClass002.A1I((((AbstractC48392Tr) c48352Tm).A04 > (-1L) ? 1 : (((AbstractC48392Tr) c48352Tm).A04 == (-1L) ? 0 : -1)))) {
                        jSONObjectA132.put("current-from_ms_ago", j11);
                        if (jUptimeMillis > ((AbstractC48392Tr) c48352Tm).A02 && jUptimeMillis > j5) {
                            jSONObjectA132.put("sigquit-from_ms_ago", j12);
                        }
                        long jUptimeMillis3 = ((AbstractC48392Tr) c48352Tm).A04;
                        if (jUptimeMillis3 == -1) {
                            jUptimeMillis3 = SystemClock.uptimeMillis();
                        }
                        jSONObjectA132.put("duration_ms", jUptimeMillis3 - ((AbstractC48392Tr) c48352Tm).A02);
                        str = "duration_cpu_ms";
                        j9 = ((AbstractC48392Tr) c48352Tm).A04 != -1 ? ((AbstractC48392Tr) c48352Tm).A03 - ((AbstractC48392Tr) c48352Tm).A01 : 0L;
                    } else {
                        jSONObjectA132.put("current-running_ms", j11);
                        if (jUptimeMillis > ((AbstractC48392Tr) c48352Tm).A02) {
                            jSONObjectA132.put("sigquit-running_ms", j12);
                        }
                        str = "current-running_cpu_ms";
                        C2D0 c2d0 = C2D0.A03;
                        if (c2d0 != null) {
                            C45062Cz c45062Cz = c2d0.A00;
                            long[] jArr5 = c45062Cz.A06;
                            if (C45062Cz.A00(c45062Cz, jArr5)) {
                                j9 = ((jArr5[0] - c45062Cz.A01) / 1000) / 1000;
                            }
                        }
                    }
                    jSONObjectA132.put(str, j9);
                    Integer num = c48352Tm.A01;
                    if (num != C1VU.A00) {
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
                        jSONObjectA132.put("app_finishing_status", obj);
                    }
                    if (c48352Tm.A04 != null) {
                        JSONArray jSONArray4 = new JSONArray();
                        long jUptimeMillis4 = ((AbstractC48392Tr) c48352Tm).A04;
                        if (AnonymousClass002.A1I((jUptimeMillis4 > (-1L) ? 1 : (jUptimeMillis4 == (-1L) ? 0 : -1)))) {
                            if (jUptimeMillis4 == -1) {
                                jUptimeMillis4 = SystemClock.uptimeMillis();
                            }
                            j = jUptimeMillis4 - ((AbstractC48392Tr) c48352Tm).A02;
                        } else {
                            j = jUptimeMillis2 - ((AbstractC48392Tr) c48352Tm).A02;
                        }
                        for (C48422Tw c48422Tw : c48352Tm.A04) {
                            long j13 = ((AbstractC48392Tr) c48352Tm).A02;
                            if (c48422Tw.A02 - j13 < j) {
                                JSONObject jSONObjectA134 = AnonymousClass000.A13();
                                try {
                                    jSONObjectA134.put("start_time", c48422Tw.A02 - j13);
                                    jSONObjectA134.put("start_time_delay", c48422Tw.A00);
                                    jSONObjectA134.put("time_spent_in_capture", c48422Tw.A01 - c48422Tw.A02);
                                    jSONObjectA134.put("is_capture_interrupted", c48422Tw.A05);
                                    if (c48422Tw.A08 != null) {
                                        JSONArray jSONArray5 = new JSONArray();
                                        for (StackTraceElement stackTraceElement : c48422Tw.A08) {
                                            jSONArray5.put(stackTraceElement.toString());
                                        }
                                        jSONObjectA134.put("stack_trace", jSONArray5);
                                    }
                                    String str2 = c48422Tw.A04;
                                    if (str2 != null) {
                                        jSONObjectA134.put("thread_state", str2);
                                    }
                                    jSONObjectA134.put("app_status", c48422Tw.A06 ? "fg" : "bg");
                                    if (c48422Tw.A07) {
                                        jSONObjectA134.put("skipped_stack_capture", true);
                                    }
                                    C2Tt c2Tt = c48422Tw.A03;
                                    if (c2Tt != null) {
                                        String str3 = c2Tt.A09;
                                        if (str3 != null) {
                                            jSONObjectA134.put("thread_cpu_usage", str3);
                                        }
                                        String str4 = c2Tt.A08;
                                        if (str4 != null) {
                                            jSONObjectA134.put("proc_cpu_usage", str4);
                                        }
                                        String str5 = c2Tt.A0A;
                                        if (str5 != null) {
                                            jSONObjectA134.put("thread_sched_stat", str5);
                                        }
                                        if (c2Tt.A04 > 0) {
                                            long j14 = c2Tt.A03;
                                            if (j14 != 0) {
                                                jSONObjectA134.put("gc_count", j14);
                                                jSONObjectA134.put("gc_time", c2Tt.A05);
                                                z = true;
                                            } else {
                                                z = false;
                                            }
                                            long j15 = c2Tt.A00;
                                            if (j15 != 0) {
                                                jSONObjectA134.put("blocking_gc_count", j15);
                                                jSONObjectA134.put("blocking_gc_time", c2Tt.A01);
                                            } else if (z) {
                                            }
                                            jSONObjectA134.put("gc_monitor_interval", c2Tt.A04);
                                        }
                                        if (c2Tt.A07 != -1) {
                                            jSONObjectA134.put("max_java_heap_size", c2Tt.A06);
                                            jSONObjectA134.put("current_java_heap_size", c2Tt.A07);
                                            jSONObjectA134.put("available_java_heap", c2Tt.A02);
                                            jSONObjectA134.put("total_available_java_heap", (c2Tt.A06 - c2Tt.A07) + c2Tt.A02);
                                            long j16 = c2Tt.A07;
                                            jSONObjectA134.put("java_heap_usage_percentage", ((j16 - c2Tt.A02) * 100) / j16);
                                        }
                                    }
                                } catch (Throwable unused2) {
                                }
                                jSONArray4.put(jSONObjectA134);
                            }
                        }
                        if (jSONArray4.length() > 0) {
                            jSONObjectA132.put("exec_record", jSONArray4);
                        }
                    }
                } catch (Throwable unused3) {
                }
                jSONArray3.put(jSONObjectA132);
                c48352Tm.A00();
            }
            Iterator<C2U5> it3 = list.iterator();
            while (it3.hasNext()) {
                it3.next();
            }
        } catch (Throwable unused4) {
        }
        return jSONObjectA13.toString();
    }

    public Object messageDispatchStarting(Message message) {
        if (message != null) {
            this.mObserver.AN0(message);
            return null;
        }
        ((C48332Tk) this.mObserver).AN0(null);
        return null;
    }

    public void messageDispatched(Object obj, Message message) {
        C2U3 c2u3 = this.mObserver;
        if (message != null) {
            c2u3.A4z();
        } else {
            ((C48332Tk) c2u3).A4z();
        }
    }
}
