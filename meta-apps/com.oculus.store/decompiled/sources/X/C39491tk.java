package X;

import android.media.ExifInterface;
import java.io.FileDescriptor;

/* renamed from: X.1tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39491tk extends AbstractC40221v7<C39501tl> {
    public static final String __redex_internal_original_name = "LocalExifThumbnailProducer$1";
    public final /* synthetic */ C39511tm A00;
    public final /* synthetic */ C437627t A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C39491tk(InterfaceC40921wI interfaceC40921wI, C39511tm c39511tm, InterfaceC40391vP interfaceC40391vP, C1vE c1vE, C437627t c437627t) {
        super(interfaceC40921wI, interfaceC40391vP, c1vE, "LocalExifThumbnailProducer");
        this.A01 = c437627t;
        this.A00 = c39511tm;
    }

    public static final ExifInterface A00(FileDescriptor fileDescriptor) {
        return new ExifInterface(fileDescriptor);
    }
}
