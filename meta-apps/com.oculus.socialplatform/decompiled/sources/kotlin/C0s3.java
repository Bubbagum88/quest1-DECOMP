package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0s3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s3 implements C0JH<byte[]> {
    public final byte[] A00;

    @Override // kotlin.C0JH
    public final void A7j() {
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return this.A00.length;
    }

    public C0s3(byte[] bArr) {
        C0LR.A01(bArr);
        this.A00 = bArr;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<byte[]> A4C() {
        return byte[].class;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final /* bridge */ /* synthetic */ byte[] get() {
        return this.A00;
    }
}
