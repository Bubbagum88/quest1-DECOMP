package kotlin;

import android.content.res.AssetManager;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import androidx.annotation.NonNull;
import java.io.IOException;

/* renamed from: X.0tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05970tc implements InterfaceC02130Ju<Uri, ParcelFileDescriptor>, InterfaceC02040Jl<ParcelFileDescriptor> {
    public final AssetManager A00;

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<Uri, ParcelFileDescriptor> A1U(C0K0 c0k0) {
        return new C05950ta(this.A00, this);
    }

    @Override // kotlin.InterfaceC02040Jl
    public final InterfaceC01790Ic<ParcelFileDescriptor> A1W(final AssetManager assetManager, final String str) {
        return new C0uX<ParcelFileDescriptor>(assetManager, str) { // from class: X.0N3
            @Override // kotlin.C0uX
            public final /* bridge */ /* synthetic */ void A01(ParcelFileDescriptor parcelFileDescriptor) throws IOException {
                parcelFileDescriptor.close();
            }

            @Override // kotlin.C0uX
            public final /* bridge */ /* synthetic */ ParcelFileDescriptor A00(AssetManager assetManager2, String str2) throws IOException {
                return assetManager2.openFd(str2).getParcelFileDescriptor();
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<ParcelFileDescriptor> A37() {
                return ParcelFileDescriptor.class;
            }
        };
    }

    public C05970tc(AssetManager assetManager) {
        this.A00 = assetManager;
    }
}
