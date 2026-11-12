package X;

import android.app.Activity;
import android.view.View;
import android.view.Window;
import androidx.activity.ComponentActivity;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2QF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2QF implements InterfaceC35281m1, C1J6 {
    public final int $t;
    public final Object A00;

    public C2QF(ComponentActivity componentActivity, int i) {
        this.$t = i;
        switch (i) {
            case 0:
            case 1:
                this.A00 = componentActivity;
                break;
            default:
                this.A00 = componentActivity;
                break;
        }
    }

    @Override // X.InterfaceC35281m1
    public final void AHK(EnumC35161lp enumC35161lp, C1JD c1jd) {
        Window window;
        View viewPeekDecorView;
        boolean z;
        switch (this.$t) {
            case 0:
                Activity activity = (Activity) this.A00;
                C12060fs.A0P(enumC35161lp, 2);
                if (enumC35161lp == EnumC35161lp.ON_STOP && (window = activity.getWindow()) != null && (viewPeekDecorView = window.peekDecorView()) != null) {
                    viewPeekDecorView.cancelPendingInputEvents();
                    break;
                }
                break;
            case 1:
                ComponentActivity componentActivity = (ComponentActivity) this.A00;
                C12060fs.A0P(enumC35161lp, 2);
                if (enumC35161lp == EnumC35161lp.ON_DESTROY) {
                    componentActivity.A05.A01 = null;
                    if (!componentActivity.isChangingConfigurations()) {
                        Map<String, AbstractC45932Io> map = componentActivity.AAW().A00;
                        Iterator<AbstractC45932Io> it = map.values().iterator();
                        while (it.hasNext()) {
                            it.next().A01();
                        }
                        map.clear();
                    }
                    C2I4 c2i4 = (C2I4) componentActivity.A03;
                    ComponentActivity componentActivity2 = c2i4.A03;
                    componentActivity2.getWindow().getDecorView().removeCallbacks(c2i4);
                    componentActivity2.getWindow().getDecorView().getViewTreeObserver().removeOnDrawListener(c2i4);
                    break;
                }
                break;
            case 2:
                ComponentActivity componentActivity3 = (ComponentActivity) this.A00;
                ComponentActivity.A04(componentActivity3);
                ((androidx.core.app.ComponentActivity) componentActivity3).A00.A05(this);
                break;
            case 3:
                break;
            default:
                C2HW c2hw = (C2HW) this.A00;
                C12060fs.A0P(enumC35161lp, 2);
                if (enumC35161lp != EnumC35161lp.ON_START) {
                    z = enumC35161lp != EnumC35161lp.ON_STOP;
                }
                c2hw.A02 = z;
                break;
        }
    }

    public C2QF(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }
}
