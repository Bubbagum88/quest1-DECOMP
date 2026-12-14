package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0tU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0tU<Data> implements InterfaceC02120Jt<byte[], Data> {
    public final InterfaceC02050Jm<Data> A00;

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
        final byte[] bArr = (byte[]) obj;
        C0rU c0rU = new C0rU(bArr);
        final InterfaceC02050Jm<Data> interfaceC02050Jm = this.A00;
        return new C02110Js(c0rU, new InterfaceC01790Ic<Data>(interfaceC02050Jm, bArr) { // from class: X.0tX
            public final InterfaceC02050Jm<Data> A00;
            public final byte[] A01;

            @Override // kotlin.InterfaceC01790Ic
            public final void A1r() {
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void cancel() {
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<Data> A37() {
                return this.A00.A37();
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Data> interfaceC01780Ib) {
                interfaceC01780Ib.A68(this.A00.A21(this.A01));
            }

            /* JADX WARN: Incorrect types in method signature: ([BLX/0Jm<TData;>;)V */
            {
                this.A01 = bArr;
                this.A00 = interfaceC02050Jm;
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final C0IL A38() {
                return C0IL.LOCAL;
            }
        });
    }

    public C0tU(InterfaceC02050Jm<Data> interfaceC02050Jm) {
        this.A00 = interfaceC02050Jm;
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull byte[] bArr) {
        return true;
    }
}
