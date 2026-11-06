package X;

import android.content.Context;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0tg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18730tg extends AbstractC29511bZ implements C1Hd<UnifiedTelemetryLogger> {
    public final /* synthetic */ Context $context;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C18730tg(Context context) {
        super(0);
        this.$context = context;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ UnifiedTelemetryLogger ABD() {
        return UnifiedTelemetryLogger.getInstance(this.$context);
    }
}
