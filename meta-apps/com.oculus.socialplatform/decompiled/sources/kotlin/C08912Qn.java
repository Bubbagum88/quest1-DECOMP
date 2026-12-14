package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lkotlin/ranges/IntRange;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08912Qn extends C2T7 implements C34h<C08992Qv, String> {
    public final /* synthetic */ CharSequence $this_splitToSequence;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C08912Qn(CharSequence charSequence) {
        super(1);
        this.$this_splitToSequence = charSequence;
    }

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ String invoke(C08992Qv c08992Qv) {
        C08992Qv c08992Qv2 = c08992Qv;
        C2PO.A0K(c08992Qv2, 0);
        CharSequence charSequence = this.$this_splitToSequence;
        C2PO.A0K(charSequence, 0);
        return charSequence.subSequence(c08992Qv2.A00, c08992Qv2.A01 + 1).toString();
    }
}
