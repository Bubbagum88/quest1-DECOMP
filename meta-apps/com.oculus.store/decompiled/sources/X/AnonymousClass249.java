package X;

import android.app.Activity;
import android.util.Log;
import android.view.ViewGroup;
import java.lang.ref.WeakReference;

/* renamed from: X.249, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass249 extends C24K {
    public final Activity A00;
    public final AnonymousClass248 A01;

    public AnonymousClass249(Activity activity) {
        AnonymousClass248 anonymousClass248;
        this.A00 = activity;
        WeakReference<AnonymousClass248> weakReference = AnonymousClass248.A04;
        if (weakReference != null && (anonymousClass248 = weakReference.get()) != null && anonymousClass248.A00 != activity) {
            AnonymousClass248.A04 = null;
            Log.w("MultiLayerManager", "LayerManager context changed, recreating");
        }
        WeakReference<AnonymousClass248> weakReference2 = AnonymousClass248.A04;
        AnonymousClass248 anonymousClass2482 = (weakReference2 == null || (anonymousClass2482 = weakReference2.get()) == null) ? new AnonymousClass248(activity) : anonymousClass2482;
        if (AnonymousClass248.A04 == null) {
            AnonymousClass248.A04 = new WeakReference<>(anonymousClass2482);
        }
        this.A01 = anonymousClass2482;
        ViewGroup viewGroupA08 = A08();
        viewGroupA08.addOnLayoutChangeListener(this);
        viewGroupA08.requestLayout();
    }
}
