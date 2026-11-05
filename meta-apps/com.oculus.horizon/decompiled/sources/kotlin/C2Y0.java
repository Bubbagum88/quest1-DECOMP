package kotlin;

import java.util.NoSuchElementException;

/* renamed from: X.2Y0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Y0 implements InterfaceC11812Ye {
    public int A00 = 0;
    public final int A01;
    public final /* synthetic */ C2Y1 A02;

    public C2Y0(C2Y1 c2y1) {
        this.A02 = c2y1;
        this.A01 = c2y1.A02();
    }

    @Override // kotlin.InterfaceC11812Ye
    public final byte A50() {
        try {
            byte[] bArr = this.A02.A01;
            int i = this.A00;
            this.A00 = i + 1;
            return bArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            throw new NoSuchElementException(e.getMessage());
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1S(this.A00, this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Byte next() {
        return Byte.valueOf(A50());
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0h();
    }
}
