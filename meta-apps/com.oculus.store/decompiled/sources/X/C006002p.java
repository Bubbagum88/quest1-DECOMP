package X;

/* renamed from: X.02p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C006002p extends AbstractC29511bZ implements C1Hd<String> {
    public final /* synthetic */ String $analyticTag;
    public final /* synthetic */ String $surfaceName;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C006002p(String str, String str2) {
        super(0);
        this.$surfaceName = str;
        this.$analyticTag = str2;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ String ABD() {
        String str = this.$surfaceName;
        if (str == null) {
            str = "";
        }
        String str2 = this.$analyticTag;
        return AbstractC10410d4.A0V("ReactNativeVito:", str, ":", str2 != null ? str2 : "");
    }
}
