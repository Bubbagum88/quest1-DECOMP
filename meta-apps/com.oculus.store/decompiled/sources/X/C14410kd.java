package X;

import com.meta.react.modules.comet.CometPrefetcher;

/* renamed from: X.0kd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14410kd extends AbstractC29511bZ implements C2O1<CometPrefetcher, String> {
    public final /* synthetic */ String $actorID;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14410kd(String str) {
        super(1);
        this.$actorID = str;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ String ABE(CometPrefetcher cometPrefetcher) {
        CometPrefetcher cometPrefetcher2 = cometPrefetcher;
        C12060fs.A0P(cometPrefetcher2, 0);
        C14430kg query = cometPrefetcher2.getQuery();
        String str = this.$actorID;
        C12060fs.A0P(str, 0);
        return C14430kg.A04.A01(str, query.A00, query.A01, query.A02);
    }
}
