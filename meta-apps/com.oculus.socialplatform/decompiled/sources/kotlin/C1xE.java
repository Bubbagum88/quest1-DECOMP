package kotlin;

import java.util.Arrays;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0007\u001a\u00020\bH\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\t"}, d2 = {"Lcom/facebook/imagepipeline/transcoder/ImageTranscodeResult;", "", "transcodeStatus", "", "(I)V", "getTranscodeStatus", "()I", "toString", "", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.transcoder.transcoder"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1xE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1xE {
    public final int A00;

    @NotNull
    public final String toString() {
        String format = String.format(null, "Status: %d", Arrays.copyOf(AnonymousClass001.A1a(this.A00), 1));
        C2PO.A0E(format);
        return format;
    }

    public C1xE(int i) {
        this.A00 = i;
    }
}
