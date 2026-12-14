package X;

import com.oculus.os.TrackingInjection;

/* renamed from: X.0kr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07770kr extends C04G implements AnonymousClass097 {
    public C07770kr() {
        super(0);
    }

    public static final TrackingInjection A00() {
        try {
            Class.forName("com.oculus.os.TrackingInjection");
            final TrackingInjection trackingInjection = new TrackingInjection();
            new Thread(new Runnable() { // from class: X.0lf
                public static final String __redex_internal_original_name = "TrackingInjectionClient$Companion$trackingService$2$1";

                @Override // java.lang.Runnable
                public final void run() {
                    trackingInjection.updateRemoteButtons(TrackingInjection.ControllerHand.LEFT_HAND, new TrackingInjection.NewButtonState[0]);
                }
            }).start();
            return trackingInjection;
        } catch (ClassNotFoundException unused) {
            return null;
        }
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        return A00();
    }
}
