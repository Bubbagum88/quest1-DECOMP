package X;

import android.app.Activity;
import android.content.Context;
import horizonos.app.ActivityExt;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.0ne, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15910ne extends AbstractC29511bZ implements C1Hd<VolumetricWindowToken> {
    public final /* synthetic */ AbstractC28071Xp<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C15910ne(AbstractC28071Xp<T> abstractC28071Xp) {
        super(0);
        this.this$0 = abstractC28071Xp;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ VolumetricWindowToken ABD() {
        if (!AbstractC28071Xp.A0E.getValue().booleanValue()) {
            return null;
        }
        Context context = this.this$0.A04;
        return context instanceof Activity ? ActivityExt.getVolumetricWindowToken((Activity) context) : AbstractC15900nd.A00(context);
    }
}
