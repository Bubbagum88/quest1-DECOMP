package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class ByteSpreadBuilder extends PrimitiveSpreadBuilder {
    public final byte[] values;

    public final void add(byte b) {
        byte[] bArr = this.values;
        int i = this.position;
        this.position = i + 1;
        bArr[i] = b;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0J((byte[]) obj);
    }

    public final byte[] toArray() {
        Object obj = this.values;
        byte[] bArr = new byte[size()];
        toArray(obj, bArr);
        return bArr;
    }

    public ByteSpreadBuilder(int i) {
        super(i);
        this.values = new byte[i];
    }

    public int getSize(byte[] bArr) {
        return AnonymousClass001.A0J(bArr);
    }
}
