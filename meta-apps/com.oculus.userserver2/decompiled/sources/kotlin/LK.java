package kotlin;

import android.view.View;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;

/* loaded from: classes.dex */
public class LK extends AbstractC0052Ck {
    public final /* synthetic */ Fragment A00;

    public LK(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // kotlin.AbstractC0052Ck
    @Nullable
    public final View A01(int i) {
        throw AnonymousClass00.A0A(AnonymousClass00.A0G(" does not have a view", AnonymousClass00.A0L(this.A00, "Fragment ")));
    }

    @Override // kotlin.AbstractC0052Ck
    public final boolean A02() {
        return false;
    }
}
