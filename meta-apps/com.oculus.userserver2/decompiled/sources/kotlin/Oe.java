package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Oe {
    public final AnonymousClass95 A00;

    @Nullable
    public final AtomicReferenceArray A01;

    public static Oe A00(GL gl) {
        return new Oe(gl, 0);
    }

    public Oe(GL gl, int i) {
        P8.A01.get();
        this.A00 = gl.getScopeAwareInjector();
        if (i > 0) {
            this.A01 = new AtomicReferenceArray(i);
        }
    }
}
