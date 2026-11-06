package X;

import java.io.EOFException;

/* renamed from: X.0NN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NN implements C0M7 {
    public final byte[] A00 = new byte[4096];

    @Override // X.C0M7
    public final /* synthetic */ void A4C(long j) {
    }

    @Override // X.C0M7
    public final void A57(C0SU c0su) {
    }

    @Override // X.C0M7
    public final /* synthetic */ int AKz(C0D5 c0d5, int i, boolean z) {
        return AL2(c0d5, i, 0, z);
    }

    @Override // X.C0M7
    public final /* synthetic */ void AL0(C08430Yp c08430Yp, int i) {
        c08430Yp.A0R(i);
    }

    @Override // X.C0M7
    public final void AL1(C08430Yp c08430Yp, int i, int i2) {
        c08430Yp.A0R(i);
    }

    @Override // X.C0M7
    public final int AL2(C0D5 c0d5, int i, int i2, boolean z) throws EOFException {
        int i3 = c0d5.read(this.A00, 0, Math.min(4096, i));
        if (i3 != -1) {
            return i3;
        }
        if (z) {
            return -1;
        }
        throw new EOFException();
    }

    @Override // X.C0M7
    public final void AL3(C0QQ c0qq, int i, int i2, int i3, long j) {
    }
}
