package kotlin;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.0U4, reason: invalid class name */
/* loaded from: classes.dex */
public class C0U4 {
    public final void A00() throws IOException {
        if ((64 & C03X.A02) != 0) {
            Systrace.A03("thread_name", Process.myTid(), Thread.currentThread().getName());
        }
        if ((1 & C03X.A02) != 0) {
            StringBuilder sbA0V = AnonymousClass000.A0V(Hpack.PREFIX_7_BITS);
            sbA0V.append("Android trace tags: ");
            sbA0V.append(C01210Hg.A00("debug.atrace.tags.enableflags", 0L));
            sbA0V.append(", Facebook trace tags: ");
            sbA0V.append(C03X.A02);
            Systrace.A03("process_labels", 0, sbA0V.toString());
        }
        if ((64 & C03X.A02) != 0) {
            try {
                FileReader fileReader = new FileReader("/proc/self/cmdline");
                try {
                    BufferedReader bufferedReader = new BufferedReader(fileReader);
                    try {
                        String line = bufferedReader.readLine();
                        int iIndexOf = line.indexOf(0);
                        if (iIndexOf >= 0) {
                            line = line.substring(0, iIndexOf);
                        }
                        bufferedReader.close();
                        fileReader.close();
                        Systrace.A03("process_name", 0, line);
                        String strA02 = C01210Hg.A02("dalvik.vm.heapgrowthlimit");
                        String strA022 = C01210Hg.A02("dalvik.vm.heapmaxfree");
                        String strA023 = C01210Hg.A02("dalvik.vm.heapminfree");
                        String strA024 = C01210Hg.A02("dalvik.vm.heapstartsize");
                        String strA025 = C01210Hg.A02("dalvik.vm.heaptargetutilization");
                        Object[] objArr = new Object[6];
                        objArr[0] = Build.MODEL;
                        objArr[1] = strA02;
                        AnonymousClass000.A0s(strA024, strA022, strA023, strA025, objArr);
                        Systrace.A03("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", objArr));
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
