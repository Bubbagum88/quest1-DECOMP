package kotlin;

import android.content.res.AssetManager;
import android.net.Uri;
import androidx.annotation.NonNull;

/* renamed from: X.0ta, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05950ta<Data> implements InterfaceC02120Jt<Uri, Data> {
    public final AssetManager A00;
    public final InterfaceC02040Jl<Data> A01;

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
        Uri uri = (Uri) obj;
        return new C02110Js(new C0rU(uri), this.A01.A1W(this.A00, uri.toString().substring(22)));
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
        Uri uri2 = uri;
        return "file".equals(uri2.getScheme()) && !uri2.getPathSegments().isEmpty() && "android_asset".equals(uri2.getPathSegments().get(0));
    }

    public C05950ta(AssetManager assetManager, InterfaceC02040Jl<Data> interfaceC02040Jl) {
        this.A00 = assetManager;
        this.A01 = interfaceC02040Jl;
    }
}
