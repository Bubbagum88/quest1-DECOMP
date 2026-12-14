package kotlin;

import androidx.activity.OnBackPressedCallback;
import java.util.ArrayDeque;

/* loaded from: classes.dex */
public class M4 implements C1T {
    public final LE A00;
    public final /* synthetic */ C1Z A01;

    public M4(C1Z c1z, LE le) {
        this.A01 = c1z;
        this.A00 = le;
    }

    @Override // kotlin.C1T
    public final void cancel() {
        ArrayDeque<OnBackPressedCallback> arrayDeque = this.A01.A00;
        LE le = this.A00;
        arrayDeque.remove(le);
        le.A00.remove(this);
    }
}
