package X;

import android.content.Context;
import android.os.Handler;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.internal.TelemetryData;

/* renamed from: X.1fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03511fe extends AbstractC03471fX implements InterfaceC04271hx {
    public static final AbstractC03801gh A00;
    public static final C04541ia A01;
    public static final C04051hI A02;

    @Override // X.InterfaceC04271hx
    public final C03531fp A3o(TelemetryData telemetryData) {
        C04061hJ c04061hJ = new C04061hJ(null);
        Feature[] featureArr = {C04211hn.A00};
        c04061hJ.A02 = featureArr;
        c04061hJ.A01 = false;
        c04061hJ.A00 = new C1i3(telemetryData);
        C04161hU c04161hU = new C04161hU(c04061hJ, featureArr);
        C03721gT c03721gT = new C03721gT();
        C03441fO c03441fO = this.A07;
        C1fi c1fi = new C1fi(this.A08, c04161hU, c03721gT);
        Handler handler = c03441fO.A04;
        handler.sendMessage(handler.obtainMessage(4, new C04151hT(this, c1fi, c03441fO.A0A.get())));
        return c03721gT.A00;
    }

    static {
        C04541ia c04541ia = new C04541ia();
        A01 = c04541ia;
        AbstractC03801gh abstractC03801gh = new AbstractC03801gh() { // from class: X.1gZ
        };
        A00 = abstractC03801gh;
        A02 = new C04051hI(abstractC03801gh, c04541ia, "ClientTelemetry.API");
    }

    public C03511fe(Context context, C04101hN c04101hN) {
        super(context, c04101hN, A02, C04141hS.A02);
    }
}
