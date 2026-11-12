package X;

import android.content.Context;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.12R, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C12R {
    public static final C27481Tx A00(Context context, C1Z9 c1z9) {
        C17210qM c17210qM = new C17210qM();
        final C10O c10o = new C10O();
        C1YS c1ys = new C1YS();
        C226713s c226713s = new C226713s();
        final C25K c25k = new C25K(c1ys, 11);
        final C225113c c225113c = C225113c.A00;
        ArrayList arrayListA0T = AbstractC11560ex.A0T(new C1Z4(c10o, c225113c, c25k) { // from class: X.10Q
            public final C225113c A00;
            public final InterfaceC17660rC A01;
            public final C10O A02;
            public final List<Integer> A03 = new ArrayList(Collections.singletonList(27792138));

            {
                this.A02 = c10o;
                this.A01 = c25k;
                this.A00 = c225113c;
            }

            @Override // X.C1Z4
            public final int A8z() {
                return Integer.MAX_VALUE;
            }

            @Override // X.C1Z4
            public final void AOC(C1ZC c1zc) {
                C12060fs.A0P(c1zc, 0);
                if (C19640vH.A00() || this.A02.A00() == TriState.A04) {
                    InterfaceC17660rC interfaceC17660rC = this.A01;
                    String strA00 = C1YL.A00(c1zc, interfaceC17660rC, true);
                    synchronized (this) {
                        synchronized (C10R.class) {
                            int length = strA00.length();
                            int i = 0;
                            int i2 = (length / 1000) + (length % 1000 == 0 ? 0 : 1);
                            while (i < i2) {
                                String str = i > 0 ? "..." : "";
                                int i3 = 1000 * i;
                                i++;
                                C18D.A01("QuickPerformanceLoggerImpl", AbstractC10410d4.A0G(str, strA00.substring(i3, Math.min(1000 * i, length))));
                            }
                        }
                    }
                    C18D.A01("QuickPerformanceLoggerImpl", "EndQPLSentJson");
                    if (C19640vH.A00()) {
                        synchronized (this) {
                            String str2 = C19640vH.A00;
                            C12060fs.A0L(str2);
                            if (!str2.equals("")) {
                                File file = new File(str2);
                                File parentFile = file.getParentFile();
                                if (parentFile != null && !parentFile.exists()) {
                                    if (parentFile.mkdirs()) {
                                        parentFile.getPath();
                                    } else {
                                        C18D.A01("QuickPerformanceLoggerImpl", AbstractC10410d4.A0G("Failed to create directory for QPL Events: ", parentFile.getPath()));
                                    }
                                }
                                try {
                                    String strA002 = C1YL.A00(c1zc, interfaceC17660rC, false);
                                    OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file, true), StandardCharsets.UTF_8);
                                    try {
                                        outputStreamWriter.write(AbstractC10410d4.A0G(strA002, "\n"));
                                        outputStreamWriter.flush();
                                        outputStreamWriter.close();
                                    } catch (Throwable th) {
                                        try {
                                            outputStreamWriter.close();
                                        } catch (Throwable th2) {
                                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                                        }
                                        throw th;
                                    }
                                } catch (IOException e) {
                                    C18D.A03("QuickPerformanceLoggerImpl", "Exception writing qpls to file", e);
                                }
                            }
                        }
                        this.A03.contains(Integer.valueOf(c1zc.getMarkerId()));
                    }
                }
            }
        });
        Integer num = C1VU.A0I;
        C25K c25k2 = new C25K(context, 10);
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C12060fs.A0L(awakeTimeSinceBootClock);
        C27481Tx c27481Tx = new C27481Tx(awakeTimeSinceBootClock, C10350cv.A00, c1z9, c10o, c1ys, ExecutorC18190sK.A00, c226713s, num, c25k2);
        c27481Tx.A00 = new C13V();
        c27481Tx.A09.addAll(AbstractC11460en.A01(new InterfaceC28321Yr[]{new C1YK(), c17210qM}));
        c27481Tx.A08.addAll(arrayListA0T);
        return c27481Tx;
    }
}
