package X;

import android.os.Trace;
import com.facebook.quicklog.QuickEventImpl;
import com.oculus.react.perftracing.ParfaitQplListener$onMarkerStart$1;
import com.oculus.react.perftracing.ParfaitQplListener$onMarkerStop$1;

/* renamed from: X.0qP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17230qP extends C15W {
    @Override // X.InterfaceC28321Yr
    public final C17220qN A81() {
        return AbstractC17190qH.A00 ? C17220qN.A01 : C17220qN.A03;
    }

    @Override // X.C15W, X.InterfaceC28321Yr
    public final void AFH(C1ZC c1zc) {
        C12060fs.A0P(c1zc, 0);
        AFI(c1zc);
    }

    @Override // X.InterfaceC28321Yr
    public final void AFI(C1ZC c1zc) {
        int markerId;
        C12060fs.A0P(c1zc, 0);
        if (AbstractC17190qH.A00 || (markerId = c1zc.getMarkerId()) == 51707905 || markerId == 842465281) {
            int markerId2 = c1zc.getMarkerId();
            int i = ((QuickEventImpl) c1zc).A04;
            Trace.beginAsyncSection(String.valueOf(markerId2), (179426549 * i) ^ markerId2);
            if (markerId2 == 51707905 || markerId2 == 842465281) {
                AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
                AbstractC30911e2.A03(new ParfaitQplListener$onMarkerStart$1(null, markerId2, i), AbstractC11960fg.A01(AbstractC12340gh.A00));
            }
        }
    }

    @Override // X.C15W, X.InterfaceC28321Yr
    public final void AFJ(C1ZC c1zc) {
        int markerId;
        C12060fs.A0P(c1zc, 0);
        if (AbstractC17190qH.A00 || (markerId = c1zc.getMarkerId()) == 51707905 || markerId == 842465281) {
            int markerId2 = c1zc.getMarkerId();
            int i = ((QuickEventImpl) c1zc).A04;
            Trace.endAsyncSection(String.valueOf(markerId2), (179426549 * i) ^ markerId2);
            if (markerId2 == 51707905 || markerId2 == 842465281) {
                AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
                AbstractC30911e2.A03(new ParfaitQplListener$onMarkerStop$1(null, markerId2, i), AbstractC11960fg.A01(AbstractC12340gh.A00));
            }
        }
    }
}
