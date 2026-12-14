package X;

import android.os.Build;
import android.os.Process;
import com.facebook.systrace.Systrace;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

/* renamed from: X.0cz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05420cz {
    static {
        C05380cv.A01(new InterfaceC05330cp() { // from class: X.0MS
            @Override // X.InterfaceC05330cp
            public final void A6S() {
                Number number;
                if ((64 & C05380cv.A01) != 0) {
                    Systrace.A09("thread_name", Process.myTid(), Thread.currentThread().getName());
                }
                if ((1 & C05380cv.A01) != 0) {
                    StringBuilder A0N = AnonymousClass001.A0N(127);
                    A0N.append("Android trace tags: ");
                    long j = 0;
                    if (C0FB.A05 && (number = (Number) C0FB.A00(C0FB.A01, "debug.atrace.tags.enableflags", 0L)) != null) {
                        j = number.longValue();
                    }
                    A0N.append(j);
                    A0N.append(", Facebook trace tags: ");
                    A0N.append(C05380cv.A01);
                    Systrace.A09("process_labels", 0, A0N.toString());
                }
                if ((64 & C05380cv.A01) != 0) {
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
                                Systrace.A09("process_name", 0, readLine);
                                Systrace.A09("process_labels", 0, String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, C0FB.A01("dalvik.vm.heapgrowthlimit"), C0FB.A01("dalvik.vm.heapstartsize"), C0FB.A01("dalvik.vm.heapmaxfree"), C0FB.A01("dalvik.vm.heapminfree"), C0FB.A01("dalvik.vm.heaptargetutilization")));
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

            @Override // X.InterfaceC05330cp
            public final void A6U() {
            }
        });
    }
}
