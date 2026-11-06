package X;

import android.app.Notification;
import android.os.Bundle;

/* renamed from: X.0y0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21040y0 extends AbstractC21020xy<C21040y0> {
    @Override // X.AbstractC21020xy
    public final Notification.Builder A00() {
        if (this.A03 == null) {
            this.A03 = C1VU.A0W;
        }
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putBoolean("equal_weight_guiding_actions", false);
        bundleA0J.putBoolean("retain_on_doff", false);
        return super.A00().addExtras(bundleA0J).setProgress(0, 0, false);
    }
}
