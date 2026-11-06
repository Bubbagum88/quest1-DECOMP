package X;

import X.C0L0;
import android.net.Uri;
import androidx.media3.common.StreamKey;
import java.io.InputStream;
import java.util.List;

/* renamed from: X.0Ky, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04990Ky<T extends C0L0<T>> implements InterfaceC05000Kz<T> {
    public final InterfaceC05000Kz<? extends T> A00;
    public final List<StreamKey> A01;

    public C04990Ky(InterfaceC05000Kz<? extends T> interfaceC05000Kz, List<StreamKey> list) {
        this.A00 = interfaceC05000Kz;
        this.A01 = list;
    }

    @Override // X.InterfaceC05000Kz
    public final /* bridge */ /* synthetic */ Object AIV(Uri uri, InputStream inputStream) {
        T tAIV = this.A00.AIV(uri, inputStream);
        List<StreamKey> list = this.A01;
        return !list.isEmpty() ? tAIV.A32(list) : tAIV;
    }
}
