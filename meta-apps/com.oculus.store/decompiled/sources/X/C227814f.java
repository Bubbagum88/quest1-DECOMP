package X;

import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;

/* renamed from: X.14f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C227814f implements InterfaceC228814u {
    public int A00;
    public int A01;
    public int A02;
    public final byte[] A03 = new byte[50];
    public final byte[] A04 = new byte[50];

    public final Object A00() {
        int i = this.A02;
        if (i >= 0) {
            return AnonymousClass000.A0j(StandardCharsets.UTF_8, this.A04, 0, i);
        }
        int i2 = -i;
        if (i2 == 1) {
            return Integer.valueOf(this.A00);
        }
        throw AnonymousClass000.A0q(AbstractC10410d4.A0C("Unsupported annotation value: ", i2));
    }

    @Override // X.InterfaceC228814u
    public final void AJX(ByteBuffer byteBuffer) {
        this.A01 = byteBuffer.get();
        this.A02 = byteBuffer.get();
        byteBuffer.get(this.A03, 0, this.A01);
        int i = this.A02;
        if (i >= 0) {
            byteBuffer.get(this.A04, 0, i);
            return;
        }
        int i2 = -i;
        if (i2 != 1) {
            throw AbstractC10410d4.A00("Unsupported annotation type: ", i2);
        }
        this.A00 = byteBuffer.getInt();
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(AnonymousClass000.A0j(StandardCharsets.UTF_8, this.A03, 0, this.A01));
        sbA0l.append("->");
        return AnonymousClass001.A0f(A00(), sbA0l);
    }
}
