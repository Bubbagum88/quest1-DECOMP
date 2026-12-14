package kotlin;

import android.net.Uri;
import androidx.annotation.NonNull;
import java.util.Set;

/* renamed from: X.0sq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05850sq<Data> implements InterfaceC02120Jt<Uri, Data> {
    public static final Set<String> A01 = AnonymousClass001.A0z(new String[]{"file", "android.resource", "content"});
    public final C0K1<Data> A00;

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
        Uri uri = (Uri) obj;
        return new C02110Js(new C0rU(uri), this.A00.A1S(uri));
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
        return A01.contains(uri.getScheme());
    }

    public C05850sq(C0K1<Data> c0k1) {
        this.A00 = c0k1;
    }
}
