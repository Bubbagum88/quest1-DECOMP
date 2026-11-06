package X;

import android.content.Context;
import android.os.IBinder;
import horizonos.view.VolumetricWindowToken;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.0nd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15900nd {
    public static final Map<Context, C12230gM<IBinder, VolumetricWindowToken>> A00 = new WeakHashMap();
    public static final InterfaceC16980pn A01 = AbstractC36071nI.A00(C1VU.A01, new C15890nc());

    public static final VolumetricWindowToken A00(Context context) {
        VolumetricWindowToken volumetricWindowToken;
        Map<Context, C12230gM<IBinder, VolumetricWindowToken>> map = A00;
        C12230gM<IBinder, VolumetricWindowToken> c12230gM = map.get(context);
        if (c12230gM != null && (volumetricWindowToken = c12230gM.second) != null) {
            return volumetricWindowToken;
        }
        C12230gM<IBinder, VolumetricWindowToken> c12230gM2 = map.get(context.getApplicationContext());
        if (c12230gM2 != null) {
            return c12230gM2.second;
        }
        return null;
    }
}
