package kotlin;

import android.content.Context;
import android.os.Handler;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.internal.TelemetryData;
import com.google.android.gms.tasks.Task;

/* renamed from: X.4f2, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4f2 extends C4f1<C4a1> implements C4fP {
    public static final C4fA<C17534ej, C4a1> A00;
    public static final C4fY<C17534ej> A01;
    public static final C4fD<C4a1> A02;

    @Override // kotlin.C4fP
    public final Task<Void> A5X(TelemetryData telemetryData) {
        C4fN c4fN = new C4fN(null);
        Feature[] featureArr = {C4ce.A00};
        c4fN.A02 = featureArr;
        c4fN.A01 = false;
        c4fN.A00 = new C17664fm(telemetryData);
        C17574fd c17574fd = new C17574fd(c4fN, featureArr);
        C4fE c4fE = new C4fE();
        C4ez c4ez = this.A07;
        C4f3 c4f3 = new C4f3(this.A08, c17574fd, c4fE);
        Handler handler = c4ez.A04;
        handler.sendMessage(handler.obtainMessage(4, new C4fV(this, c4f3, c4ez.A0A.get())));
        return c4fE.A00;
    }

    static {
        C4fY<C17534ej> c4fY = new C4fY<>();
        A01 = c4fY;
        C4fA<C17534ej, C4a1> c4fA = new C4fA<C17534ej, C4a1>() { // from class: X.4en
        };
        A00 = c4fA;
        A02 = new C4fD<>(c4fA, c4fY, "ClientTelemetry.API");
    }

    public C4f2(Context context, C4a1 c4a1) {
        super(context, c4a1, A02, C4fZ.A02);
    }
}
