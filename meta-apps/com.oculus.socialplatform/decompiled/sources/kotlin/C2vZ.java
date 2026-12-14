package kotlin;

import android.graphics.Bitmap;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\n \u0002*\u0004\u0018\u00010\u00010\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2vZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vZ extends C2T7 implements C2Sy<C13172uT> {
    public final /* synthetic */ InterfaceC13522vf this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2vZ(InterfaceC13522vf interfaceC13522vf) {
        super(0);
        this.this$0 = interfaceC13522vf;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ C13172uT invoke() {
        Bitmap.Config config = Bitmap.Config.ARGB_8888;
        Boolean bool = this.this$0.A00.get();
        C2PO.A0E(bool);
        return new C13172uT(config, config, new C2uU(false, AnonymousClass001.A1Y(bool)));
    }
}
