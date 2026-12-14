package kotlin;

import android.content.res.Resources;
import com.oculus.systemdialog.DialogProfilePhoto;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\b\n\u0000\u0018\u00002\u00020\u0001B1\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fJ\u0013\u0010\r\u001a\u00020\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\u0018\u0010\u0010\u001a\u00020\u000e2\b\u0010\u0011\u001a\u0004\u0018\u00010\u00002\u0006\u0010\u0012\u001a\u00020\u000eJ\b\u0010\u0013\u001a\u00020\u0014H\u0016R\u0012\u0010\n\u001a\u0004\u0018\u00010\u000b8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/fresco/vito/core/VitoImageRequest;", "", "resources", "Landroid/content/res/Resources;", DialogProfilePhoto.DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, "Lcom/facebook/fresco/vito/source/ImageSource;", "imageOptions", "Lcom/facebook/fresco/vito/options/ImageOptions;", "finalImageRequest", "Lcom/facebook/imagepipeline/request/ImageRequest;", "finalImageCacheKey", "Lcom/facebook/cache/common/CacheKey;", "(Landroid/content/res/Resources;Lcom/facebook/fresco/vito/source/ImageSource;Lcom/facebook/fresco/vito/options/ImageOptions;Lcom/facebook/imagepipeline/request/ImageRequest;Lcom/facebook/cache/common/CacheKey;)V", "equals", "", "obj", "equalsIfHasImage", "other", "hasImage", "hashCode", "", "fbandroid.libraries.fresco.vito.core.src.main.java.com.facebook.fresco.vito.core.core"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2vr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vr {

    @JvmField
    @NotNull
    public final Resources A00;

    @JvmField
    @Nullable
    public final C2UC A01;

    @JvmField
    @NotNull
    public final C13832wc A02;

    @JvmField
    @NotNull
    public final C0PC A03;

    @JvmField
    @Nullable
    public final C12842th A04;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || !C2PO.A0W(this, obj)) {
                return false;
            }
            C2vr c2vr = (C2vr) obj;
            if (this.A00 != c2vr.A00 || !C0Nn.A01(this.A03, c2vr.A03) || !C0Nn.A01(this.A02, c2vr.A02)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (C1Gf.A04(this.A03, this.A00.hashCode() * 31) * 31) + this.A02.hashCode();
    }

    public C2vr(@NotNull Resources resources, @NotNull C2UC c2uc, @NotNull C13832wc c13832wc, @Nullable C0PC c0pc, @Nullable C12842th c12842th) {
        this.A00 = resources;
        this.A03 = c0pc;
        this.A02 = c13832wc;
        this.A04 = c12842th;
        this.A01 = c2uc;
    }
}
