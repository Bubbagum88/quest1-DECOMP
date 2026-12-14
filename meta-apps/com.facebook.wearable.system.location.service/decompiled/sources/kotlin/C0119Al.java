package kotlin;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.Al, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0119Al {
    public final void A00() {
        Long l;
        if ((64 & C0126Be.A01) != 0) {
            Systrace.A02("thread_name", Process.myTid(), Thread.currentThread().getName());
        }
        if ((1 & C0126Be.A01) != 0) {
            StringBuilder sb = new StringBuilder(127);
            sb.append("Android trace tags: ");
            long j = 0;
            if (Gc.A05 && (l = (Long) Gc.A00(Gc.A01, "debug.atrace.tags.enableflags", 0L)) != null) {
                j = l.longValue();
            }
            sb.append(j);
            sb.append(", Facebook trace tags: ");
            sb.append(C0126Be.A01);
            Systrace.A02("process_labels", 0, sb.toString());
        }
        if ((64 & C0126Be.A01) != 0) {
            try {
                FileReader fileReader = new FileReader("/proc/self/cmdline");
                try {
                    BufferedReader bufferedReader = new BufferedReader(fileReader);
                    try {
                        String readLine = bufferedReader.readLine();
                        int indexOf = readLine.indexOf(0);
                        if (indexOf >= 0) {
                            readLine = readLine.substring(0, indexOf);
                        }
                        bufferedReader.close();
                        fileReader.close();
                        Systrace.A02("process_name", 0, readLine);
                        Systrace.A02("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, Gc.A01("dalvik.vm.heapgrowthlimit"), Gc.A01("dalvik.vm.heapstartsize"), Gc.A01("dalvik.vm.heapmaxfree"), Gc.A01("dalvik.vm.heapminfree"), Gc.A01("dalvik.vm.heaptargetutilization")));
                    } catch (Throwable th) {
                        try {
                            bufferedReader.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (Throwable th2) {
                    try {
                        fileReader.close();
                    } catch (Throwable unused2) {
                    }
                    throw th2;
                }
            } catch (IOException e) {
                throw new RuntimeException(e);
            }
        }
    }
}
