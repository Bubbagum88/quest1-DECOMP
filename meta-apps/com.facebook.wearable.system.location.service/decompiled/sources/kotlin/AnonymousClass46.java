package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke", "(Lkotlin/Unit;Lkotlin/coroutines/CoroutineContext$Element;)V"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.46, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass46 extends C4q implements AnonymousClass73<Es, C7P, Es> {
    public final /* synthetic */ EN[] $elements;
    public final /* synthetic */ D9 $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass46(D9 d9, EN[] enArr) {
        super(2);
        this.$elements = enArr;
        this.$index = d9;
    }

    @Override // kotlin.AnonymousClass73
    public final /* bridge */ /* synthetic */ Es A1F(Es es, C7P c7p) {
        DA.A01(1, c7p);
        EN[] enArr = this.$elements;
        D9 d9 = this.$index;
        int i = d9.element;
        d9.element = i + 1;
        enArr[i] = c7p;
        return Es.A00;
    }
}
