package X;

import com.facebook.quicklog.QuickEventImpl;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import java.io.IOException;
import java.util.ArrayList;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1YK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YK extends C15W {
    @Override // X.InterfaceC28321Yr
    public final C17220qN A81() {
        return Systrace.A09(4L) ? C17220qN.A01 : C17220qN.A03;
    }

    @Override // X.C15W, X.InterfaceC28321Yr
    public final void AFE(C1ZC c1zc, int i) throws IOException {
        C12060fs.A0P(c1zc, 0);
        if (Systrace.A09(4L)) {
            QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
            long millis = TimeUnit.NANOSECONDS.toMillis(quickEventImpl.A07);
            int markerId = c1zc.getMarkerId();
            int i2 = quickEventImpl.A04;
            AbstractC28221Yf abstractC28221Yf = quickEventImpl.A0Q;
            String strA0L = abstractC28221Yf.A0L(i);
            String strA0N = abstractC28221Yf.A0N(i);
            long nanos = TimeUnit.MILLISECONDS.toNanos(millis);
            Systrace.A07(String.valueOf(markerId), AbstractC10410d4.A0V("<ANNOTATION>=", strA0L, "->", strA0N), markerId ^ (i2 * 179426549), 274877906944L, nanos);
        }
    }

    @Override // X.C15W, X.InterfaceC28321Yr
    public final void AFG(C1ZC c1zc, int i, long j) throws IOException {
        C12060fs.A0P(c1zc, 0);
        long millis = TimeUnit.NANOSECONDS.toMillis(j);
        if (Systrace.A09(4L)) {
            int markerId = c1zc.getMarkerId();
            QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
            int i2 = quickEventImpl.A04;
            C28311Yq c28311Yq = quickEventImpl.A0A;
            if (c28311Yq == null) {
                c28311Yq = new C28311Yq();
                quickEventImpl.A0A = c28311Yq;
            }
            String str = c28311Yq.A06[i];
            if (str == null) {
                str = "";
            }
            String strValueOf = String.valueOf(markerId);
            int i3 = markerId ^ (i2 * 179426549);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            Systrace.A07(strValueOf, str, i3, 4L, timeUnit.toNanos(millis));
            C28311Yq c28311Yq2 = quickEventImpl.A0A;
            if (c28311Yq2 == null) {
                c28311Yq2 = new C28311Yq();
                quickEventImpl.A0A = c28311Yq2;
            }
            C1YN c1yn = c28311Yq2.A04[i];
            if (c1yn != null) {
                Systrace.A07(strValueOf, AbstractC10410d4.A0G("<PDATA>=", C12060fs.A0E(c1yn)), i3, 274877906944L, timeUnit.toNanos(millis));
            }
        }
    }

    @Override // X.InterfaceC28321Yr
    public final void AFI(C1ZC c1zc) throws IOException {
        String strA0A;
        C12060fs.A0P(c1zc, 0);
        if (Systrace.A09(4L)) {
            int markerId = c1zc.getMarkerId();
            QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
            int i = quickEventImpl.A04;
            long millis = TimeUnit.NANOSECONDS.toMillis(quickEventImpl.A07);
            String strValueOf = String.valueOf(markerId);
            int i2 = markerId ^ (i * 179426549);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            long nanos = timeUnit.toNanos(millis);
            Systrace.A00();
            if (Systrace.A09(4L)) {
                TraceDirect.asyncTraceBegin(strValueOf, i2, C1YP.A00(nanos));
            }
            ArrayList<String> arrayList = quickEventImpl.A0S;
            if (arrayList.isEmpty() || (strA0A = AbstractC11420ej.A0A(", ", "", "", arrayList, null)) == null) {
                return;
            }
            Systrace.A07(strValueOf, AbstractC10410d4.A0G("<TAG>=", strA0A), i2, 274877906944L, timeUnit.toNanos(millis));
        }
    }
}
