package X;

import java.nio.ByteBuffer;
import java.util.Locale;

/* renamed from: X.14l, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14l implements InterfaceC228514q {
    public int A00;
    public int A01;

    @Override // X.InterfaceC228514q
    public final void AJX(ByteBuffer byteBuffer) {
        this.A01 = byteBuffer.getInt();
        this.A00 = byteBuffer.getInt();
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C14l)) {
            return false;
        }
        C14l c14l = (C14l) obj;
        return this.A01 == c14l.A01 && this.A00 == c14l.A00;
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
