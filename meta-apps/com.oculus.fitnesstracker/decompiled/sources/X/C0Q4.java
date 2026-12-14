package X;

import android.view.View;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import java.util.Queue;

/* renamed from: X.0Q4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q4 {
    public final int A04;
    public final View A05;
    public final InterfaceC01130Be A06;
    public final boolean A07;
    public Object A02 = null;
    public C08J A01 = null;
    public EventEmitterWrapper A00 = null;
    public Queue A03 = null;

    public final String toString() {
        InterfaceC01130Be interfaceC01130Be = this.A06;
        boolean A1U = AnonymousClass000.A1U(interfaceC01130Be);
        StringBuilder A0h = AnonymousClass000.A0h("ViewState [");
        A0h.append(this.A04);
        A0h.append("] - isRoot: ");
        A0h.append(this.A07);
        A0h.append(" - props: ");
        A0h.append(this.A02);
        A0h.append(" - localData: ");
        A0h.append((Object) null);
        A0h.append(" - viewManager: ");
        A0h.append(interfaceC01130Be);
        A0h.append(" - isLayoutOnly: ");
        A0h.append(A1U);
        return A0h.toString();
    }

    public C0Q4(View view, InterfaceC01130Be interfaceC01130Be, int i, boolean z) {
        this.A04 = i;
        this.A05 = view;
        this.A07 = z;
        this.A06 = interfaceC01130Be;
    }
}
