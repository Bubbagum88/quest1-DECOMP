package X;

import android.app.Activity;
import android.view.Display;
import java.lang.ref.WeakReference;
import java.util.Map;

/* renamed from: X.248, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass248 {
    public static WeakReference<AnonymousClass248> A04;
    public final Activity A00;
    public final C24C A01;
    public final int A02;
    public final Map<String, C24M> A03;

    public AnonymousClass248(Activity activity) {
        this.A00 = activity;
        C24C c24c = new C24C(activity);
        c24c.A06();
        this.A01 = c24c;
        this.A03 = AnonymousClass000.A0y();
        Display display = activity.getDisplay();
        this.A02 = display != null ? display.getDisplayId() : -1;
    }

    public final C24M A00(String str) {
        if (str == null) {
            throw AnonymousClass000.A0Y("layerName unset");
        }
        Display display = this.A00.getDisplay();
        if (display == null || this.A02 != display.getDisplayId()) {
            return null;
        }
        Map<String, C24M> map = this.A03;
        C24M c24m = map.get(str);
        if (c24m == null) {
            c24m = new C24M(this, str);
            map.put(str, c24m);
        }
        return c24m;
    }

    public final void finalize() {
        this.A03.clear();
        this.A01.A07();
    }
}
