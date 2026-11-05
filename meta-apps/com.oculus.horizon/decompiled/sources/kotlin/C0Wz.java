package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Date;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Wz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Wz extends AbstractC08440qT {
    public final X509TrustManager A00;

    public C0Wz(Date date) {
        this.A00 = new C0Vp(date.getTime(), false).A00[0];
    }
}
