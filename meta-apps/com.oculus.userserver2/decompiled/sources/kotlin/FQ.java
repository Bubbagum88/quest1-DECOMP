package kotlin;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* loaded from: classes.dex */
public class FQ {
    public final void A00() {
        Long l;
        if ((64 & Em.A01) != 0) {
            Systrace.A03("thread_name", Process.myTid(), Thread.currentThread().getName());
        }
        if ((1 & Em.A01) != 0) {
            StringBuilder sb = new StringBuilder(Hpack.PREFIX_7_BITS);
            sb.append("Android trace tags: ");
            long j = 0;
            if (Iq.A05 && (l = (Long) Iq.A00(Iq.A01, "debug.atrace.tags.enableflags", 0L)) != null) {
                j = l.longValue();
            }
            sb.append(j);
            sb.append(", Facebook trace tags: ");
            sb.append(Em.A01);
            Systrace.A03("process_labels", 0, sb.toString());
        }
        if ((64 & Em.A01) != 0) {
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
                        Systrace.A03("process_name", 0, readLine);
                        Systrace.A03("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, Iq.A01("dalvik.vm.heapgrowthlimit"), Iq.A01("dalvik.vm.heapstartsize"), Iq.A01("dalvik.vm.heapmaxfree"), Iq.A01("dalvik.vm.heapminfree"), Iq.A01("dalvik.vm.heaptargetutilization")));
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
