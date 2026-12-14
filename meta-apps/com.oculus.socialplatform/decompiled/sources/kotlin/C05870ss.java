package kotlin;

import android.content.ContentResolver;
import android.content.res.AssetFileDescriptor;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import androidx.annotation.NonNull;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.0ss, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05870ss implements InterfaceC02130Ju<Uri, ParcelFileDescriptor>, C0K1<ParcelFileDescriptor> {
    public final ContentResolver A00;

    @Override // kotlin.C0K1
    public final InterfaceC01790Ic<ParcelFileDescriptor> A1S(final Uri uri) {
        final ContentResolver contentResolver = this.A00;
        return new C0uQ<ParcelFileDescriptor>(contentResolver, uri) { // from class: X.0N1
            @Override // kotlin.C0uQ
            public final /* bridge */ /* synthetic */ Object A00(ContentResolver contentResolver2, Uri uri2) throws FileNotFoundException {
                AssetFileDescriptor openAssetFileDescriptor = contentResolver2.openAssetFileDescriptor(uri2, "r");
                if (openAssetFileDescriptor != null) {
                    return openAssetFileDescriptor.getParcelFileDescriptor();
                }
                throw new FileNotFoundException(AnonymousClass001.A0Y("FileDescriptor is null for: ", uri2));
            }

            @Override // kotlin.C0uQ
            public final /* bridge */ /* synthetic */ void A01(ParcelFileDescriptor parcelFileDescriptor) throws IOException {
                parcelFileDescriptor.close();
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<ParcelFileDescriptor> A37() {
                return ParcelFileDescriptor.class;
            }
        };
    }

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<Uri, ParcelFileDescriptor> A1U(C0K0 c0k0) {
        return new C05850sq(this);
    }

    public C05870ss(ContentResolver contentResolver) {
        this.A00 = contentResolver;
    }
}
