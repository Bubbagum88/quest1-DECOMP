package X;

import java.nio.ByteBuffer;
import java.util.Locale;

/* renamed from: X.14k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C228114k implements InterfaceC228514q {
    public int A00;
    public int A01;

    @Override // X.InterfaceC228514q
    public final void AJX(ByteBuffer byteBuffer) {
        this.A01 = byteBuffer.getInt();
        this.A00 = byteBuffer.getInt();
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C228114k)) {
            return false;
        }
        C228114k c228114k = (C228114k) obj;
        return this.A01 == c228114k.A01 && this.A00 == c228114k.A00;
    }

    public final int hashCode() {
        return (this.A01 * 31) + this.A00;
    }

    @Override // X.InterfaceC228514q
    public final boolean isEmpty() {
        return this.A01 == 0 && this.A00 == 0;
    }

    public final String toString() {
        return String.format(Locale.ENGLISH, "%d,%d", AnonymousClass001.A1Z(Integer.valueOf(this.A01), this.A00));
    }
}
