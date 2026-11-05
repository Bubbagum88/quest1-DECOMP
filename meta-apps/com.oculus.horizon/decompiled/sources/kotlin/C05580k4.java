package kotlin;

import android.transition.Transition;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;

/* renamed from: X.0k4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05580k4 extends C01420Cg {

    @Nullable
    public final Object A00;

    @Nullable
    public final Object A01;
    public final boolean A02;

    @Nullable
    public static C0WX A00(C05580k4 c05580k4, Object obj) {
        if (obj == null) {
            return null;
        }
        C0WX c0wx = C0Dg.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c0wx;
        }
        C0WX c0wx2 = C0Dg.A01;
        if (c0wx2 != null && z) {
            return c0wx2;
        }
        StringBuilder sbA0d = AnonymousClass000.A0d(obj, "Transition ");
        sbA0d.append(" for fragment ");
        sbA0d.append(((C01420Cg) c05580k4).A01.A04);
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(" is not a valid framework Transition or AndroidX Transition", sbA0d));
    }

    public C05580k4(@NonNull C07X c07x, @NonNull C01690Dw c01690Dw, boolean z, boolean z2) {
        boolean allowReturnTransitionOverlap;
        super(c07x, c01690Dw);
        EnumC01680Dv enumC01680Dv = c01690Dw.A00;
        EnumC01680Dv enumC01680Dv2 = EnumC01680Dv.VISIBLE;
        Fragment fragment = c01690Dw.A04;
        if (enumC01680Dv == enumC01680Dv2) {
            this.A01 = z ? fragment.getReenterTransition() : fragment.getEnterTransition();
            allowReturnTransitionOverlap = z ? fragment.getAllowReturnTransitionOverlap() : fragment.getAllowEnterTransitionOverlap();
        } else {
            this.A01 = z ? fragment.getReturnTransition() : fragment.getExitTransition();
            allowReturnTransitionOverlap = true;
        }
        this.A02 = allowReturnTransitionOverlap;
        this.A00 = z2 ? z ? fragment.getSharedElementReturnTransition() : fragment.getSharedElementEnterTransition() : null;
    }
}
