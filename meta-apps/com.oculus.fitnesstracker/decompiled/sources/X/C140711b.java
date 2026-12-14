package X;

import android.media.ExifInterface;
import java.io.FileDescriptor;

/* renamed from: X.11b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C140711b extends AnonymousClass130 {
    public static final String __redex_internal_original_name = "LocalExifThumbnailProducer$1";
    public final /* synthetic */ C12E A00;
    public final /* synthetic */ C143512l A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C140711b(AnonymousClass124 anonymousClass124, C13L c13l, C12E c12e, C13J c13j, C143512l c143512l) {
        super(anonymousClass124, c13l, c13j, "LocalExifThumbnailProducer");
        this.A00 = c12e;
        this.A01 = c143512l;
    }

    public static final ExifInterface A00(FileDescriptor fileDescriptor) {
        return new ExifInterface(fileDescriptor);
    }
}
