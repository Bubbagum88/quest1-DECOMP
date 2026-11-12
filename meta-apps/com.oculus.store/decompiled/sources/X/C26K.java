package X;

import android.graphics.RenderNode;

/* renamed from: X.26K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26K extends AbstractC29511bZ implements C2O2<RenderNode, RenderNode, C2RN> {
    public final /* synthetic */ AnonymousClass262<StereoViewType> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C26K(AnonymousClass262<StereoViewType> anonymousClass262) {
        super(2);
        this.this$0 = anonymousClass262;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ C2RN ABF(RenderNode renderNode, RenderNode renderNode2) {
        RenderNode renderNode3 = renderNode;
        RenderNode renderNode4 = renderNode2;
        C12060fs.A0T(renderNode3, renderNode4);
        AnonymousClass262.A03(renderNode3, this.this$0, EnumC431925f.A02);
        AnonymousClass262.A03(renderNode4, this.this$0, EnumC431925f.A03);
        return C2RN.A00;
    }
}
