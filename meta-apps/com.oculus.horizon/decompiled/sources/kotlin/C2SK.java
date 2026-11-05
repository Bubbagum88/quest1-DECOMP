package kotlin;

/* renamed from: X.2SK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SK {
    public short A00;
    public byte[] A01;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("WtExtension{extensionType=");
        sbA0f.append((int) this.A00);
        sbA0f.append(", extensionData=");
        sbA0f.append(C2Rf.A03(this.A01));
        return AnonymousClass000.A0X(sbA0f);
    }

    public C2SK(byte[] bArr, short s) {
        this.A00 = s;
        this.A01 = bArr;
    }
}
