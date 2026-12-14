package X;

import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.ViewGroupManager;
import java.util.Set;

/* renamed from: X.0OI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OI {
    public final /* synthetic */ int A00;
    public final /* synthetic */ View A01;
    public final /* synthetic */ ViewGroup A02;
    public final /* synthetic */ C0Ag A03;
    public final /* synthetic */ ViewGroupManager A04;
    public final /* synthetic */ Set A05;

    public C0OI(View view, ViewGroup viewGroup, C0Ag c0Ag, ViewGroupManager viewGroupManager, Set set, int i) {
        this.A03 = c0Ag;
        this.A04 = viewGroupManager;
        this.A02 = viewGroup;
        this.A01 = view;
        this.A05 = set;
        this.A00 = i;
    }

    public final void A00() {
        ViewGroupManager viewGroupManager = this.A04;
        ViewGroup viewGroup = this.A02;
        View view = this.A01;
        viewGroupManager.removeView(viewGroup, view);
        C0Ag c0Ag = this.A03;
        c0Ag.A07(view);
        Set set = this.A05;
        set.remove(Integer.valueOf(view.getId()));
        if (set.isEmpty()) {
            c0Ag.A01.remove(Integer.valueOf(this.A00));
        }
    }
}
