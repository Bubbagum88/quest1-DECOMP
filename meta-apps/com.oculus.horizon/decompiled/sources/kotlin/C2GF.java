package kotlin;

import android.content.ContentResolver;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.CloseableImage;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2GF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2GF extends AbstractC006006j implements C0CJ<C1u8<CloseableReference<CloseableImage>>> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2GF(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C1u8<CloseableReference<CloseableImage>> invoke() {
        C10802Ft c10802Ft = this.this$0.A03;
        final Executor executor = c10802Ft.A0D.A02;
        final C2FS c2fs = c10802Ft.A0G;
        final ContentResolver contentResolver = c10802Ft.A00;
        return C2G6.A01(this.this$0, new AbstractC11022Gs(contentResolver, c2fs, executor) { // from class: X.2GS

            @NotNull
            public final ContentResolver A00;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(c2fs, executor);
                C03900dT.A01(3, contentResolver);
                this.A00 = contentResolver;
            }
        });
    }
}
