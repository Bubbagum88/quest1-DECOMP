package X;

import android.media.MediaFormat;

/* renamed from: X.0WA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WA implements C04Q, InterfaceC07170Tq, C0X3 {
    public InterfaceC07170Tq A00;
    public C0X3 A01;

    @Override // X.C04Q
    public final void AAi(int i, Object obj) {
        if (i == 7) {
            this.A00 = (InterfaceC07170Tq) obj;
        } else if (i == 8) {
            this.A01 = (C0X3) obj;
        }
    }

    @Override // X.InterfaceC07170Tq
    public final void AI4(MediaFormat mediaFormat, C0SU c0su, long j, long j2) {
        InterfaceC07170Tq interfaceC07170Tq = this.A00;
        if (interfaceC07170Tq != null) {
            interfaceC07170Tq.AI4(mediaFormat, c0su, j, j2);
        }
    }
}
