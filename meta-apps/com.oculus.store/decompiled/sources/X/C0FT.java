package X;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0FT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FT extends AbstractC03600Fg {
    public final AtomicBoolean A00 = new AtomicBoolean(false);

    public final void A00(float f) {
        boolean z = f > 0.0f;
        if (this.A00.getAndSet(z) != z) {
            C0FZ c0fz = new C0FZ();
            c0fz.A00.put("player_sound_on", Boolean.valueOf(z));
            InterfaceC03570Fd interfaceC03570Fd = super.A00;
            if (interfaceC03570Fd != null) {
                interfaceC03570Fd.AHa(c0fz);
            }
        }
    }
}
