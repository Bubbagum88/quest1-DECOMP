package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.47, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass47 extends C4q implements AnonymousClass73<String, C7P, String> {
    public AnonymousClass47() {
        super(2);
    }

    @Override // kotlin.AnonymousClass73
    public final /* bridge */ /* synthetic */ String A1F(String str, C7P c7p) {
        String str2 = str;
        DA.A04(str2, c7p);
        return str2.length() == 0 ? c7p.toString() : AnonymousClass00.A06(c7p, ", ", AnonymousClass00.A0B(str2));
    }
}
