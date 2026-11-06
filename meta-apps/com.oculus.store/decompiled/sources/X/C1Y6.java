package X;

import android.os.Build;
import android.os.Process;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.1Y6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Y6 {
    public static final C1Y6 $redex_init_class = null;

    static {
        C1YF c1yf = new C1YF();
        C1Y8 c1y8 = C1Y7.A00;
        synchronized (c1y8.A01) {
            c1y8.A02.add(c1yf);
            if (c1y8.A00) {
                A00();
            }
        }
    }

    public static void A00() throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        int iIndexOf;
        if ((64 & C1Y7.A01) != 0) {
            Systrace.A06("thread_name", Process.myTid(), Thread.currentThread().getName());
        }
        if ((1 & C1Y7.A01) != 0) {
            StringBuilder sbA0m = AnonymousClass000.A0m(StringTreeSet.OFFSET_BASE_ENCODING);
            sbA0m.append("Android trace tags: ");
            sbA0m.append(C1Y5.A00("debug.atrace.tags.enableflags"));
            sbA0m.append(", Facebook trace tags: ");
            sbA0m.append(C1Y7.A01);
            Systrace.A06("process_labels", 0, sbA0m.toString());
        }
        if ((64 & C1Y7.A01) != 0) {
            try {
                FileReader fileReader = new FileReader("/proc/self/cmdline");
                try {
                    BufferedReader bufferedReader = new BufferedReader(fileReader);
                    try {
                        String line = bufferedReader.readLine();
                        if (line != null && (iIndexOf = line.indexOf(0)) >= 0) {
                            line = line.substring(0, iIndexOf);
                        }
                        bufferedReader.close();
                        fileReader.close();
                        Systrace.A06("process_name", 0, line);
                        Systrace.A06("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, C1Y5.A02("dalvik.vm.heapgrowthlimit"), C1Y5.A02("dalvik.vm.heapstartsize"), C1Y5.A02("dalvik.vm.heapmaxfree"), C1Y5.A02("dalvik.vm.heapminfree"), C1Y5.A02("dalvik.vm.heaptargetutilization")));
                    } finally {
                    }
                } finally {
                }
            } catch (IOException e) {
                throw AnonymousClass000.A0f(e);
            }
        }
    }
}
