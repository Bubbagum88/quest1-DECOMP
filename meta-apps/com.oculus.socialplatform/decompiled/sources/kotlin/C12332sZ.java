package kotlin;

import android.media.ExifInterface;
import java.io.FileDescriptor;
import java.io.IOException;
import javax.annotation.Nullable;

/* renamed from: X.2sZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12332sZ extends AbstractC12622t9<C12342sa> {
    public static final String __redex_internal_original_name = "LocalExifThumbnailProducer$1";
    public final /* synthetic */ C12372sf A00;
    public final /* synthetic */ C12842th A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12332sZ(AbstractC12272sP abstractC12272sP, C13092uL c13092uL, C12372sf c12372sf, InterfaceC12282sQ interfaceC12282sQ, C12842th c12842th) {
        super(abstractC12272sP, c13092uL, interfaceC12282sQ, "LocalExifThumbnailProducer");
        this.A00 = c12372sf;
        this.A01 = c12842th;
    }

    @Nullable
    public static final ExifInterface A00(FileDescriptor fileDescriptor) throws IOException {
        return new ExifInterface(fileDescriptor);
    }
}
