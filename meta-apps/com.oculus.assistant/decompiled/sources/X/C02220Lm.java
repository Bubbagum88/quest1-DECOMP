package X;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.0Lm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02220Lm {
    static {
        C02190Lf.A01(new C0LU() { // from class: X.0Df
            @Override // X.C0LU
            public final void A4w() {
                if ((64 & C02190Lf.A02) != 0) {
                    Systrace.A06("thread_name", Process.myTid(), Thread.currentThread().getName());
                }
                if ((1 & C02190Lf.A02) != 0) {
                    StringBuilder sb = new StringBuilder(127);
                    sb.append("Android trace tags: ");
                    sb.append(C0GX.A00("debug.atrace.tags.enableflags", 0L));
                    sb.append(", Facebook trace tags: ");
                    sb.append(C02190Lf.A02);
                    Systrace.A06("process_labels", 0, sb.toString());
                }
                if ((64 & C02190Lf.A02) != 0) {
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
                                Systrace.A06("process_name", 0, readLine);
                                String A02 = C0GX.A02("dalvik.vm.heapgrowthlimit");
                                String A022 = C0GX.A02("dalvik.vm.heapmaxfree");
                                String A023 = C0GX.A02("dalvik.vm.heapminfree");
                                Systrace.A06("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, A02, C0GX.A02("dalvik.vm.heapstartsize"), A022, A023, C0GX.A02("dalvik.vm.heaptargetutilization")));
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

            @Override // X.C0LU
            public final void A4x() {
            }
        });
    }
}
