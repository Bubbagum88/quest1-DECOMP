package X;

import android.net.Uri;
import androidx.media3.common.util.Util;
import java.io.BufferedReader;
import java.io.InputStream;
import java.io.InputStreamReader;

/* renamed from: X.0MK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MK implements InterfaceC05000Kz<Long> {
    @Override // X.InterfaceC05000Kz
    public final /* bridge */ /* synthetic */ Long AIV(Uri uri, InputStream inputStream) {
        return Long.valueOf(Util.A0G(new BufferedReader(new InputStreamReader(inputStream)).readLine()));
    }
}
