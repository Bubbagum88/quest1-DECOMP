package kotlin;

import android.content.ContentResolver;
import android.content.res.AssetFileDescriptor;
import android.net.Uri;
import androidx.annotation.NonNull;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.0st, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05880st implements InterfaceC02130Ju<Uri, AssetFileDescriptor>, C0K1<AssetFileDescriptor> {
    public final ContentResolver A00;

    @Override // kotlin.C0K1
    public final InterfaceC01790Ic<AssetFileDescriptor> A1S(final Uri uri) {
        final ContentResolver contentResolver = this.A00;
        return new C0uQ<AssetFileDescriptor>(contentResolver, uri) { // from class: X.0N4
            @Override // kotlin.C0uQ
            public final /* bridge */ /* synthetic */ Object A00(ContentResolver contentResolver2, Uri uri2) throws FileNotFoundException {
                AssetFileDescriptor openAssetFileDescriptor = contentResolver2.openAssetFileDescriptor(uri2, "r");
                if (openAssetFileDescriptor != null) {
                    return openAssetFileDescriptor;
                }
                throw new FileNotFoundException(AnonymousClass001.A0Y("FileDescriptor is null for: ", uri2));
            }

            @Override // kotlin.C0uQ
            public final /* bridge */ /* synthetic */ void A01(AssetFileDescriptor assetFileDescriptor) throws IOException {
                assetFileDescriptor.close();
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<AssetFileDescriptor> A37() {
                return AssetFileDescriptor.class;
            }
        };
    }

    @Override // kotlin.InterfaceC02130Ju
    public final InterfaceC02120Jt<Uri, AssetFileDescriptor> A1U(C0K0 c0k0) {
        return new C05850sq(this);
    }

    public C05880st(ContentResolver contentResolver) {
        this.A00 = contentResolver;
    }
}
