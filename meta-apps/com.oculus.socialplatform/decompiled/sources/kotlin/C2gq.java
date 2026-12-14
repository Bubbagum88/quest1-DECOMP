package kotlin;

import com.oculus.vrshell.util.CallerInfoHelper;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0004\u0018\u00002\u00060\u0001j\u0002`\u0002B\u0019\b\u0016\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007B#\b\u0016\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\nR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\f¨\u0006\r"}, d2 = {"Lcom/facebook/imagepipeline/decoder/DecodeException;", "Ljava/lang/RuntimeException;", "Lkotlin/RuntimeException;", "message", "", "encodedImage", "Lcom/facebook/imagepipeline/image/EncodedImage;", "(Ljava/lang/String;Lcom/facebook/imagepipeline/image/EncodedImage;)V", CallerInfoHelper.CREATION_TIME, "", "(Ljava/lang/String;Ljava/lang/Throwable;Lcom/facebook/imagepipeline/image/EncodedImage;)V", "getEncodedImage", "()Lcom/facebook/imagepipeline/image/EncodedImage;", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2gq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gq extends RuntimeException {

    @NotNull
    public final C12342sa encodedImage;

    public C2gq(@Nullable C12342sa c12342sa, @NotNull String str) {
        super(str);
        this.encodedImage = c12342sa;
    }
}
