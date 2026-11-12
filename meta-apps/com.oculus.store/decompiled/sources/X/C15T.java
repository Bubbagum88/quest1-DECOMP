package X;

import android.app.Activity;
import com.facebook.quicklog.QuickEventImpl;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.15T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15T implements InterfaceC28321Yr {
    public static final C15T A00 = new C15T();
    public static final List<C15S> A01 = new ArrayList();

    @Override // X.InterfaceC28321Yr
    public final synchronized C17220qN A81() {
        C17220qN c17220qN;
        List<C15S> list = A01;
        if (list.isEmpty()) {
            c17220qN = C17220qN.A03;
        } else {
            ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(list, 10));
            Iterator<C15S> it = list.iterator();
            while (it.hasNext()) {
                arrayList.add(Integer.valueOf(it.next().A01));
            }
            int[] iArrA0P = AbstractC11420ej.A0P(AbstractC11420ej.A0F(AbstractC11420ej.A0K(arrayList)));
            c17220qN = new C17220qN(Arrays.copyOf(iArrA0P, iArrA0P.length), null);
        }
        return c17220qN;
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AFE(C1ZC c1zc, int i) {
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AFF(C1ZC c1zc) {
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AFG(C1ZC c1zc, int i, long j) {
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AFH(C1ZC c1zc) {
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AFI(C1ZC c1zc) {
    }

    @Override // X.InterfaceC28321Yr
    public final void AFJ(C1ZC c1zc) {
        List<C15S> listA0F;
        final Activity activity;
        C12060fs.A0P(c1zc, 0);
        QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
        if (quickEventImpl.A0J == 2) {
            synchronized (this) {
                listA0F = AbstractC11420ej.A0F(A01);
            }
            for (C15S c15s : listA0F) {
                synchronized (c15s) {
                    if (quickEventImpl.A0J == 2 && c1zc.getMarkerId() == c15s.A01 && !c15s.A00 && (activity = c15s.A02.get()) != null) {
                        c15s.A00 = true;
                        activity.runOnUiThread(new Runnable() { // from class: X.15U
                            public static final String __redex_internal_original_name = "ReportFullyDrawnQplListener$onMarkerStop$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                try {
                                    activity.reportFullyDrawn();
                                } catch (Exception e) {
                                    C18D.A05("ReportFullyDrawnQpl", "reportFullyDrawn() threw; ignoring", e);
                                }
                            }
                        });
                    }
                }
            }
        }
    }

    @Override // X.InterfaceC28321Yr
    public final /* synthetic */ void AMM(QuickPerformanceLogger quickPerformanceLogger) {
    }
}
