package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ReturnsOwnership;
import java.io.IOException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gl {
    public static int A03;

    @Nullable
    public static C2gl A04;
    public static final Object A05 = C1Gd.A0e();

    @Nullable
    public C2UC A00;

    @Nullable
    public IOException A01;

    @Nullable
    public C2gl A02;

    @ReturnsOwnership
    public static C2gl A00() {
        synchronized (A05) {
            C2gl c2gl = A04;
            if (c2gl == null) {
                return new C2gl();
            }
            A04 = c2gl.A02;
            c2gl.A02 = null;
            A03--;
            return c2gl;
        }
    }

    public final void A01() {
        synchronized (A05) {
            int i = A03;
            if (i < 5) {
                this.A00 = null;
                this.A01 = null;
                A03 = i + 1;
                C2gl c2gl = A04;
                if (c2gl != null) {
                    this.A02 = c2gl;
                }
                A04 = this;
            }
        }
    }
}
