package X;

import android.view.ViewParent;

/* renamed from: X.2BP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2BP {
    public static final /* synthetic */ C2BP A00 = new C2BP();

    public static final void A00(ViewParent viewParent) {
        InterfaceC44982Cr interfaceC44982Cr;
        if (C1FG.A00.enableAndroidAutoOffscreenCompositingForElevation()) {
            while (viewParent != null) {
                if ((viewParent instanceof InterfaceC44982Cr) && (interfaceC44982Cr = (InterfaceC44982Cr) viewParent) != null && !interfaceC44982Cr.invalidateElevatedDescendantCache()) {
                    return;
                } else {
                    viewParent = viewParent.getParent();
                }
            }
        }
    }
}
