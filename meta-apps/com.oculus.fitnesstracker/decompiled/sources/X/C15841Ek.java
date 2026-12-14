package X;

/* renamed from: X.1Ek, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15841Ek {
    public final C1F7 A00;

    public static C15841Ek A00(String str, byte[] bArr) {
        C1E2 A02 = C1E1.A02(C1F7.DEFAULT_INSTANCE);
        ((C1F7) C1E2.A00(A02)).typeUrl_ = str;
        ((C1F7) C1E2.A00(A02)).value_ = AbstractC15371Au.A02(bArr, 0, bArr.length);
        EnumC15851El enumC15851El = EnumC15851El.TINK;
        ((C1F7) C1E2.A00(A02)).outputPrefixType_ = enumC15851El.getNumber();
        return new C15841Ek((C1F7) A02.A03());
    }

    public C15841Ek(C1F7 kt) {
        this.A00 = kt;
    }
}
