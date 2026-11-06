package kotlin;

import android.annotation.TargetApi;
import android.net.http.X509TrustManagerExtensions;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@TargetApi(17)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07211gx extends C06591fS implements C1n5 {
    public final X509TrustManagerExtensions A00;

    public C07211gx(C07061gT c07061gT, @Nullable long j) {
        super(c07061gT, j);
        this.A00 = new X509TrustManagerExtensions(this.A03);
    }
}
