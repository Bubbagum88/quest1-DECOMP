package X;

import java.util.List;

/* renamed from: X.06H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06H extends AbstractC29511bZ implements C2O1<List<? extends C0J5>, C0J5> {
    public final /* synthetic */ long $bandwidthEstimate;
    public final /* synthetic */ C06I this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06H(C06I c06i, long j) {
        super(1);
        this.this$0 = c06i;
        this.$bandwidthEstimate = j;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ C0J5 ABE(List<? extends C0J5> list) {
        List<? extends C0J5> list2 = list;
        C12060fs.A0P(list2, 0);
        C06I c06i = this.this$0;
        if (c06i.A01 == null) {
            c06i.A01 = c06i.A04.ABD();
            c06i = this.this$0;
            c06i.A00 = this.$bandwidthEstimate;
        }
        C06E c06e = c06i.A01;
        if (c06e != null) {
            return C06B.A01(c06e, list2, c06i.A00, c06i.A05);
        }
        throw AnonymousClass001.A0W();
    }
}
