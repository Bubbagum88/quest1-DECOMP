package kotlin;

import android.content.res.Resources;
import android.net.Uri;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.systemdialog.DialogProfilePhoto;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\"\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0016J,\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J8\u0010\u0011\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u00130\u00122\u0006\u0010\u0015\u001a\u00020\b2\b\u0010\u0016\u001a\u0004\u0018\u00010\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u0018\u0010\u001c\u001a\n\u0012\u0004\u0012\u00020\u0014\u0018\u00010\u00132\u0006\u0010\u0015\u001a\u00020\bH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcom/facebook/fresco/vito/core/impl/VitoImagePipelineImpl;", "Lcom/facebook/fresco/vito/core/VitoImagePipeline;", "imagePipeline", "Lcom/facebook/imagepipeline/core/ImagePipeline;", "imagePipelineUtils", "Lcom/facebook/fresco/vito/core/ImagePipelineUtils;", "(Lcom/facebook/imagepipeline/core/ImagePipeline;Lcom/facebook/fresco/vito/core/ImagePipelineUtils;)V", "createImageRequest", "Lcom/facebook/fresco/vito/core/VitoImageRequest;", "resources", "Landroid/content/res/Resources;", DialogProfilePhoto.DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, "Lcom/facebook/fresco/vito/source/ImageSource;", AuthLogger.EXTRA_OPTIONS, "Lcom/facebook/fresco/vito/options/ImageOptions;", "viewport", "Landroid/graphics/Rect;", "fetchDecodedImage", "Lcom/facebook/datasource/DataSource;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "imageRequest", "callerContext", "", "requestListener", "Lcom/facebook/imagepipeline/listener/RequestListener;", "uiComponentId", "", "getCachedImage", "fbandroid.libraries.fresco.vito.core-java-impl.src.main.java.com.facebook.fresco.vito.core.impl.impl"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13492vc {

    @NotNull
    public final C13532vg A00;

    @NotNull
    public final C12852ti A01;

    @NotNull
    public final C2vr A00(@NotNull Resources resources, @NotNull C13832wc c13832wc, @Nullable C0PC c0pc) {
        C2UC c2uc;
        C0PC c0pc2 = c0pc;
        C2PO.A0K(resources, 0);
        if (c13832wc.A0J && (c0pc instanceof C13502vd)) {
            Uri uri = ((C13502vd) c0pc2).A00;
            if (!uri.equals(uri)) {
                c0pc2 = new C13502vd(uri);
            }
        }
        C13532vg c13532vg = this.A00;
        C12842th c12842th = null;
        if (c0pc2 instanceof C13502vd) {
            c12842th = C13472va.A00(c13532vg, c13832wc, (C13502vd) c0pc2);
            C12852ti c12852ti = this.A01;
            C47B.A00();
            C13332uo c13332uo = c12852ti.A01;
            c2uc = c13332uo != null ? c13332uo.A00(c12842th, null) : null;
            C47B.A00();
        } else {
            c2uc = null;
        }
        return new C2vr(resources, c2uc, c13832wc, c0pc2, c12842th);
    }

    public C13492vc(@NotNull C13532vg c13532vg, @NotNull C12852ti c12852ti) {
        this.A01 = c12852ti;
        this.A00 = c13532vg;
    }
}
