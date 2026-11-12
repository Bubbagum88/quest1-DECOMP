package X;

/* renamed from: X.2AH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AH extends AbstractC29511bZ implements C1Hd<C29K> {
    public final /* synthetic */ C437527r $frescoImagePipeline;
    public final /* synthetic */ InterfaceC44842Cd $imagePipelineUtils;
    public final /* synthetic */ C28j this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2AH(InterfaceC44842Cd interfaceC44842Cd, C437527r c437527r, C28j c28j) {
        super(0);
        this.$frescoImagePipeline = c437527r;
        this.$imagePipelineUtils = interfaceC44842Cd;
        this.this$0 = c28j;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C29K ABD() {
        return new C29K(this.$imagePipelineUtils, this.$frescoImagePipeline, this.this$0.A00);
    }
}
