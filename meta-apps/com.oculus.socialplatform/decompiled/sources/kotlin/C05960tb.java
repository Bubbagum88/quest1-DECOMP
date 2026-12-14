package kotlin;

import android.content.res.AssetManager;
import android.net.Uri;
import androidx.annotation.NonNull;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05960tb implements InterfaceC02130Ju<Uri, InputStream>, InterfaceC02040Jl<InputStream> {
    public final AssetManager A00;

    @Override // kotlin.InterfaceC02130Ju
    @NonNull
    public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
        return new C05950ta(this.A00, this);
    }

    @Override // kotlin.InterfaceC02040Jl
    public final InterfaceC01790Ic<InputStream> A1W(final AssetManager assetManager, final String str) {
        return new C0uX<InputStream>(assetManager, str) { // from class: X.0N0
            @Override // kotlin.C0uX
            public final /* bridge */ /* synthetic */ void A01(InputStream inputStream) throws IOException {
                inputStream.close();
            }

            @Override // kotlin.C0uX
            public final /* bridge */ /* synthetic */ InputStream A00(AssetManager assetManager2, String str2) throws IOException {
                return assetManager2.open(str2);
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<InputStream> A37() {
                return InputStream.class;
            }
        };
    }

    public C05960tb(AssetManager assetManager) {
        this.A00 = assetManager;
    }
}
