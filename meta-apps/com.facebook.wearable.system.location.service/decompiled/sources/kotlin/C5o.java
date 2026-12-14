package kotlin;

import com.google.errorprone.annotations.Immutable;

@Immutable
/* renamed from: X.5o, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5o {
    public final C00091e A00;

    public static C5o A00(String str, byte[] bArr) {
        C4F A00 = AnonymousClass02.A00(C00091e.DEFAULT_INSTANCE);
        ((C00091e) C4F.A00(A00)).typeUrl_ = str;
        ((C00091e) C4F.A00(A00)).value_ = AbstractC0141Ll.A02(bArr, 0, bArr.length);
        EnumC00848n enumC00848n = EnumC00848n.TINK;
        ((C00091e) C4F.A00(A00)).outputPrefixType_ = enumC00848n.getNumber();
        return new C5o((C00091e) A00.A03());
    }

    public C5o(C00091e c00091e) {
        this.A00 = c00091e;
    }
}
