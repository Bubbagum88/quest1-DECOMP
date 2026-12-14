package X;

import android.os.Build;
import android.os.Process;
import com.facebook.soloader.Api18TraceUtils;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.0eb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00480eb {
    public final void A00() {
        Number number;
        if ((64 & C0uN.A01) != 0) {
            Systrace.A02("thread_name", Process.myTid(), Thread.currentThread().getName());
        }
        if ((1 & C0uN.A01) != 0) {
            StringBuilder A0V = AnonymousClass003.A0V(Api18TraceUtils.MAX_SECTION_NAME_LENGTH);
            A0V.append("Android trace tags: ");
            long j = 0;
            if (C0Hk.A05 && (number = (Number) C0Hk.A00(C0Hk.A01, "debug.atrace.tags.enableflags", 0L)) != null) {
                j = number.longValue();
            }
            A0V.append(j);
            A0V.append(", Facebook trace tags: ");
            A0V.append(C0uN.A01);
            Systrace.A02("process_labels", 0, A0V.toString());
        }
        if ((64 & C0uN.A01) != 0) {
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
                        Systrace.A02("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, C0Hk.A01("dalvik.vm.heapgrowthlimit"), C0Hk.A01("dalvik.vm.heapstartsize"), C0Hk.A01("dalvik.vm.heapmaxfree"), C0Hk.A01("dalvik.vm.heapminfree"), C0Hk.A01("dalvik.vm.heaptargetutilization")));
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
