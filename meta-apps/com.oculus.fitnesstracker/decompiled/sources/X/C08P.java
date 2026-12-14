package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import com.facebook.react.uimanager.ReactShadowNode;

/* renamed from: X.08P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08P {
    public final SparseArray A00 = new SparseArray();
    public final SparseBooleanArray A01 = new SparseBooleanArray();
    public final C05490dB A02 = new C05490dB();

    public final ReactShadowNode A00(int i) {
        this.A02.A00();
        return (ReactShadowNode) this.A00.get(i);
    }
}
