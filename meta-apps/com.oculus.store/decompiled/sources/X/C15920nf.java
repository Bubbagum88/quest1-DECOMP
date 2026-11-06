package X;

import android.app.Activity;
import android.content.Context;
import android.os.IBinder;
import horizonos.app.ActivityExt;
import horizonos.view.VolumetricWindowToken;
import java.util.Map;

/* renamed from: X.0nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15920nf extends AbstractC29511bZ implements C1Hd<IBinder> {
    public final /* synthetic */ AbstractC28071Xp<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C15920nf(AbstractC28071Xp<T> abstractC28071Xp) {
        super(0);
        this.this$0 = abstractC28071Xp;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ IBinder ABD() {
        IBinder iBinder;
        if (!AbstractC28071Xp.A0E.getValue().booleanValue()) {
            return null;
        }
        Context context = this.this$0.A04;
        if (context instanceof Activity) {
            return ActivityExt.getVolumetricToken((Activity) context);
        }
        Map<Context, C12230gM<IBinder, VolumetricWindowToken>> map = AbstractC15900nd.A00;
        C12230gM<IBinder, VolumetricWindowToken> c12230gM = map.get(context);
        if (c12230gM != null && (iBinder = c12230gM.first) != null) {
            return iBinder;
        }
        C12230gM<IBinder, VolumetricWindowToken> c12230gM2 = map.get(context.getApplicationContext());
        if (c12230gM2 != null) {
            return c12230gM2.first;
        }
        return null;
    }
}
