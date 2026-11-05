package kotlin;

import android.view.View;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;

/* renamed from: X.0p1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07700p1 extends AbstractC01560Cz {
    public final /* synthetic */ Fragment A00;

    public C07700p1(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // kotlin.AbstractC01560Cz
    @Nullable
    public final View A01(int i) {
        Fragment fragment = this.A00;
        View view = fragment.mView;
        if (view != null) {
            return view.findViewById(i);
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" does not have a view", AnonymousClass000.A0d(fragment, "Fragment ")));
    }

    @Override // kotlin.AbstractC01560Cz
    public final boolean A02() {
        return AnonymousClass000.A1V(this.A00.mView);
    }
}
