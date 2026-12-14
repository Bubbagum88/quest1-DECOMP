package X;

import java.io.File;
import java.util.List;

/* renamed from: X.0uW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uW {
    public static final File A03 = AnonymousClass002.A0d("/sys/kernel/debug/tracing/trace");
    public boolean A00;
    public final Object A01 = new Object[0];
    public final List A02 = AnonymousClass000.A0v();

    public final void A00() {
        synchronized (this.A01) {
            this.A00 = true;
            int i = 0;
            while (true) {
                List list = this.A02;
                if (i < list.size()) {
                    ((C00480eb) list.get(i)).A00();
                    i++;
                }
            }
        }
    }
}
