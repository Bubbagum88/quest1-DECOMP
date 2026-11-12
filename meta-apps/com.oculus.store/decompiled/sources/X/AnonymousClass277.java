package X;

import android.view.View;
import horizonos.view.ViewExt;

/* renamed from: X.277, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass277 extends AbstractC29511bZ implements C1Hd<Boolean> {
    public AnonymousClass277() {
        super(0);
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Boolean ABD() throws NoSuchMethodException, SecurityException {
        boolean z = false;
        try {
            ViewExt.class.getMethod("notifyChanged", View.class);
            z = true;
        } catch (Exception | LinkageError unused) {
        }
        return Boolean.valueOf(z);
    }
}
