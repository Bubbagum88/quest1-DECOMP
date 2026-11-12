package X;

import com.facebook.quicklog.QuickEventImpl;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.15W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C15W implements InterfaceC28321Yr {
    @Override // X.InterfaceC28321Yr
    public void AFE(C1ZC c1zc, int i) {
    }

    @Override // X.InterfaceC28321Yr
    public final void AFF(C1ZC c1zc) throws IOException {
        if (this instanceof C1YK) {
            C12060fs.A0P(c1zc, 0);
            if (Systrace.A09(4L)) {
                int markerId = c1zc.getMarkerId();
                int i = ((QuickEventImpl) c1zc).A04;
                String strValueOf = String.valueOf(markerId);
                int i2 = markerId ^ (i * 179426549);
                if (Systrace.A09(4L)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeAsyncTraceCancel(strValueOf, i2);
                        return;
                    }
                    FileOutputStream fileOutputStream = AbstractC16170oA.A00;
                    C1YO c1yoA00 = C1YO.A00(strValueOf, 'F');
                    c1yoA00.A02("<X>");
                    c1yoA00.A01(i2);
                    AbstractC16170oA.A00(c1yoA00.toString());
                }
            }
        }
    }

    @Override // X.InterfaceC28321Yr
    public /* synthetic */ void AFG(C1ZC c1zc, int i, long j) {
    }

    @Override // X.InterfaceC28321Yr
    public void AFH(C1ZC c1zc) throws IOException {
        if (this instanceof C1YK) {
            C12060fs.A0P(c1zc, 0);
            ((C1YK) this).AFI(c1zc);
        }
    }

    @Override // X.InterfaceC28321Yr
    public void AFJ(C1ZC c1zc) throws IOException {
        if (this instanceof C1YK) {
            C12060fs.A0P(c1zc, 0);
            if (Systrace.A09(4L)) {
                QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
                short s = quickEventImpl.A0J;
                long millis = TimeUnit.NANOSECONDS.toMillis(quickEventImpl.A07) + ((int) r4.toMillis(quickEventImpl.A05));
                int markerId = c1zc.getMarkerId();
                int i = quickEventImpl.A04;
                String strValueOf = String.valueOf(markerId);
                int i2 = (i * 179426549) ^ markerId;
                long nanos = TimeUnit.MILLISECONDS.toNanos(millis);
                Systrace.A00();
                if (Systrace.A09(4L)) {
                    TraceDirect.asyncTraceEnd(strValueOf, i2, C1YP.A00(nanos));
                }
                String strA0A = AbstractC10410d4.A0A(markerId, s, "-");
                Systrace.A00();
                if (Systrace.A09(4L)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeAsyncTraceRename(strValueOf, strA0A, i2);
                        return;
                    }
                    FileOutputStream fileOutputStream = AbstractC16170oA.A00;
                    C1YO c1yoA00 = C1YO.A00(strValueOf, 'F');
                    c1yoA00.A02("<M>");
                    c1yoA00.A01(i2);
                    c1yoA00.A03(strA0A);
                    AbstractC16170oA.A00(c1yoA00.toString());
                }
            }
        }
    }

    @Override // X.InterfaceC28321Yr
    public void AMM(QuickPerformanceLogger quickPerformanceLogger) {
    }
}
