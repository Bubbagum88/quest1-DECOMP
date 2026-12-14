package kotlin;

import java.util.Arrays;

/* loaded from: classes.dex */
public final class A6<P> {
    public final EnumC00898s A00;
    public final EnumC00848n A01;
    public final P A02;
    public final byte[] A03;

    /* JADX WARN: Multi-variable type inference failed */
    public A6(EnumC00898s enumC00898s, EnumC00848n enumC00848n, Object obj, byte[] bArr) {
        this.A02 = obj;
        this.A03 = Arrays.copyOf(bArr, bArr.length);
        this.A00 = enumC00898s;
        this.A01 = enumC00848n;
    }
}
