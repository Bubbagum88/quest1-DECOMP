package kotlin;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.2NV, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2NV {
    public final void A00() {
        Long l;
        if ((64 & C2NW.A01) != 0) {
            Systrace.A03("thread_name", Thread.currentThread().getName(), Process.myTid());
        }
        if ((1 & C2NW.A01) != 0) {
            StringBuilder A06 = AnonymousClass002.A06(127);
            A06.append("Android trace tags: ");
            long j = 0;
            if (C08551vj.A05 && (l = (Long) C08551vj.A00(C08551vj.A01, "debug.atrace.tags.enableflags", 0L)) != null) {
                j = l.longValue();
            }
            A06.append(j);
            A06.append(", Facebook trace tags: ");
            Systrace.A03("process_labels", C1Gf.A0R(A06, C2NW.A01), 0);
        }
        if ((64 & C2NW.A01) != 0) {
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
                        Systrace.A03("process_name", readLine, 0);
                        Systrace.A03("process_labels", String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, C08551vj.A01("dalvik.vm.heapgrowthlimit"), C08551vj.A01("dalvik.vm.heapstartsize"), C08551vj.A01("dalvik.vm.heapmaxfree"), C08551vj.A01("dalvik.vm.heapminfree"), C08551vj.A01("dalvik.vm.heaptargetutilization")), 0);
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
                throw C1Gf.A0H(e);
            }
        }
    }
}
